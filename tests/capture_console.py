import html
import os
import subprocess

os.makedirs("assets/screenshots", exist_ok=True)

def render(name, output):
    lines = output.splitlines() or ["(no output)"]
    width = max(900, min(1500, max(len(line) for line in lines) * 9 + 70))
    height = max(180, len(lines) * 22 + 100)
    body = "".join(f'<text x="28" y="{70+i*22}" fill="#e5edf5">{html.escape(line)}</text>' for i, line in enumerate(lines))
    svg = (f'<svg xmlns="http://www.w3.org/2000/svg" width="{width}" height="{height}">'
           '<rect width="100%" height="100%" rx="16" fill="#111827"/>'
           '<rect width="100%" height="42" rx="16" fill="#243449"/>'
           '<circle cx="24" cy="21" r="6" fill="#ef6b64"/><circle cx="45" cy="21" r="6" fill="#e8bd4a"/>'
           '<circle cx="66" cy="21" r="6" fill="#55b879"/>'
           f'<text x="90" y="27" fill="white" font-family="Arial" font-size="14">{html.escape(name)}</text>'
           f'<g font-family="Consolas,monospace" font-size="14">{body}</g></svg>')
    with open(f"assets/screenshots/{name}.svg", "w", encoding="utf-8") as file:
        file.write(svg)

packages = [
    ("PK-UAS-001", "Aning", "A", 500000, 2.5, 30, 20, 10, 1, "N"),
    ("PK-UAS-002", "Budi", "B", 1000000, 1.0, 20, 20, 20, 2, "Y"),
    ("PK-UAS-003", "Citra", "C", 250000, 3.2, 25, 20, 15, 1, "N"),
    ("PK-UAS-004", "Deni", "A", 750000, 2.0, 60, 50, 40, 2, "Y"),
    ("PK-UAS-005", "Eka", "B", 150000, 1.5, 20, 15, 10, 1, "N"),
    ("PK-UAS-006", "Fajar", "C", 2000000, 4.0, 35, 25, 20, 2, "Y"),
    ("PK-UAS-007", "Gita", "A", 300000, 0.8, 15, 15, 15, 1, "Y"),
    ("PK-UAS-008", "Hana", "B", 900000, 2.2, 30, 20, 15, 2, "N"),
    ("PK-UAS-009", "Indra", "C", 450000, 1.1, 20, 20, 20, 1, "N"),
    ("PK-UAS-010", "Joko", "A", 1250000, 3.0, 40, 30, 20, 2, "Y"),
]
inputs = []
for package in packages:
    inputs.extend(["1", *map(str, package)])
inputs.extend(["2", "5", "6", "7", "8"])
process = subprocess.run(["./pengiriman"], input="\n".join(inputs) + "\n", text=True, capture_output=True, timeout=15)
output = process.stdout
required = [
    "Paket berhasil ditambahkan.", "Jumlah data tersimpan: 10 dari 50 slot.",
    "Jumlah paket                 : 10", "Jumlah paket volumetrik      : 4",
    "Total berat aktual           : 21.30 kg", "Total berat tagihan          : 45.00 kg",
    "Total biaya asuransi         : Rp55000.00", "Total pendapatan             : Rp672600.00",
    "Paket dengan biaya tertinggi : PK-UAS-004 (Rp231500.00)",
    "INFORMASI APLIKASI", "Terima kasih. Program selesai.",
]
missing = [item for item in required if item not in output]
if process.returncode or missing:
    raise SystemExit("Smoke test 10 paket gagal: " + repr(missing) + "\n" + output + process.stderr)
render("uas-smoke-test-10-paket", output)

empty = subprocess.run(["./pengiriman"], input="2\n5\n6\n8\n", text=True, capture_output=True, timeout=10)
for expected in ["Belum ada data paket. Array/daftar masih kosong.",
                 "Belum ada data untuk dihitung.", "Rekapitulasi belum dapat dibuat."]:
    if expected not in empty.stdout:
        raise SystemExit("Uji kondisi kosong gagal: " + expected + "\n" + empty.stdout)
render("uas-kondisi-array-kosong", empty.stdout)

full_inputs = []
for i in range(1, 51):
    full_inputs.extend(["1", f"FULL-{i:03d}", f"Penerima {i}", "A",
                        "100000", "1", "10", "10", "10", "1", "N"])
full_inputs.extend(["1", "FULL-051", "Penerima 51", "A", "100000", "1", "10", "10", "10", "1", "N", "8"])
full = subprocess.run(["./pengiriman"], input="\n".join(full_inputs) + "\n", text=True, capture_output=True, timeout=15)
if "Daftar paket sudah penuh (maksimal 50 objek). Penambahan ditolak." not in full.stdout:
    raise SystemExit("Uji kapasitas penuh gagal:\n" + full.stdout[-5000:])
render("uas-kondisi-array-penuh", full.stdout)
print("Smoke test UAS berhasil: 10 objek, rekap, kondisi kosong, kapasitas 50, dan penolakan objek ke-51.")

import html, os, subprocess, urllib.request
os.makedirs("assets/screenshots",exist_ok=True)
def render(name,output):
 lines=output.splitlines() or ["(no output)"]
 width=max(900,min(1500,max(len(x) for x in lines)*9+70)); height=max(180,len(lines)*22+100)
 body="".join(f'<text x="28" y="{70+i*22}" fill="#e5edf5">{html.escape(line)}</text>' for i,line in enumerate(lines))
 svg=f'<svg xmlns="http://www.w3.org/2000/svg" width="{width}" height="{height}"><rect width="100%" height="100%" rx="16" fill="#111827"/><rect width="100%" height="42" rx="16" fill="#243449"/><circle cx="24" cy="21" r="6" fill="#ef6b64"/><circle cx="45" cy="21" r="6" fill="#e8bd4a"/><circle cx="66" cy="21" r="6" fill="#55b879"/><text x="90" y="27" fill="white" font-family="Arial" font-size="14">{html.escape(name)}</text><g font-family="Consolas,monospace" font-size="14">{body}</g></svg>'
 open(f'assets/screenshots/{name}.svg','w',encoding='utf-8').write(svg)
uas='1\nPK-UAS-001\nAning\nA\n500000\n2.5\n30\n20\n10\n1\nN\n2\n8\n0\n'
p=subprocess.run(['./pengiriman'],input=uas,text=True,capture_output=True)
if p.returncode or 'Paket berhasil ditambahkan.' not in p.stdout or 'Total pendapatan: Rp24000.00' not in p.stdout: raise SystemExit('UAS smoke test gagal:\n'+p.stdout+'\n'+p.stderr)
render('uas-smoke-test',p.stdout)
url='https://raw.githubusercontent.com/jetrofabian28/Sistem-Perhitungan-Biaya-Pengiriman-Paket/main/Modul%20A/Sistem_perhitungan_biaya_pengiriman_paket.cpp'
src=urllib.request.urlopen(url,timeout=30).read().decode()
open('/tmp/uts.cpp','w').write(src)
subprocess.run(['g++','-std=c++17','-Wall','-Wextra','-pedantic','/tmp/uts.cpp','-o','/tmp/uts'],check=True)
q=subprocess.run(['/tmp/uts'],input='500000\nPK-UTS-001\n2.5\n30\n20\n10\nA\n1\nN\n\n',text=True,capture_output=True,timeout=10)
if q.returncode: raise SystemExit('UTS reference execution gagal: '+q.stderr)
render('uts-reference-run',q.stdout)
print('UTS and UAS terminal captures generated from executed programs.')

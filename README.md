# IoT4everyone — Vibe Coding บอร์ด CYD

สร้าง Gadget ตั้งโต๊ะด้วย AI โดยไม่ต้องเขียนโค้ดเอง
ไฟล์ประกอบเวิร์กชอป 2 ชั่วโมง ใช้ได้กับ **Claude Code**, **Codex** หรือ **Antigravity**

**📽️ สไลด์เวิร์กชอป:** [Vibe Coding บอร์ด CYD — เวิร์กชอป 2 ชั่วโมง](https://claude.ai/artifact/EbNSGeZeibHMie7555F6uF) (ซอร์สอยู่ในโฟลเดอร์ [`deck/`](deck/))

## ดาวน์โหลดโฟลเดอร์ตั้งต้น

**ไม่เคยใช้ Git:** กดปุ่มสีเขียว **Code → Download ZIP** ด้านบนหน้านี้ แตกไฟล์ แล้วใช้โฟลเดอร์ `cyd-starter`

**ใช้ Git เป็น:**

```bash
git clone https://github.com/pasdptt/IoT4everyone.git
```

จากนั้นเปิดโฟลเดอร์ `IoT4everyone/cyd-starter` ใน VS Code หรือ Antigravity
อ่านขั้นตอนต่อใน [cyd-starter/README.md](cyd-starter/README.md)

> แนะนำ: ก๊อปโฟลเดอร์ `cyd-starter` ไปไว้ที่อื่นแล้วตั้งชื่อใหม่ต่อโปรเจกต์ เช่น `pomodoro` จะได้ใช้ตัวตั้งต้นซ้ำได้

## เช็กลิสต์ก่อนมาเรียน

- [ ] บอร์ด CYD รุ่น **ESP32-2432S028R** จอ 2.8 นิ้ว
- [ ] สาย USB ที่ **ส่งข้อมูลได้** (สายชาร์จอย่างเดียวอัปโหลดไม่ได้) และหัวแปลง USB-C ถ้าจำเป็น
- [ ] โน้ตบุ๊ก Windows 10+ หรือ macOS ที่ติดตั้งโปรแกรมได้
- [ ] Wi-Fi **2.4 GHz** (จดชื่อและรหัสมา ใช้ในโปรเจกต์สภาพอากาศ)
- [ ] บัญชี GitHub (ไม่บังคับ)

## ติดตั้งก่อนมาเรียน (~20 นาที)

1. **VS Code** — [code.visualstudio.com](https://code.visualstudio.com) (ใช้ Antigravity ข้ามข้อนี้ได้)
2. **ส่วนเสริม PlatformIO IDE** — Extensions → ค้น `PlatformIO IDE` → Install
3. **ผู้ช่วย AI 1 ตัว** แล้วล็อกอินให้เรียบร้อย

   | ผู้ช่วย | Mac (Terminal) | Windows (PowerShell) |
   |---|---|---|
   | Claude Code | `curl -fsSL https://claude.ai/install.sh \| bash` | `irm https://claude.ai/install.ps1 \| iex` |
   | Codex | `curl -fsSL https://chatgpt.com/codex/install.sh \| sh` | `irm https://chatgpt.com/codex/install.ps1 \| iex` |
   | Antigravity | ดาวน์โหลดที่ [antigravity.google/download](https://antigravity.google/download) แล้วติดตั้งส่วนเสริม PlatformIO ภายในโปรแกรม | |

   เช็กผล: เปิด Terminal ใหม่ พิมพ์ `claude --version` หรือ `codex --version` ต้องขึ้นเลขเวอร์ชัน
   (คำสั่งติดตั้งอาจเปลี่ยนตามเวอร์ชัน ยึดหน้าเว็บทางการเป็นหลัก)

4. **ไดรเวอร์ USB CH340** (เฉพาะ Windows ที่หาพอร์ตบอร์ดไม่เจอ)

## มินิโปรเจกต์ในคลาส

| ระดับ | โปรเจกต์ | ทำอะไร |
|---|---|---|
| ง่าย | ตัวนับถอยหลัง | นับถอยหลัง n วินาที (ปรับเลข `COUNTDOWN_SECONDS` ในโค้ด) แตะเริ่ม/หยุด ครบเวลาไฟเขียวขึ้น |
| กลาง | สัตว์เลี้ยงตั้งโต๊ะ | Vibe ออกแบบหน้าตาในเบราว์เซอร์ก่อน แล้วลงบอร์ด กะพริบตาเอง เปลี่ยนอารมณ์เมื่อจิ้ม |
| ท้าทาย | ป้ายสภาพอากาศ | ต่อ Wi-Fi ดึงอากาศกรุงเทพฯ จาก Open-Meteo พร้อมนาฬิกา |

Prompt ทีละรอบของแต่ละโปรเจกต์อยู่ใน[สไลด์เวิร์กชอป](https://claude.ai/artifact/EbNSGeZeibHMie7555F6uF)

## ผู้สอน

Pasd Putthapipat, Ph.D.

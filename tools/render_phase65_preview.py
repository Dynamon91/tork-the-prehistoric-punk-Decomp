from pathlib import Path

from PIL import Image, ImageDraw, ImageFont


ROOT = Path(__file__).resolve().parents[1]
OUTPUT = ROOT / "psp-2.0" / "reports" / "phase65_viewer_preview.png"
W, H, SCALE = 480, 272, 2


def get_font(size, bold=False):
    filename = "arialbd.ttf" if bold else "arial.ttf"
    path = Path("C:/Windows/Fonts") / filename
    try:
        return ImageFont.truetype(str(path), size)
    except OSError:
        return ImageFont.load_default()


image = Image.new("RGB", (W, H), "#121820")
draw = ImageDraw.Draw(image)

# Header and diagnostic character-lab layout.
draw.rectangle((0, 0, W, 34), fill="#302820")
draw.text((10, 5), "TORK / NATIVE CHARACTER LAB", font=get_font(13, True), fill="#f0eee7")
draw.text((10, 21), "Catalog-wide asset lookup / Phase 65 preview", font=get_font(8), fill="#c3b5a5")

# Viewport gradient and floor grid.
draw.rounded_rectangle((8, 41, 307, 246), radius=5, fill="#18222b", outline="#526273", width=1)
for y in range(45, 202):
    t = (y - 45) / 157
    color = (int(28 + 14 * t), int(48 + 19 * t), int(65 + 21 * t))
    draw.line((10, y, 305, y), fill=color)
draw.rectangle((9, 203, 306, 245), fill="#252b2a")
for x in range(22, 300, 22):
    draw.line((154, 204, x, 245), fill="#384344", width=1)
for y in (212, 222, 234, 244):
    draw.line((12, y, 303, y), fill="#384344", width=1)

# Generic placeholder character silhouette. It does not represent retail art.
draw.ellipse((87, 206, 230, 229), fill="#141b1c")
draw.polygon([(188, 160), (224, 172), (254, 192), (248, 198), (215, 187), (185, 178)], fill="#397d78", outline="#152f32")
draw.rounded_rectangle((123, 116, 196, 197), radius=25, fill="#4c9a8d", outline="#152f32", width=2)
draw.rounded_rectangle((132, 184, 155, 213), radius=8, fill="#397d78", outline="#152f32", width=2)
draw.rounded_rectangle((166, 184, 189, 213), radius=8, fill="#397d78", outline="#152f32", width=2)
draw.ellipse((122, 207, 159, 217), fill="#c6a86a", outline="#493c28")
draw.ellipse((163, 207, 200, 217), fill="#c6a86a", outline="#493c28")
draw.line((128, 132, 102, 166, 115, 177), fill="#4c9a8d", width=12)
draw.line((191, 131, 215, 158, 205, 169), fill="#4c9a8d", width=12)
draw.rectangle((147, 103, 176, 127), fill="#4c9a8d")
draw.ellipse((132, 73, 193, 128), fill="#4c9a8d", outline="#152f32", width=2)
draw.rounded_rectangle((168, 92, 216, 115), radius=9, fill="#4c9a8d", outline="#152f32", width=2)
draw.ellipse((201, 102, 205, 106), fill="#11191b")
draw.ellipse((153, 87, 160, 94), fill="#f3d37e", outline="#142025")
draw.line((137, 79, 144, 64, 151, 78, 159, 59, 168, 77, 177, 64, 184, 82), fill="#d98445", width=5, joint="curve")
draw.rounded_rectangle((139, 125, 183, 166), radius=13, fill="#c6a86a", outline="#493c28", width=2)
draw.line((151, 129, 151, 160), fill="#8d7447", width=2)
draw.line((170, 129, 170, 160), fill="#8d7447", width=2)
draw.rounded_rectangle((18, 220, 202, 239), radius=3, fill="#1c252c", outline="#607181")
draw.text((26, 225), "PLACEHOLDER MESH / NO GAME DATA", font=get_font(8, True), fill="#f3d37e")

# Status card reports preview state only, without fabricated runtime counters.
draw.rounded_rectangle((315, 41, 472, 246), radius=5, fill="#211f1c", outline="#6d5b3e", width=1)
draw.text((327, 52), "CHARACTER LAB", font=get_font(11, True), fill="#f0eee7")
draw.text((327, 72), "Selection / Tork", font=get_font(9, True), fill="#d2b26f")
draw.line((327, 89, 460, 89), fill="#584937")
rows = [
    ("Rig", "0x06B2"),
    ("Catalog scan", "Phase 65"),
    ("Model variant", "0 (preview)"),
    ("Live mesh", "not loaded"),
    ("Texture data", "archive needed"),
]
y = 95
for label, value in rows:
    draw.text((327, y), label, font=get_font(8), fill="#b7b0a4")
    draw.text((327, y + 11), value, font=get_font(9, True), fill="#f0eee7")
    y += 24
draw.rounded_rectangle((326, 226, 461, 240), radius=3, fill="#392f25")
draw.text((331, 229), "RUNTIME CAPTURE UNAVAILABLE", font=get_font(7, True), fill="#e2b9a2")

draw.rectangle((0, 253, W, H), fill="#302820")
draw.text((9, 258), "UI MOCKUP | PLACEHOLDER GEOMETRY | NOT A PSP SCREENSHOT", font=get_font(8, True), fill="#f2ddd0")

image = image.resize((W * SCALE, H * SCALE), Image.Resampling.NEAREST)
image.save(OUTPUT, optimize=True)
print(OUTPUT)

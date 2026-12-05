"""把 icon_gen 生成的多个 PNG 打包成 Windows ICO（PNG 压缩项）。"""
import struct
import sys
from pathlib import Path

src = Path(sys.argv[1])
out = Path(sys.argv[2])
sizes = [16, 24, 32, 48, 64, 128, 256]

images = []
for size in sizes:
    png = src / f"icon{size}.png"
    if not png.exists():
        raise SystemExit(f"missing {png}")
    data = png.read_bytes()
    w, h = struct.unpack(">II", data[16:24])
    images.append((size, w, h, data))

buf = bytearray()
buf += struct.pack("<HHH", 0, 1, len(images))
offset = 6 + 16 * len(images)
for size, w, h, data in images:
    buf += struct.pack(
        "<BBBBHHII",
        size if size < 256 else 0,
        h if h < 256 else 0,
        0, 0, 1, 32, len(data), offset,
    )
    offset += len(data)
for _, _, _, data in images:
    buf += data

out.write_bytes(buf)
print(f"ICO: {out} ({len(buf)} bytes, {len(images)} sizes)")

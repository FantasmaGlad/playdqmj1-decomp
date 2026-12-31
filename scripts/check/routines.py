from __future__ import annotations

from gamemap import Place

ROUTINES: dict[Place, str] = {
    ("arm9", 0x02025274): "__aeabi_dadd",
    ("arm9", 0x0202558C): "__aeabi_d2f",
    ("arm9", 0x02025690): "__aeabi_d2iz",
    ("arm9", 0x020256DC): "__aeabi_d2uiz",
    ("arm9", 0x02025768): "__aeabi_i2d",
    ("arm9", 0x020257A8): "__aeabi_ui2d",
    ("arm9", 0x020257E4): "__aeabi_dmul",
    ("arm9", 0x02025CE4): "__aeabi_drsub",
    ("arm9", 0x02025CFC): "__aeabi_dsub",
    ("arm9", 0x020260B0): "__aeabi_fadd",
    ("arm9", 0x020262D4): "__aeabi_dcmpgt",
    ("arm9", 0x0202636C): "__aeabi_dcmple",
    ("arm9", 0x02026410): "__aeabi_dcmplt",
    ("arm9", 0x020264AC): "__aeabi_dcmpeq",
    ("arm9", 0x02026538): "arm9_02026538",
    ("arm9", 0x020265C4): "__aeabi_fcmpge",
    ("arm9", 0x02026620): "__aeabi_fcmpgt",
    ("arm9", 0x0202667C): "__aeabi_fcmple",
    ("arm9", 0x020266E4): "__aeabi_fcmplt",
    ("arm9", 0x02026740): "__aeabi_fcmpeq",
    ("arm9", 0x020267A8): "differ_as_floats",
    ("arm9", 0x02026810): "arm9_02026810",
    ("arm9", 0x0202681C): "__aeabi_fdiv",
    ("arm9", 0x02026BD4): "__aeabi_f2d",
    ("arm9", 0x02026C58): "__aeabi_f2iz",
    ("arm9", 0x02026C8C): "__aeabi_f2uiz",
    ("arm9", 0x02026CCC): "__aeabi_i2f",
    ("arm9", 0x02026D14): "__aeabi_ui2f",
    ("arm9", 0x02026D5C): "__aeabi_fmul",
    ("arm9", 0x02026F3C): "__aeabi_frsub",
    ("arm9", 0x02026F48): "__aeabi_fsub",
    ("arm9", 0x020273E8): "__aeabi_idiv",
    ("arm9", 0x020275F4): "__aeabi_uidiv",
    ("arm9", 0x020277D8): "arm9_020277d8",
    ("arm9", 0x020277F0): "__aeabi_ddiv",
}
PLACES = {name: place for place, name in ROUTINES.items()}
PRODUCTS = {PLACES["__aeabi_fdiv"]: PLACES["__aeabi_fmul"], PLACES["__aeabi_ddiv"]: PLACES["__aeabi_dmul"]}

#pragma pseudocode raw

void FUN_0203b0a0(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = (int)param_1 >> 0x1f;
  uVar2 = (param_1 * -0x80000000 + iVar3 >> 0x1f | iVar3 << 1) - iVar3 & 0x3fff;
  uVar1 = uVar2 * 4;
  if ((int)((int)(uint)(byte)(&DAT_02099fd4)[(param_1 & 0x1ffff) >> 1] >>
            (uVar1 & 0xff) & 0xfU) < param_2) {
    (&DAT_02099fd4)[(param_1 & 0x1ffff) >> 1] =
         (&DAT_02099fd4)[(param_1 & 0x1ffff) >> 1] &
         (byte)(0xf << (uVar2 * -4 + 4 & 0xff)) |
         (byte)(param_2 << (uVar1 & 0xff));
    return;
  }
  return;
}

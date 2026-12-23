#pragma pseudocode raw

int FUN_021bcb30(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  if (DAT_02208cf7 == 0x00) {
    FUN_021bb450((int)DAT_02208cf4,0,0,in_r3,in_r3);
    if (0 < DAT_02208cfc) {
      FUN_02054dc0();
    }
    if (0 < DAT_02208cfe) {
      FUN_020425cc();
    }
    DAT_02208cf7 = DAT_02208cf7 + 0x01;
  }
  iVar1 = DAT_02208bec;
  if (DAT_02208cf5 == 0x03) {
    iVar1 = FUN_0203ea68(DAT_02208bec + 0xb4000);
  }
  if (DAT_02208cf5 != 0x00) {
    iVar1 = FUN_0203ea68(iVar1 - DAT_02208b4c);
    uVar2 = FUN_0203ea68(iVar1 + DAT_02208b4c);
    FUN_02036c80(&DAT_02208ac0,uVar2,1);
  }
  if (DAT_02208cf6 == 0x01) {
    FUN_021abc1c(DAT_02208b4c + 0xb4000);
    FUN_02036c64(&DAT_02208ac0,0);
    FUN_021ab878();
  }
  else if (DAT_02208cf6 == 0x00) {
    FUN_02036c64(&DAT_02208ac0,0);
    FUN_021ab878();
  }
  FUN_021bbc44();
  return (int)(((uint)*(ushort *)(DAT_02208b20[2] + 4) * 0x1000 + -1) -
              *DAT_02208b20) >> 0xc;
}

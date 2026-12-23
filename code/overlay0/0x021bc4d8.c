#pragma pseudocode raw

bool FUN_021bc4d8(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  if (DAT_02208abc == 0x00) {
    FUN_021bb450(0x11,0,0,in_r3,in_r3);
    DAT_02208bc5 = 0x00;
    DAT_02208abc = 0x0a;
  }
  iVar1 = FUN_021ac22c(&DAT_02208ac0);
  if (iVar1 != 0) {
    DAT_02208bc3 = 1;
    FUN_021bccac(4);
    DAT_02208abc = 0x00;
  }
  if (DAT_02208bc5 == 0x0a) {
    FUN_020425cc(0xc4);
  }
  iVar2 = FUN_021bb23c();
  FUN_021ab878(iVar2 + 0x70);
  DAT_02208cd0 = DAT_02208b30;
  DAT_02208cd4 = DAT_02208b34;
  DAT_02208cd8 = DAT_02208b38;
  return iVar1 != 0;
}

#pragma pseudocode raw

bool FUN_021bc590(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  FUN_021bb450(0x12,0,0,in_r3,in_r3);
  iVar1 = FUN_021ac398(&DAT_02208ac0);
  if (iVar1 != 0) {
    FUN_021bceac();
    DAT_02208c6c = 0;
    FUN_021bccac();
  }
  iVar2 = FUN_021bb23c();
  FUN_021ab878(iVar2 + 0x70);
  DAT_02208cd0 = DAT_02208b30;
  DAT_02208cd4 = DAT_02208b34;
  DAT_02208cd8 = DAT_02208b38;
  return iVar1 != 0;
}

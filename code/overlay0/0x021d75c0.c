#pragma pseudocode raw

bool FUN_021d75c0(void)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  bool bVar4;
  
  if (DAT_022114e0 == 0x00) {
    iVar3 = FUN_0205c110();
    if (iVar3 == 0) {
      DAT_022114e0 = 0x0a;
    }
    else {
      DAT_022114e0 = 0x64;
    }
  }
  if (DAT_022114e0 == 0x0a) {
    FUN_02038cd8(0);
    FUN_0204e804();
    uVar1 = FUN_021d54ac();
    FUN_02052b24(0x13,0x9b,uVar1,0);
    FUN_02054dc0(0x39);
    DAT_022114e0 = 0x14;
  }
  if ((DAT_022114e0 == 0x14) && (iVar3 = FUN_0204e9d8(), iVar3 != 0)) {
    FUN_02054dc0(0x39);
    FUN_0204e89c();
    sVar2 = FUN_021d54ac();
    FUN_02052b24(0x13,0x9b,sVar2 + 1,0);
    DAT_022114e0 = 0x1e;
  }
  bVar4 = DAT_022114e0 == 0x64;
  if (bVar4) {
    DAT_022114e4 = 2;
    DAT_022114e0 = 0x00;
  }
  return bVar4;
}

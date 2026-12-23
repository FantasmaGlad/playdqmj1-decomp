#pragma pseudocode raw

undefined4 FUN_021b031c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [8];
  
  uVar3 = 0;
  if ((DAT_0209a06c != 0) && (-1 < DAT_021e0b38)) {
    iVar1 = DAT_0209a06c - DAT_0209a068;
    if (iVar1 < 1) {
      iVar1 = 0;
    }
    uVar2 = FUN_02001fe4(iVar1,0x1e);
    FUN_021be1e4(auStack_10,uVar2,4);
    FUN_021bdf0c(DAT_021e0b38,auStack_10,1,1);
    uVar3 = 1;
    DAT_021fd084 = uVar2;
  }
  return uVar3;
}

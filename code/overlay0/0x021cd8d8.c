#pragma pseudocode raw

undefined4 FUN_021cd8d8(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  
  uVar3 = 1;
  iVar1 = FUN_020394c4();
  uVar2 = (uint)*(byte *)(iVar1 + 3);
  bVar4 = uVar2 != 3;
  if (bVar4) {
    uVar2 = 0xffffffff;
  }
  if ((((bVar4 && param_2 != uVar2) &&
       (iVar1 = FUN_0203b95c(param_2), iVar1 != 0)) &&
      (*(short *)(iVar1 + 0x80) == 0)) &&
     ((*(byte *)(iVar1 + 0x71) & 0x80) != 0)) {
    uVar3 = 0;
  }
  return uVar3;
}

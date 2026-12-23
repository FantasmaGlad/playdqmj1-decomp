#pragma pseudocode raw

uint FUN_021b0274(void)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = 0xffffffff;
  uVar5 = (uint)DAT_0209a070;
  if (uVar5 == 0) {
    return 0xffffffff;
  }
  uVar4 = 0;
  do {
    iVar2 = FUN_02054368(uVar1);
    uVar1 = 0;
    if (*(short *)(iVar2 + uVar4 * 2) != 0) {
      puVar3 = (ushort *)FUN_021bcf10();
      uVar1 = (uint)*puVar3;
      if (((uVar1 != 0) && (uVar1 == uVar5)) &&
         (uVar1 = FUN_02054a30(uVar4 & 0xff), uVar1 == 1)) {
        uVar1 = DAT_0209a072 + 1;
        DAT_0209a072 = (ushort)uVar1;
      }
    }
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 3);
  return (uint)DAT_0209a072;
}

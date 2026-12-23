#pragma pseudocode raw

undefined4 FUN_0204df0c(int param_1)

{
  undefined4 *puVar1;
  ushort *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)FUN_0204b108();
  if (DAT_0216e3d8 != 0x01) {
    return 0;
  }
  puVar2 = (ushort *)FUN_0204b814();
  if (0x78 < *puVar2) {
    param_1 = param_1 + *(short *)(puVar1 + 4);
    if (param_1 < (int)(uint)*(byte *)((int)puVar1 + 5)) {
      if (((*(byte *)*puVar1 & 0x10) != 0) && (param_1 == 2)) {
        param_1 = 3;
      }
      iVar3 = FUN_0204b800();
      if (iVar3 == 1) {
        if (*(short *)((int)puVar1 + 0xe) == param_1) {
          DAT_0216e4f8 = 1;
          return 1;
        }
        if (DAT_0216ed08 == 0x00) {
          FUN_02054dc0(0x3c);
        }
        *(short *)((int)puVar1 + 0xe) = (short)param_1;
        FUN_0204d510((int)*(char *)((int)puVar1 + 9));
      }
      else {
        if ((param_1 != *(short *)((int)puVar1 + 0xe)) && (DAT_0216ed08 == 0x00)
           ) {
          FUN_02054dc0(0x3c);
        }
        *(short *)((int)puVar1 + 0xe) = (short)param_1;
        FUN_0204d510((int)*(char *)((int)puVar1 + 9));
      }
    }
  }
  return 1;
}

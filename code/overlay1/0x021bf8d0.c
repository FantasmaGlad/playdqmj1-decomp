#pragma pseudocode raw

undefined4 FUN_021bf8d0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  iVar1 = param_1 * 0x1f8;
  if ((((((((byte)(&DAT_0221d4f7)[iVar1] & 0xf) >> 3 != 0) &&
         (uVar2 = FUN_020489b4(param_2), (uVar2 & 0x1f) >> 4 == 0)) &&
        (((param_2 != 0xc5 && param_2 != 0xda) && param_2 != 0xf4) &&
         param_2 != 0xf5)) &&
       (((&DAT_0221d5d9)[iVar1] == 0x00 &&
        (((byte)(&DAT_0221d616)[iVar1] & 0x1f) >> 4 == 0)))) &&
      ((-1 < (char)(&DAT_0221d615)[iVar1] &&
       ((((byte)(&DAT_0221d617)[iVar1] & 0x1f) >> 4 == 0 &&
        (-1 < (char)(&DAT_0221d623)[iVar1])))))) &&
     (((byte)(&DAT_0221d624)[iVar1] & 0x3f) >> 4 == 0)) {
    uVar2 = (uint)(byte)(&DAT_0221d5d6)[iVar1];
    bVar3 = uVar2 != 3;
    if (bVar3) {
      uVar2 = (&DAT_0221d4ec)[param_1 * 0x7e];
    }
    if (bVar3 && uVar2 != 4) {
      return 1;
    }
  }
  return 0;
}

#pragma pseudocode raw

undefined4 FUN_021882c8(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  if ((&DAT_0216b7b6)[param_1] == -1) {
    return 0;
  }
  iVar2 = FUN_02050b24(0xffffffff);
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = FUN_02047dd8((int)(short)(&DAT_0216b7b6)[param_1]);
  uVar1 = *(ushort *)(iVar2 + 4);
  iVar2 = 0;
  do {
    iVar3 = FUN_02047dd8(*(undefined2 *)
                          (&DAT_0208f85c + (short)(&DAT_0216b7bc)[iVar2] * 0x65)
                        );
    if ((uVar1 & 0xf) <= (*(ushort *)(iVar3 + 4) & 0xf)) {
      return 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return 1;
}

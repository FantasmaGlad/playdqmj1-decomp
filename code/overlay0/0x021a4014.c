#pragma pseudocode raw

undefined4
FUN_021a4014(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  ushort auStack_10 [2];
  undefined4 uStack_c;
  
  if ((&DAT_0216b7b6)[param_1] == -1) {
    return 0;
  }
  uStack_c = param_4;
  iVar2 = FUN_02050b24(0xffffffff);
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = FUN_02047dd8((int)(short)(&DAT_0216b7b6)[param_1]);
  uVar1 = *(ushort *)(iVar2 + 4);
  iVar2 = FUN_02047dd8(*(undefined2 *)
                        (&DAT_021efd38 + (uint)DAT_021f264c * 0x194));
  auStack_10[0] = *(ushort *)(iVar2 + 4) & 0xf;
  if (DAT_021efd20 == 0x00) {
    iVar2 = FUN_02047dd8(*(undefined2 *)(&DAT_0208f85c + DAT_0216b7be * 0x65));
    auStack_10[1] = *(ushort *)(iVar2 + 4) & 0xf;
  }
  else {
    iVar2 = FUN_02047dd8(*(undefined2 *)(&DAT_0208f85c + DAT_0216b7bc * 0x65));
    auStack_10[1] = *(ushort *)(iVar2 + 4) & 0xf;
  }
  iVar2 = 0;
  do {
    if ((uVar1 & 0xf) <= auStack_10[iVar2]) {
      return 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return 1;
}

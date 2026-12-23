#pragma pseudocode raw

void FUN_021c71f0(int param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x26c;
  if ((&DAT_0221bcd8)[iVar3] != 0x00) {
    return;
  }
  if (*(int *)(&DAT_0221bf0c + iVar3) == 0) {
    return;
  }
  if (*(int *)(&DAT_0221bf1c + iVar3) < *(int *)(&DAT_0221bf18 + iVar3)) {
    iVar2 = FUN_02001ec0();
  }
  else {
    iVar2 = 0x1000;
  }
  lVar1 = (longlong)
          (*(int *)(&DAT_0221bf14 + iVar3) - *(int *)(&DAT_0221bf10 + iVar3)) *
          (longlong)iVar2 + 0x800;
  (&DAT_0221bec0)[param_1 * 0x9b] =
       ((uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000) +
       *(int *)(&DAT_0221bf10 + iVar3);
  iVar2 = *(int *)(&DAT_0221bf1c + iVar3);
  *(int *)(&DAT_0221bf1c + iVar3) = iVar2 + 0x1000;
  if (*(int *)(&DAT_0221bf18 + iVar3) <= iVar2 + 0x1000) {
    (&DAT_0221bec0)[param_1 * 0x9b] = *(undefined4 *)(&DAT_0221bf14 + iVar3);
    *(undefined4 *)(&DAT_0221bf1c + iVar3) =
         *(undefined4 *)(&DAT_0221bf18 + iVar3);
    if ((&DAT_0221bcf0)[param_1 * 0x9b] != 0) {
      *(undefined4 *)(&DAT_0221bf0c + iVar3) = 0;
    }
  }
  FUN_02036c80(&DAT_0221bcf4 + iVar3,(&DAT_0221bec0)[param_1 * 0x9b],0);
  return;
}

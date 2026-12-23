#pragma pseudocode raw

void FUN_021c7168(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = param_1 * 0x26c;
  if ((&DAT_0221bcd8)[iVar1] != 0x00) {
    return;
  }
  if ((&DAT_0221bcec)[param_1 * 0x9b] == 0) {
    return;
  }
  *(undefined4 *)(&DAT_0221bf0c + iVar1) = 1;
  *(undefined4 *)(&DAT_0221bf10 + iVar1) = (&DAT_0221bec0)[param_1 * 0x9b];
  *(undefined4 *)(&DAT_0221bf14 + iVar1) = param_2;
  *(undefined4 *)(&DAT_0221bf18 + iVar1) = param_3;
  *(undefined4 *)(&DAT_0221bf1c + iVar1) = 0;
  return;
}

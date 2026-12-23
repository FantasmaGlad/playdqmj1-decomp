#pragma pseudocode raw

void FUN_021c6f04(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = param_1 * 0x26c;
  if ((&DAT_0221bcd8)[iVar1] == 0x00) {
    if ((&DAT_0221bcec)[param_1 * 0x9b] == 0) {
      return;
    }
    *(undefined4 *)(&DAT_0221bed0 + iVar1) = 0;
    *(undefined4 *)(&DAT_0221bed8 + iVar1) =
         *(undefined4 *)(&DAT_0221bed4 + iVar1);
    *(undefined4 *)(&DAT_0221bed4 + iVar1) = param_2;
    FUN_021c7680(&DAT_0221bcf4 + iVar1);
    return;
  }
  if ((&DAT_0221bcec)[param_1 * 0x9b] == 0) {
    return;
  }
  *(undefined4 *)(&DAT_0221bed0 + iVar1) = 0;
  *(undefined4 *)(&DAT_0221bed8 + iVar1) =
       *(undefined4 *)(&DAT_0221bed4 + iVar1);
  *(undefined4 *)(&DAT_0221bed4 + iVar1) = param_2;
  FUN_021c7680(&DAT_0221bcf4 + iVar1);
  return;
}

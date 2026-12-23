#pragma pseudocode raw

void FUN_02200cd8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_020394c4((&DAT_0221d514)[param_1 * 0x1f8]);
  if (*(char *)(iVar1 + 8) == 0x04) {
    FUN_021e2968();
    return;
  }
  FUN_021e2c78(param_1);
  return;
}

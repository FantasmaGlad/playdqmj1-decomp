#pragma pseudocode raw

undefined4 FUN_020363fc(void)

{
  int iVar1;
  
  iVar1 = FUN_02046fb8();
  if (*(int *)(iVar1 + 0x48) == 0) {
    FUN_0203ed6c(0);
    FUN_02003e78(&DAT_04000050,1,0xfffffffa);
    return 1;
  }
  FUN_0203ee84();
  FUN_02003e78(&DAT_04000050,1,0);
  return 0;
}

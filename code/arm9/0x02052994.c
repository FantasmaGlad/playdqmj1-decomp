#pragma pseudocode raw

void FUN_02052994(undefined4 param_1,undefined4 param_2,char param_3)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_02052294();
  if (*pcVar1 == 0x00) {
    FUN_02008db0();
  }
  pcVar1[7] = param_3;
  return;
}

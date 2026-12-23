#pragma pseudocode raw

void FUN_020508d4(char *param_1)

{
  char *pcVar1;
  
  for (pcVar1 = (char *)FUN_020507e8(); *param_1 = *pcVar1, *pcVar1 != -1;
      pcVar1 = pcVar1 + 1) {
    param_1 = param_1 + 1;
  }
  while (param_1 = param_1 + -1, *param_1 == 0x0a) {
    *param_1 = -1;
  }
  return;
}

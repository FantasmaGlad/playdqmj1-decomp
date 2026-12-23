#pragma pseudocode raw

undefined4 FUN_021a117c(uint param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  if (*(short *)(param_1 + 6) != 0) {
    return 1;
  }
  cVar1 = *(char *)(param_1 + 4);
  if ((cVar1 != 0x00) && (*(char *)(param_1 + 5) == 0x00)) {
    return 0;
  }
  if ((cVar1 == 0x00) && (*(char *)(param_1 + 5) != 0x00)) {
    return 2;
  }
  if (cVar1 != 0x00) {
    param_1 = (uint)*(byte *)(param_1 + 5);
  }
  if (cVar1 != 0x00 && param_1 != 0) {
    uVar2 = 3;
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}

#pragma pseudocode raw

undefined4 FUN_02217ca0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_020394c4();
  cVar1 = *(char *)(iVar2 + 0x14);
  iVar2 = FUN_020394c4(param_1);
  if (cVar1 == 0x00) {
    if (*(char *)(iVar2 + 0x15) == 0x00) {
      uVar3 = 0;
    }
    else {
      uVar3 = 3;
    }
    return uVar3;
  }
  if (*(char *)(iVar2 + 0x15) == 0x00) {
    uVar3 = 4;
  }
  else {
    uVar3 = 7;
  }
  return uVar3;
}

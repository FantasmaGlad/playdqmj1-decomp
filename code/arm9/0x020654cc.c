#pragma pseudocode raw

undefined4 FUN_020654cc(void)

{
  undefined4 uVar1;
  bool bVar2;
  
  bVar2 = (DAT_02181f8e & 2) == 0;
  if ((DAT_02181f8e & 1) == 0) {
    if (bVar2) {
      return 5;
    }
    if (DAT_02181fb8 == -1) {
      uVar1 = 2;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  if (bVar2) {
    return 4;
  }
  if ((DAT_02181f8e & 4) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}

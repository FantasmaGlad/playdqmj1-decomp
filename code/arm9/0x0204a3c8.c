#pragma pseudocode raw

undefined1 FUN_0204a3c8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  uVar2 = 1;
  do {
    iVar1 = FUN_020492f8(param_1);
    if (*(short *)(iVar1 + (uVar2 - 1) * 4 + 6) <= param_2) {
      uVar3 = (undefined1)uVar2;
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0xb);
  if (param_1 == 0) {
    uVar3 = 0;
  }
  return uVar3;
}

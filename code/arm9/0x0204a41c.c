#pragma pseudocode raw

undefined1 FUN_0204a41c(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  uVar2 = 1;
  do {
    iVar1 = FUN_020492f8(param_1);
    if (param_2 == *(ushort *)((uVar2 - 1) * 0xc + iVar1 + 0x2c)) {
      uVar3 = (undefined1)uVar2;
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0xb);
  return uVar3;
}

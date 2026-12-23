#pragma pseudocode raw

undefined1 FUN_021bfe64(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  uVar2 = 0;
  iVar1 = param_1 * 0x238 + DAT_0220a754;
  if (*(char *)(iVar1 + 0x234) != 0x00) {
    uVar2 = *(undefined1 *)(iVar1 + 0x235);
    *(undefined1 *)(iVar1 + 0x235) = param_2;
  }
  return uVar2;
}

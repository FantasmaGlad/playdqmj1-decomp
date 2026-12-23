#pragma pseudocode raw

undefined4 FUN_02186bc4(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar1 = DAT_0221e40a;
  DAT_0221e40a = 0x3c;
  uVar2 = FUN_021a79c0();
  DAT_0221e40a = uVar1;
  if ((char)(&DAT_0221d615)[param_1 * 0x1f8] < 0x00) {
    uVar2 = 0;
  }
  return uVar2;
}

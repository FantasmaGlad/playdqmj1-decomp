#pragma pseudocode raw

undefined4 FUN_0205c214(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_78 [112];
  
  FUN_020096bc(auStack_78,0,0x70);
  iVar1 = FUN_0205b2fc(param_1,auStack_78,0x70);
  if (iVar1 == 0) {
    DAT_0217d748 = 1;
    return 0;
  }
  DAT_0217d748 = 0;
  return 1;
}

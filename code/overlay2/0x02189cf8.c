#pragma pseudocode raw

void FUN_02189cf8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_021fa3e4;
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0x19ea0) {
    iVar2 = DAT_021fa3e4 + 0xa4;
    *DAT_021fa3e8 = *(undefined2 *)(DAT_021fa3e4 + 0xa0);
    DAT_021fa3e8[1] = *(undefined2 *)(iVar1 + 0xa2);
    FUN_02009750(DAT_021fbe60 * 0x14 + iVar2,DAT_021fa3e8 + 2);
    FUN_02009750(iVar1 + 0x144,DAT_021fa3e8 + 0xc,0x19d5c);
  }
  else {
    iVar2 = DAT_021fa3e4 + 0x18;
    *DAT_021fa3e8 = *(undefined2 *)(DAT_021fa3e4 + 0x14);
    DAT_021fa3e8[1] = *(undefined2 *)(iVar1 + 0x16);
    FUN_02009750(iVar2,DAT_021fa3e8 + 2);
    FUN_02009750(iVar1 + 0x2c,DAT_021fa3e8 + 0xc,0x19d5c);
  }
  DAT_021fbea0 = 0x46;
  return;
}

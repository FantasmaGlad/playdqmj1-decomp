#pragma pseudocode raw

void FUN_021a4b38(undefined4 param_1,int param_2)

{
  short sVar1;
  char cVar2;
  undefined4 uVar3;
  
  FUN_02052b24(param_1,0x8b,param_2 + 100U & 0xffff,0);
  uVar3 = FUN_020537ec(0x8b,param_2 + 100U & 0xffff);
  cVar2 = FUN_020471b8(uVar3,2);
  sVar1 = (short)cVar2;
  if (param_2 == 0) {
    FUN_02052b24(param_1,0x8b,DAT_021f3178 + 0x4a,sVar1);
    return;
  }
  if (param_2 == 1) {
    FUN_02052b24(param_1,0x8b,DAT_021f3179 + 0x4e,sVar1);
    return;
  }
  if (param_2 == 2) {
    FUN_02052b24(param_1,0x8b,DAT_021f317a + 0x7e,sVar1);
    return;
  }
  return;
}

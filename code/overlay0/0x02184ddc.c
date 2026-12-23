#pragma pseudocode raw

void FUN_02184ddc(uint param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0203ada8(0x172);
  if ((iVar1 == 0) && (param_1 != 0)) {
    param_1 = param_1 + 1 & 0xff;
  }
  FUN_02052e50(0x19,8,0,0,0,param_4);
  FUN_02052e50(0x19,0x88,param_1 + 5 & 0xffff,0,0);
  return;
}

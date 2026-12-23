#pragma pseudocode raw

void FUN_02065084(byte *param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  
  while( true ) {
    uVar1 = (uint)*param_1;
    bVar2 = uVar1 == 0xd0;
    if (bVar2) {
      uVar1 = (uint)param_1[1];
    }
    if (bVar2 && uVar1 == param_2) break;
    param_1 = param_1 + 1;
  }
  return;
}

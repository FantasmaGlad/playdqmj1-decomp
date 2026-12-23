#pragma pseudocode raw

undefined4
FUN_021ada58(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_0201e964(param_2,&DAT_021e0b3c,3,param_4,param_4);
  if (iVar2 == 0) {
    sVar1 = FUN_02020710(param_2 + 3);
    if ((sVar1 != 0) && (iVar2 = FUN_021acbac(), iVar2 != 0)) {
      *(short *)(param_1 + 0x2e) = (short)iVar2;
    }
  }
  return 0;
}

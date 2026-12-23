#pragma pseudocode raw

void FUN_02065a14(int param_1,int param_2,undefined1 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_58 [64];
  uint uStack_18;
  
  iVar3 = *(int *)(param_2 + 0x20);
  uStack_18 = param_4;
  if (param_1 == 1) {
    uVar1 = FUN_02065084(iVar3,param_3);
  }
  else {
    iVar3 = FUN_02065084(iVar3,param_3);
    iVar3 = iVar3 + 2;
    uVar1 = FUN_02065084(iVar3,param_4 & 0xff);
  }
  iVar2 = FUN_02065084(*(undefined4 *)(param_2 + 0x20),param_4 & 0xff);
  *(int *)(param_2 + 0x20) = iVar2;
  *(int *)(param_2 + 0x20) = iVar2 + 2;
  FUN_020470cc(auStack_58,iVar3,uVar1);
  FUN_020470fc(param_2,auStack_58);
  return;
}

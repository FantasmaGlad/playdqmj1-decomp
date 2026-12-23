#pragma pseudocode raw

undefined4 FUN_020653dc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_50 [64];
  
  iVar3 = *(int *)(param_1 + 0x20);
  iVar1 = FUN_02047068(&DAT_02181fdc + param_2);
  if (iVar1 == 1) {
    uVar2 = FUN_02065084(iVar3,200);
  }
  else if (iVar1 == 0) {
    iVar3 = FUN_02065084(iVar3,0xc9);
    iVar3 = iVar3 + 2;
    uVar2 = FUN_02065084(iVar3,0xca);
  }
  else {
    iVar3 = FUN_02065084(iVar3,200);
    iVar3 = iVar3 + 2;
    uVar2 = FUN_02065084(iVar3,0xc9);
  }
  iVar1 = FUN_02065084(*(undefined4 *)(param_1 + 0x20),0xca);
  *(int *)(param_1 + 0x20) = iVar1;
  *(int *)(param_1 + 0x20) = iVar1 + 2;
  FUN_020470cc(auStack_50,iVar3,uVar2);
  FUN_020470fc(param_1,auStack_50);
  return 1;
}

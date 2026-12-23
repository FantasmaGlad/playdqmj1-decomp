#pragma pseudocode raw

undefined4 FUN_02066144(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_50 [64];
  
  iVar2 = *(int *)(param_1 + 0x20);
  uVar3 = 0;
  iVar1 = FUN_020396a8(DAT_02078320);
  if (iVar1 == 0) {
    uVar3 = FUN_02065084(iVar2,0x6a);
  }
  else if (iVar1 == 1) {
    iVar2 = FUN_02065084(iVar2,0x6a);
    iVar2 = iVar2 + 2;
    uVar3 = FUN_02065084(iVar2,0x6b);
  }
  else if (iVar1 == 2) {
    iVar2 = FUN_02065084(iVar2,0x6b);
    iVar2 = iVar2 + 2;
    uVar3 = FUN_02065084(iVar2,0x6c);
  }
  iVar1 = FUN_02065084(*(undefined4 *)(param_1 + 0x20),0x6c);
  *(int *)(param_1 + 0x20) = iVar1;
  *(int *)(param_1 + 0x20) = iVar1 + 2;
  FUN_020470cc(auStack_50,iVar2,uVar3);
  FUN_020470fc(param_1,auStack_50);
  return 1;
}

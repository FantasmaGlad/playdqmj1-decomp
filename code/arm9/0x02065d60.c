#pragma pseudocode raw

undefined4 FUN_02065d60(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_50 [64];
  
  iVar3 = *(int *)(param_1 + 0x20);
  if ((DAT_02181f8d & 3) == 0) {
    uVar1 = FUN_02065084(iVar3,0x3e);
  }
  else {
    iVar3 = FUN_02065084(iVar3,0x3e);
    iVar3 = iVar3 + 2;
    uVar1 = FUN_02065084(iVar3,0x3f);
  }
  iVar2 = FUN_02065084(*(undefined4 *)(param_1 + 0x20),0x3f);
  *(int *)(param_1 + 0x20) = iVar2;
  *(int *)(param_1 + 0x20) = iVar2 + 2;
  FUN_020470cc(auStack_50,iVar3,uVar1);
  FUN_020470fc(param_1,auStack_50);
  return 1;
}

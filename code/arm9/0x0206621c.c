#pragma pseudocode raw

undefined4 FUN_0206621c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_50 [64];
  
  iVar3 = *(int *)(param_1 + 0x20);
  iVar1 = FUN_020654cc();
  if (iVar1 == 2) {
    iVar3 = FUN_02065084(iVar3,0x79);
    iVar3 = iVar3 + 2;
    uVar2 = FUN_02065084(iVar3,0x7a);
  }
  else {
    uVar2 = FUN_02065084(iVar3,0x79);
  }
  iVar1 = FUN_02065084(*(undefined4 *)(param_1 + 0x20),0x7a);
  *(int *)(param_1 + 0x20) = iVar1;
  *(int *)(param_1 + 0x20) = iVar1 + 2;
  FUN_020470cc(auStack_50,iVar3,uVar2);
  FUN_020470fc(param_1,auStack_50);
  return 1;
}

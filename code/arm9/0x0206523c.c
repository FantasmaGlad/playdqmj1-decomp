#pragma pseudocode raw

undefined4 FUN_0206523c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_50 [64];
  
  iVar1 = FUN_020394c4(DAT_02078320);
  iVar2 = FUN_0203dce0();
  iVar4 = *(int *)(param_1 + 0x20);
  if (*(char *)(iVar1 + iVar2 * 7 + 0x3d) == 0x00) {
    iVar4 = FUN_02065084(iVar4,0x1a);
    iVar4 = iVar4 + 2;
    uVar3 = FUN_02065084(iVar4,0x1b);
  }
  else {
    uVar3 = FUN_02065084(iVar4,0x1a);
  }
  iVar1 = FUN_02065084(*(undefined4 *)(param_1 + 0x20),0x1b);
  *(int *)(param_1 + 0x20) = iVar1;
  *(int *)(param_1 + 0x20) = iVar1 + 2;
  FUN_020470cc(auStack_50,iVar4,uVar3);
  FUN_020470fc(param_1,auStack_50);
  return 1;
}

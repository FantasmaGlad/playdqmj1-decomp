#pragma pseudocode raw

undefined4 FUN_02066580(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_90 [128];
  
  iVar3 = *(int *)(param_1 + 0x20);
  if ((DAT_02181f8e & 2) == 0) {
    uVar1 = FUN_02065084(iVar3,0x5b);
  }
  else {
    iVar3 = FUN_02065084(iVar3,0x5b);
    iVar3 = iVar3 + 2;
    uVar1 = FUN_02065084(iVar3,0x5c);
  }
  iVar2 = FUN_02065084(*(undefined4 *)(param_1 + 0x20),0x5c);
  *(int *)(param_1 + 0x20) = iVar2;
  *(int *)(param_1 + 0x20) = iVar2 + 2;
  FUN_020470cc(auStack_90,iVar3,uVar1);
  FUN_020470fc(param_1,auStack_90);
  return 1;
}

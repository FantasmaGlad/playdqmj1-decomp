#pragma pseudocode raw

undefined4 FUN_02065dec(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_50 [64];
  
  cVar1 = FUN_02048bc4(DAT_02181f92 & 0x7fff);
  iVar4 = *(int *)(param_1 + 0x20);
  if (cVar1 == 0x00) {
    uVar2 = FUN_02065084(iVar4,0x54);
  }
  else if (cVar1 == 0x01) {
    iVar4 = FUN_02065084(iVar4,0x54);
    iVar4 = iVar4 + 2;
    uVar2 = FUN_02065084(iVar4,0x55);
  }
  else {
    iVar4 = FUN_02065084(iVar4,0x55);
    iVar4 = iVar4 + 2;
    uVar2 = FUN_02065084(iVar4,0x56);
  }
  iVar3 = FUN_02065084(*(undefined4 *)(param_1 + 0x20),0x56);
  *(int *)(param_1 + 0x20) = iVar3;
  *(int *)(param_1 + 0x20) = iVar3 + 2;
  FUN_020470cc(auStack_50,iVar4,uVar2);
  FUN_020470fc(param_1,auStack_50);
  return 1;
}

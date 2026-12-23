#pragma pseudocode raw

undefined4 FUN_0206585c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_50 [64];
  
  iVar2 = FUN_02047dd8(DAT_02181fd8);
  iVar3 = FUN_0203dce0();
  cVar1 = *(char *)(iVar2 + iVar3 * 8 + 0x60);
  iVar2 = *(int *)(param_1 + 0x20);
  if (cVar1 == 0x00) {
    uVar4 = FUN_02065084(iVar2,0x47);
  }
  else if (cVar1 == 0x01) {
    iVar2 = FUN_02065084(iVar2,0x47);
    iVar2 = iVar2 + 2;
    uVar4 = FUN_02065084(iVar2,0x48);
  }
  else {
    iVar2 = FUN_02065084(iVar2,0x48);
    iVar2 = iVar2 + 2;
    uVar4 = FUN_02065084(iVar2,0x49);
  }
  iVar3 = FUN_02065084(*(undefined4 *)(param_1 + 0x20),0x49);
  *(int *)(param_1 + 0x20) = iVar3;
  *(int *)(param_1 + 0x20) = iVar3 + 2;
  FUN_020470cc(auStack_50,iVar2,uVar4);
  FUN_020470fc(param_1,auStack_50);
  return 1;
}

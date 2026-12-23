#pragma pseudocode raw

undefined4 FUN_02065c6c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_50 [64];
  
  if ((DAT_02181f8d & 3) == 1) {
    iVar2 = FUN_02047dd8(DAT_02181fb4);
    iVar3 = FUN_0203dce0();
    cVar1 = *(char *)(iVar2 + iVar3 * 8 + 0x60);
  }
  else {
    cVar1 = DAT_02181fb6;
  }
  iVar2 = *(int *)(param_1 + 0x20);
  if (cVar1 == 0x00) {
    uVar4 = FUN_02065084(iVar2,0x34);
  }
  else if (cVar1 == 0x01) {
    iVar2 = FUN_02065084(iVar2,0x34);
    iVar2 = iVar2 + 2;
    uVar4 = FUN_02065084(iVar2,0x35);
  }
  else {
    iVar2 = FUN_02065084(iVar2,0x35);
    iVar2 = iVar2 + 2;
    uVar4 = FUN_02065084(iVar2,0x36);
  }
  iVar3 = FUN_02065084(*(undefined4 *)(param_1 + 0x20),0x36);
  *(int *)(param_1 + 0x20) = iVar3;
  *(int *)(param_1 + 0x20) = iVar3 + 2;
  FUN_020470cc(auStack_50,iVar2,uVar4);
  FUN_020470fc(param_1,auStack_50);
  return 1;
}

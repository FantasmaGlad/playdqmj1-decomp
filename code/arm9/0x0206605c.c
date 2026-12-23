#pragma pseudocode raw

undefined4
FUN_0206605c(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_58 [64];
  undefined4 uStack_18;
  
  iVar4 = *(int *)(param_1 + 0x20);
  uVar5 = 0;
  uStack_18 = param_4;
  iVar2 = FUN_02047dd8(DAT_02078322);
  iVar3 = FUN_0203dce0();
  cVar1 = *(char *)(iVar2 + iVar3 * 8 + 0x60);
  if (cVar1 == 0x00) {
    uVar5 = FUN_02065084(iVar4,0x66);
  }
  else if (cVar1 == 0x01) {
    iVar4 = FUN_02065084(iVar4,0x66);
    iVar4 = iVar4 + 2;
    uVar5 = FUN_02065084(iVar4,0x67);
  }
  else if (cVar1 == 0x02) {
    iVar4 = FUN_02065084(iVar4,0x67);
    iVar4 = iVar4 + 2;
    uVar5 = FUN_02065084(iVar4,0x68);
  }
  iVar2 = FUN_02065084(*(undefined4 *)(param_1 + 0x20),0x68);
  *(int *)(param_1 + 0x20) = iVar2;
  *(int *)(param_1 + 0x20) = iVar2 + 2;
  FUN_020470cc(auStack_58,iVar4,uVar5);
  FUN_020470fc(param_1,auStack_58);
  return 1;
}

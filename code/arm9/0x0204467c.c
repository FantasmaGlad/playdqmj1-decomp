#pragma pseudocode raw

void FUN_0204467c(int param_1)

{
  int extraout_r1;
  int iVar1;
  uint uVar2;
  
  *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xfd;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  FUN_02044518();
  FUN_02007c80(*(undefined4 *)(param_1 + 0x14),0x800);
  iVar1 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_02009550(*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x10),0x800)
    ;
    iVar1 = extraout_r1;
  }
  switch(*(undefined1 *)(param_1 + 0x31)) {
  case 0:
    uVar2 = (uint)*(byte *)(param_1 + 0x28);
    if (uVar2 < *(byte *)(param_1 + 0x3a)) {
      iVar1 = *(int *)(param_1 + 0xc);
    }
    else {
      iVar1 = *(int *)(param_1 + 0xc) + uVar2 * 0x20;
    }
    FUN_0200956c(0x11111111,iVar1,uVar2 << 5);
    FUN_0200956c(0x88888888,iVar1,uVar2 << 5);
    return;
  case 1:
    uVar2 = (uint)*(byte *)(param_1 + 0x28);
    if (*(byte *)(param_1 + 0x3a) <= uVar2) {
      iVar1 = *(int *)(param_1 + 0xc) + uVar2 * 0x20;
    }
    if (uVar2 < *(byte *)(param_1 + 0x3a)) {
      iVar1 = *(int *)(param_1 + 0xc);
    }
    FUN_0200956c(0,iVar1,uVar2 << 5);
    return;
  case 2:
    break;
  case 3:
    break;
  default:
    return;
  }
  uVar2 = (uint)*(byte *)(param_1 + 0x28);
  if (*(byte *)(param_1 + 0x3a) <= uVar2) {
    iVar1 = *(int *)(param_1 + 0xc) + uVar2 * 0x40;
  }
  if (uVar2 < *(byte *)(param_1 + 0x3a)) {
    iVar1 = *(int *)(param_1 + 0xc);
  }
  FUN_0200956c(0,iVar1,uVar2 << 6);
  return;
}

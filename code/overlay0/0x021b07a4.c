#pragma pseudocode raw

void FUN_021b07a4(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xb0);
  if (iVar4 == 0) {
    return;
  }
  uVar3 = (uint)*(byte *)(*(int *)(*(int *)(param_1 + 4) + 0x2c) + 0x16e);
  uVar1 = (*(uint *)(iVar4 + 0xc) & 0x1f0000) >> 0x10;
  if (uVar3 == 0 || uVar1 == 0) {
    uVar1 = *(uint *)(iVar4 + 0xc) & 0xffe0ffff;
  }
  else {
    iVar2 = FUN_02001fe4(uVar3 * uVar1,0x1f,param_3,param_4,param_4);
    uVar1 = *(uint *)(iVar4 + 0xc) & 0xffe0ffff | iVar2 << 0x10;
  }
  *(uint *)(iVar4 + 0xc) = uVar1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x90) = 0;
  return;
}

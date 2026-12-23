#pragma pseudocode raw

void FUN_02036a2c(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xb0);
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x2c);
  if (iVar4 == 0) {
    return;
  }
  iVar1 = FUN_02001fe4(((*(uint *)(iVar4 + 0xc) & 0x1f0000) >> 0x10) *
                       (uint)*(byte *)(iVar3 + 0x104),0x1f,param_3,param_4,
                       param_4);
  if (iVar1 < 0x1f) {
    uVar2 = *(uint *)(iVar4 + 0xc) & 0xffe0ffff | iVar1 << 0x10;
  }
  else {
    uVar2 = *(uint *)(iVar4 + 0xc) | 0x1f0000;
  }
  *(uint *)(iVar4 + 0xc) = uVar2;
  if ((*(ushort *)(iVar3 + 0x114) & 0x8000) != 0) {
    *(uint *)(iVar4 + 4) =
         *(uint *)(iVar4 + 4) & 0xffff8000 | *(ushort *)(iVar3 + 0x114) & 0x7fff
    ;
  }
  if ((*(ushort *)(iVar3 + 0x116) & 0x8000) != 0) {
    *(uint *)(iVar4 + 4) =
         *(uint *)(iVar4 + 4) & 0x8000ffff |
         (*(ushort *)(iVar3 + 0x116) & 0x7fff) << 0x10;
  }
  if ((*(ushort *)(iVar3 + 0x118) & 0x8000) == 0) {
    return;
  }
  *(uint *)(iVar4 + 8) =
       *(uint *)(iVar4 + 8) & 0xffff8000 | *(ushort *)(iVar3 + 0x118) & 0x7fff;
  return;
}

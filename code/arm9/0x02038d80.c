#pragma pseudocode raw

undefined4
FUN_02038d80(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = 0;
  iVar2 = FUN_0203fb2c(param_1,param_2,0,param_4,param_4);
  if (iVar2 != 0) {
    if ((*(int *)(param_1 + 0x4c) != 0) &&
       (iVar2 = FUN_02042ab0(0,(*(uint *)(param_1 + 0x40) & 0xffff) << 3,
                             *(int *)(param_1 + 0x3c) +
                             *(int *)(*(int *)(param_1 + 0x3c) + 0x14)),
       iVar2 != 0)) {
      *(ushort *)(*(int *)(param_1 + 0x3c) + 0x10) =
           *(ushort *)(*(int *)(param_1 + 0x3c) + 0x10) | 1;
    }
    uVar4 = *(uint *)(param_1 + 0x50);
    if (uVar4 != 0) {
      uVar1 = (*(uint *)(param_1 + 0x44) & 0xffff) << 3;
      iVar2 = FUN_02042ab0(0,uVar1,*(int *)(param_1 + 0x3c) +
                                   *(int *)(*(int *)(param_1 + 0x3c) + 0x24),
                           uVar4);
      if ((iVar2 != 0) &&
         (iVar2 = FUN_02042ab0(0,((uVar1 & 0x1ffff) >> 1) + 0x20000 +
                                 ((uVar1 & 0x40000) >> 2),
                               *(int *)(param_1 + 0x3c) +
                               *(int *)(*(int *)(param_1 + 0x3c) + 0x28),
                               uVar4 >> 1), iVar2 != 0)) {
        *(ushort *)(*(int *)(param_1 + 0x3c) + 0x20) =
             *(ushort *)(*(int *)(param_1 + 0x3c) + 0x20) | 1;
      }
    }
    if ((*(int *)(param_1 + 0x54) != 0) &&
       (iVar2 = FUN_02042ab0(1,(*(uint *)(param_1 + 0x48) & 0xffff) << 3,
                             *(int *)(param_1 + 0x3c) +
                             *(int *)(*(int *)(param_1 + 0x3c) + 0x38)),
       iVar2 != 0)) {
      *(ushort *)(*(int *)(param_1 + 0x3c) + 0x32) =
           *(ushort *)(*(int *)(param_1 + 0x3c) + 0x32) | 1;
    }
    FUN_0203e878(param_2);
    uVar3 = 1;
  }
  return uVar3;
}

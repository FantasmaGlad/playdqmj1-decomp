#pragma pseudocode raw

bool FUN_021ac22c(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = FUN_020023c0(param_1 + 400,param_1 + 0x184,param_3,param_4,param_4);
  uVar3 = FUN_02026ccc((int)(iVar2 * 0x1e + ((uint)(iVar2 * 0x1e >> 2) >> 0x1d))
                       >> 3);
  FUN_0202681c(uVar3,0x45800000);
  iVar4 = FUN_02026c58();
  iVar2 = *(int *)(param_1 + 0x1a8) << 0xc;
  if (*(int *)(param_1 + 0x1a8) < 1) {
    uVar3 = FUN_02026ccc(iVar2);
    FUN_02026f48(uVar3,0x3f000000);
  }
  else {
    uVar3 = FUN_02026ccc(iVar2);
    FUN_020260b0(0x3f000000,uVar3);
  }
  uVar3 = FUN_02026c58();
  iVar2 = FUN_02001fe4(uVar3,iVar4);
  iVar2 = 0x1000 - ((short)(&DAT_02068978)
                           [((int)(((iVar2 * 0xb4 >> 0x1f) * 0xb60b60b +
                                    iVar2 * 0x7ff8 +
                                    (int)((ulonglong)(uint)(iVar2 * 0xb4) *
                                          0xb60b60b >> 0x20) + 0x800U &
                                   0xfffffff) >> 0xc) >> 4) * 2 + 1] + 0x1000 >>
                   1);
  lVar1 = (longlong)iVar2 *
          (longlong)(*(int *)(param_1 + 0x184) - *(int *)(param_1 + 400)) +
          0x800;
  *(uint *)(param_1 + 0x70) =
       *(int *)(param_1 + 400) +
       ((uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000);
  lVar1 = (longlong)iVar2 *
          (longlong)(*(int *)(param_1 + 0x188) - *(int *)(param_1 + 0x194)) +
          0x800;
  *(uint *)(param_1 + 0x74) =
       *(int *)(param_1 + 0x194) +
       ((uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000);
  lVar1 = (longlong)iVar2 *
          (longlong)(*(int *)(param_1 + 0x18c) - *(int *)(param_1 + 0x198)) +
          0x800;
  *(uint *)(param_1 + 0x78) =
       *(int *)(param_1 + 0x198) +
       ((uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000);
  iVar2 = *(int *)(param_1 + 0x1a8) + 1;
  *(int *)(param_1 + 0x1a8) = iVar2;
  return iVar4 < iVar2;
}

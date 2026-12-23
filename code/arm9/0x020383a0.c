#pragma pseudocode raw

undefined4 FUN_020383a0(int param_1)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_r4;
  undefined1 auStack_40 [36];
  uint local_1c;
  uint local_18;
  uint local_14;
  
  if (*(char *)(param_1 + 2) == 0x01) {
    iVar2 = *(int *)(param_1 + 0x110);
    if (*(char *)(param_1 + 3) == 0x00) {
      uVar4 = *(undefined4 *)(iVar2 + 0x74);
      uVar5 = *(undefined4 *)(iVar2 + 0x78);
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar2 + 0x70);
      *(undefined4 *)(param_1 + 0x84) = uVar4;
      *(undefined4 *)(param_1 + 0x88) = uVar5;
      iVar2 = *(int *)(param_1 + 0x110);
      uVar4 = *(undefined4 *)(iVar2 + 0x8c);
      uVar5 = *(undefined4 *)(iVar2 + 0x90);
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(iVar2 + 0x88);
      *(undefined4 *)(param_1 + 0x9c) = uVar4;
      *(undefined4 *)(param_1 + 0xa0) = uVar5;
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    else {
      iVar2 = FUN_0204026c(iVar2,*(undefined4 *)(param_1 + 0xc),
                           **(undefined4 **)(iVar2 + 0x60),&local_1c);
      if (iVar2 != 0) {
        lVar1 = (longlong)*(int *)(*(int *)(param_1 + 0x110) + 0x7c) *
                (longlong)(int)local_1c + 0x800;
        local_1c = (uint)lVar1 >> 0xc |
                   (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
        lVar1 = (longlong)*(int *)(*(int *)(param_1 + 0x110) + 0x7c) *
                (longlong)(int)local_18 + 0x800;
        local_18 = (uint)lVar1 >> 0xc |
                   (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
        lVar1 = (longlong)*(int *)(*(int *)(param_1 + 0x110) + 0x7c) *
                (longlong)(int)local_14 + 0x800;
        local_14 = (uint)lVar1 >> 0xc |
                   (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
        piVar3 = (int *)FUN_0203f5f8(0,0);
        iVar7 = *piVar3;
        iVar6 = *(int *)(*(int *)(param_1 + 0x110) + 0x70);
        FUN_0203f5f8(0,0);
        iVar2 = FUN_0203f5f8(0,0);
        uVar4 = FUN_0200243c(iVar7 - iVar6,
                             *(int *)(iVar2 + 8) -
                             *(int *)(*(int *)(param_1 + 0x110) + 0x78));
        uVar4 = FUN_02001ec0(uVar4,0x47);
        *(undefined4 *)(param_1 + 0x9c) = uVar4;
        FUN_02000c9c(auStack_40);
        FUN_0203e9b0(auStack_40,
                     *(undefined4 *)(*(int *)(param_1 + 0x110) + 0x8c));
        FUN_02000ff0(&local_1c,auStack_40,&local_1c);
        *(uint *)(param_1 + 0x80) =
             *(int *)(*(int *)(param_1 + 0x110) + 0x70) + local_1c;
        *(uint *)(param_1 + 0x84) =
             *(int *)(*(int *)(param_1 + 0x110) + 0x74) + local_18;
        *(uint *)(param_1 + 0x88) =
             *(int *)(*(int *)(param_1 + 0x110) + 0x78) + local_14;
      }
    }
  }
  else {
    unaff_r4 = 0;
  }
  return unaff_r4;
}

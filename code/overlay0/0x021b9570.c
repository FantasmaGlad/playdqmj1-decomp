#pragma pseudocode raw

undefined4 FUN_021b9570(int param_1)

{
  longlong lVar1;
  undefined1 auStack_38 [36];
  uint local_14;
  uint local_10;
  uint local_c;
  
  if ((-1 < *(char *)(param_1 + 0x235)) &&
     (*(char *)(param_1 + 0x255) == 0x02)) {
    FUN_0204026c(param_1,(int)*(char *)(param_1 + 0x235),0,&local_14);
    lVar1 = (longlong)*(int *)(param_1 + 0x7c) * (longlong)(int)local_14 + 0x800
    ;
    local_14 = (uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
    lVar1 = (longlong)*(int *)(param_1 + 0x7c) * (longlong)(int)local_10 + 0x800
    ;
    local_10 = (uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
    lVar1 = (longlong)*(int *)(param_1 + 0x7c) * (longlong)(int)local_c + 0x800;
    local_c = (uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
    FUN_02000c9c(auStack_38);
    FUN_0203e9b0(auStack_38,*(undefined4 *)(param_1 + 0x8c));
    FUN_02000ff0(&local_14,auStack_38,&local_14);
    *(uint *)(param_1 + 0x260) = local_14 + *(int *)(param_1 + 0x70);
    *(uint *)(param_1 + 0x264) = local_10 + *(int *)(param_1 + 0x74);
    *(uint *)(param_1 + 0x268) = local_c + *(int *)(param_1 + 0x78);
  }
  return 0;
}

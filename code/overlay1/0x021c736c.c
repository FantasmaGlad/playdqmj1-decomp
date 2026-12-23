#pragma pseudocode raw

undefined4
FUN_021c736c(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = param_1 * 0x26c;
  if (**(int **)(&DAT_0221bd54 + iVar1) <
      (int)((uint)*(ushort *)((*(int **)(&DAT_0221bd54 + iVar1))[2] + 4) *
            0x1000 + -1)) {
    return 0;
  }
  *(undefined4 *)(&DAT_0221bec4 + iVar1) = 0;
  uStack_14 = param_4;
  FUN_021c78d4(&DAT_0221bcf4 + iVar1,&uStack_20);
  FUN_02036c24(&DAT_0221bcf4 + iVar1,uStack_20,uStack_1c,uStack_18);
  FUN_021c6968(param_1,0);
  *(undefined4 *)(&DAT_0221bedc + iVar1) = 0;
  FUN_021c7168(param_1,*(undefined4 *)(&DAT_0221bf20 + iVar1));
  FUN_021c71f0(param_1);
  return 1;
}

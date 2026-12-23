#pragma pseudocode raw

undefined1
FUN_021c83c4(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  iVar1 = param_1 * 0x26c;
  DAT_0221d0eb = 1;
  DAT_0221d0ec = (undefined1)param_1;
  uStack_14 = param_4;
  FUN_021c78d4(&DAT_0221bcf4 + iVar1,&local_20);
  FUN_02036c24(&DAT_0221bcf4 + iVar1,local_20,local_1c,local_18);
  FUN_021c7680(&DAT_0221bcf4 + iVar1,0,0);
  (&DAT_0221bdf8)[iVar1] = 0;
  FUN_021c72e8(param_1,1);
  return DAT_0221d0eb;
}

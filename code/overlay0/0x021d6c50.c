#pragma pseudocode raw

undefined4
FUN_021d6c50(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,
            int param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_4;
  if (param_5 != 0) {
    iVar1 = FUN_02047dd8(param_2);
    FUN_02052e94(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,
                 param_3,param_4);
    param_3 = param_3 + 1 & 0xff;
  }
  FUN_02046ff0(&DAT_022114c0,*(undefined4 *)(&DAT_021697bc + param_2 * 4));
  DAT_022114c0 = FUN_02067310(DAT_022114c0);
  FUN_02053060(param_1,&DAT_022114c0,param_3,param_4,uVar2);
  return 1;
}

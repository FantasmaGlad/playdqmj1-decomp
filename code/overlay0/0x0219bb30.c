#pragma pseudocode raw

void FUN_0219bb30(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  
  FUN_02052e50(0x19,8,0,0,0,param_4);
  if (param_1 < DAT_021ef32c + 1) {
    iVar1 = FUN_0204b868(param_1);
    DAT_021ef311 = (undefined1)
                   *(undefined2 *)(iVar1 * 0x24 + DAT_021ef2fc + 0xc);
    FUN_0204b868(param_1);
    DAT_021ef31c = FUN_0219c34c();
    DAT_021ef318 = FUN_0219d648((int)(char)param_1,&DAT_021ef2e6);
    DAT_021ef2e8 = 1;
    FUN_020528d4(0x19);
    FUN_02052e50(0x19,0x97,0x23,0,0);
    FUN_0205f074(&DAT_021ef334,0,5);
    DAT_021ef2e8 = 1;
    DAT_021ddef4 = DAT_021ef340;
    FUN_0205c2e0(0);
    FUN_02050f84(2);
    FUN_020523f4(0);
    FUN_0219b0d0(0,0xd);
    FUN_020528d4(0x19,2);
    FUN_020523f4(0);
    return;
  }
  DAT_021ef2e8 = 0;
  DAT_021ef304 = 0;
  FUN_02050f84(0xffffffff);
  return;
}

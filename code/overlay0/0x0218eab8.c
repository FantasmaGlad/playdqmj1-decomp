#pragma pseudocode raw

undefined4
FUN_0218eab8(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  int iVar1;
  char local_20;
  char cStack_1f;
  char cStack_1e;
  undefined1 auStack_1d [17];
  undefined4 uStack_c;
  
  uStack_c = param_4;
  iVar1 = FUN_021b63a8();
  if (iVar1 == 1) {
    FUN_020546f8(&local_20,0,0,0);
    param_1 = (int)local_20;
  }
  else if (iVar1 == 2) {
    FUN_020547e8(&local_20,0,0,0);
    param_1 = (int)local_20;
  }
  _DAT_04001000 = _DAT_04001000 & 0xffffe0ff | 0x1e00;
  iVar1 = FUN_021ac72c(param_1);
  if (*(char *)(iVar1 + 3) == 0x00) {
    return 0;
  }
  FUN_0218ec84(param_1,&cStack_1e,&cStack_1f);
  FUN_0201d200(auStack_1d,&s_021ddb28,(int)cStack_1e,(int)cStack_1f);
  DAT_021e3070 = FUN_0203ab78(auStack_1d,1);
  FUN_02004e14(DAT_021e3070,0,0x8000);
  FUN_0203ace8(DAT_021e3070,1);
  FUN_0201d200(auStack_1d,&s_021ddb38,(int)cStack_1e,(int)cStack_1f);
  DAT_021e3070 = FUN_0203ab78(auStack_1d,1);
  FUN_02041b34(DAT_021e3070,0x1c0,0x40);
  FUN_0203ace8(DAT_021e3070,1);
  FUN_0201d200(auStack_1d,&s_021ddb48,(int)cStack_1e,(int)cStack_1f);
  DAT_021e3070 = FUN_0203ab78(auStack_1d,1);
  FUN_02009550(DAT_021e3070,DAT_021e30e8,0x2000);
  FUN_0203ace8(DAT_021e3070,1);
  DAT_021e3084 = 0x40;
  DAT_021e3082 = 0;
  FUN_02004b14(DAT_021e30e8,0,0x2000);
  _DAT_04001000 = _DAT_04001000 & 0xffffe0ff | 0x1f00;
  return 1;
}

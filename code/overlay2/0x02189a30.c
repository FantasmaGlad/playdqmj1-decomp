#pragma pseudocode raw

void FUN_02189a30(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 < 0) {
    param_3 = -param_3;
  }
  DAT_021fbea4 = param_1;
  DAT_021fbea8 = param_2;
  DAT_021fbeac = param_3;
  switch(param_2) {
  case 0:
    break;
  case 1:
    goto LAB_02189a78;
  case 2:
    goto LAB_02189a78;
  case 3:
    goto LAB_02189a78;
  case 4:
    break;
  case 5:
    break;
  case 6:
LAB_02189a78:
    FUN_0218d3f0();
    DAT_021fbea0 = 0x72;
    return;
  case 7:
    DAT_0208d4ec = 0;
    DAT_021fbea0 = 0x74;
  }
  FUN_02047e18(0x21);
  FUN_02048320();
  return;
}

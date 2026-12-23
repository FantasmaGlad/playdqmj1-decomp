#pragma pseudocode raw

undefined4
FUN_021d6854(int param_1,code *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (DAT_02210c7c == 0x00) {
    if (param_1 == 0xfff) {
      DAT_02210c7c = 0x64;
    }
    else if (param_1 == 0xffe) {
      if (-1 < param_4) {
        if (param_4 == 0) {
          param_4 = 0x39;
        }
        FUN_02054dc0(param_4);
      }
      if (param_5 == 0) {
        FUN_0204e954();
      }
      DAT_02210c7c = 0x64;
    }
    else {
      iVar1 = FUN_0204eaa8();
      if (iVar1 == 0) {
        if (-1 < param_3) {
          if (param_3 == 0) {
            param_3 = 0x39;
          }
          FUN_02054dc0(param_3);
        }
        FUN_0204e89c();
        (*param_2)(param_1);
        DAT_02210c7c = 0x0a;
      }
      else {
        if (-1 < param_3) {
          if (param_3 == 0) {
            param_3 = 0x39;
          }
          FUN_02054dc0(param_3);
        }
        FUN_0204e804();
        (*param_2)(param_1);
        DAT_02210c7c = 0x0a;
      }
    }
  }
  else if (DAT_02210c7c == 0x0a) {
    iVar1 = FUN_0204e9d8();
    if (iVar1 != 0) {
      if (-1 < param_4) {
        if (param_4 == 0) {
          param_4 = 0x39;
        }
        FUN_02054dc0(param_4);
      }
      if (param_5 == 0) {
        FUN_0204e954();
        DAT_02210c7c = 0x14;
      }
      else {
        DAT_02210c7c = 0x64;
      }
    }
  }
  else if (DAT_02210c7c == 0x14) {
    iVar1 = FUN_0204eaa8();
    if (iVar1 != 0) {
      DAT_02210c7c = 0x64;
    }
  }
  else if (DAT_02210c7c == 0x64) {
    DAT_02210c7c = 0x00;
    uVar2 = 1;
  }
  return uVar2;
}

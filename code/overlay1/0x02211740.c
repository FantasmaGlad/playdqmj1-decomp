#pragma pseudocode raw

int FUN_02211740(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (param_1 < 0xa5) {
    if (0xa3 < param_1) {
LAB_022117cc:
      iVar1 = FUN_021884ac(param_2,param_3,param_1);
      return iVar1;
    }
    if (param_1 < 0x2a) {
      iVar1 = param_1 + -0x20;
      if (iVar1 < 0) {
        return 0;
      }
      iVar1 = (*(code *)(iVar1 * 4 + 0x221177c))(param_1,iVar1,&DAT_0221e400);
      return iVar1;
    }
    if (param_1 != 0xa3) {
      return 0;
    }
  }
  else {
    if (param_1 < 0xb6) {
      if (param_1 != 0xb5) {
        return 0;
      }
      goto LAB_022117cc;
    }
    if (param_1 != 0xf5) {
      return 0;
    }
  }
  return (int)(((uint)(ushort)(&DAT_0221d4d0)[param_3 * 0xfc] -
               (uint)(ushort)(&DAT_0221d4ce)[param_3 * 0xfc]) * 0x10000) >> 0x10
  ;
}

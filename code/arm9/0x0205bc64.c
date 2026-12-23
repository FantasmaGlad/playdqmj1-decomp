#pragma pseudocode raw

undefined4
FUN_0205bc64(undefined4 param_1,int param_2,undefined4 param_3,
            undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_80;
  int local_7c;
  int local_78;
  undefined4 uStack_10;
  
  uVar2 = 0;
  uStack_10 = param_4;
  iVar1 = FUN_0205b4b8(param_1,&local_80,0x70);
  if (iVar1 == 0) {
    DAT_0217d748 = 2;
  }
  else if (local_80 == 0x4d5144) {
    if (local_7c == 0x10200) {
      if (local_78 == 0xa644) {
        if (param_2 != 0) {
          FUN_02009750(&local_80,param_2,0x70);
        }
        DAT_0217d748 = 0;
        uVar2 = 1;
      }
      else {
        DAT_0217d748 = 6;
      }
    }
    else {
      DAT_0217d748 = 4;
    }
  }
  else {
    DAT_0217d748 = 3;
  }
  return uVar2;
}

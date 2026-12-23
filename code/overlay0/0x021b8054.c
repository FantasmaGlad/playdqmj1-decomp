#pragma pseudocode raw

int FUN_021b8054(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char local_20 [4];
  undefined1 local_1c;
  
  local_20[0] = s_021db2bc;
  local_20[1] = DAT_021db2bd;
  local_20[2] = DAT_021db2be;
  local_20[3] = DAT_021db2bf;
  local_1c = DAT_021db2c0;
  iVar1 = FUN_021ac8dc();
  iVar2 = FUN_021ac8dc(param_2);
  uVar3 = FUN_0203e650();
  iVar6 = (int)local_20[uVar3 % 5];
  iVar4 = FUN_021b8004(0x135);
  if (iVar4 == 0) {
    uVar3 = FUN_0203ad74(0);
    iVar4 = FUN_0203ad74(0x23);
    iVar5 = FUN_021b9140();
    if ((3 < iVar5) && (0xc < uVar3)) {
      if (iVar4 == 0) {
        if (iVar1 == 4 && iVar2 == 6) {
          iVar6 = 0x48;
        }
        else if (iVar2 == 4 && iVar1 == 6) {
          iVar6 = 0x48;
        }
      }
      else if (iVar4 == 4) {
        if (iVar1 == 2 && iVar2 == 3) {
          iVar6 = 0x48;
        }
        else if (iVar2 == 2 && iVar1 == 3) {
          iVar6 = 0x48;
        }
      }
      else if (iVar4 == 8) {
        if (iVar1 == 7 && iVar2 == 4) {
          iVar6 = 0x48;
        }
        else if (iVar2 == 7 && iVar1 == 4) {
          iVar6 = 0x48;
        }
      }
      else if (iVar4 == 0xc) {
        if (iVar1 == 3 && iVar2 == 5) {
          iVar6 = 0x48;
        }
        else if (iVar2 == 3 && iVar1 == 5) {
          iVar6 = 0x48;
        }
      }
      else if ((iVar4 == 0x10) && (DAT_02099f31 < 99)) {
        if (iVar1 == 1 && iVar2 == 4) {
          iVar6 = 0x48;
        }
        else if (iVar2 == 1 && iVar1 == 4) {
          iVar6 = 0x48;
        }
      }
    }
  }
  FUN_0203adc8(0x1fa,iVar6 == 0x48);
  return iVar6;
}

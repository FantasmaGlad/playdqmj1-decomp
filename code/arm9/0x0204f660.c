#pragma pseudocode raw

void FUN_0204f660(char param_1,char param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  undefined *puVar3;
  uint uVar4;
  
  iVar1 = (uint)DAT_0216e4c7 * 0x1c;
  puVar3 = &DAT_0216e3dc + iVar1;
  if ((&DAT_0216e3f6)[iVar1] == 0x01) {
    FUN_0204a918(puVar3,(&DAT_0216e3f7)[iVar1] + 0x02,param_3,0x1c,param_4);
    FUN_0204a8c0(puVar3,1);
    FUN_0204a8e8(puVar3,0);
    (&DAT_0216e3f6)[iVar1] = 2;
  }
  uVar4 = DAT_0216e4c7 + 1 & 7;
  iVar1 = uVar4 * 0x1c;
  DAT_0216e4c7 = (byte)uVar4;
  switch(param_3 + -0x32) {
  case 0:
    goto LAB_0204f718;
  case 1:
    break;
  case 2:
    goto LAB_0204f718;
  case 3:
    break;
  case 4:
    goto LAB_0204f718;
  case 5:
    break;
  case 6:
LAB_0204f718:
    cVar2 = 0x06;
    (&DAT_0216e3f7)[iVar1] = 6;
    goto LAB_0204f740;
  case 7:
    break;
  case 8:
    cVar2 = 0x0a;
    (&DAT_0216e3f7)[iVar1] = 10;
    goto LAB_0204f740;
  }
  if (param_3 < 0x32) {
    cVar2 = 0x00;
  }
  else {
    cVar2 = 0x03;
  }
  (&DAT_0216e3f7)[iVar1] = cVar2;
LAB_0204f740:
  if (param_3 == 0x3a) {
    param_1 = param_1 + 0x08;
  }
  if (param_3 == 0x3a) {
    cVar2 = param_2 + 0x02;
  }
  (&DAT_0216e3f4)[iVar1] = param_1;
  if (param_3 != 0x3a) {
    cVar2 = param_2 + -2;
  }
  (&DAT_0216e3f5)[iVar1] = cVar2;
  (&DAT_0216e3f6)[iVar1] = 1;
  FUN_0204a918(&DAT_0216e3dc + iVar1,(&DAT_0216e3f7)[iVar1],param_3 + -0x32,
               &DAT_0216e3dc,param_4);
  return;
}

#pragma pseudocode raw

void FUN_021cd784(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_020394c4();
  cVar1 = *(char *)(iVar2 + 3);
  iVar2 = FUN_020394c4(param_1);
  if (((cVar1 != 0x17) && (-1 < param_2)) &&
     (*(char *)(iVar2 + 0x15) == 0x01)) {
    param_2 = -1;
  }
  switch(cVar1) {
  case 0x00:
    break;
  case 0x01:
    FUN_021ccfd0(param_1,param_2);
    return;
  case 0x02:
    FUN_021cd184(param_1,param_2);
    return;
  case 0x03:
    FUN_021cd10c(param_1,param_2);
    return;
  case 0x04:
    break;
  case 0x05:
    break;
  case 0x06:
    break;
  case 0x07:
    break;
  case 0x08:
    break;
  case 0x09:
    break;
  case 0x0a:
    break;
  case 0x0b:
    break;
  case 0x0c:
    goto LAB_021cd868;
  case 0x0d:
    goto LAB_021cd868;
  case 0x0e:
    goto LAB_021cd868;
  case 0x0f:
    goto LAB_021cd868;
  case 0x10:
    goto LAB_021cd868;
  case 0x11:
    goto LAB_021cd868;
  case 0x12:
LAB_021cd868:
    FUN_021cd230(param_1,param_2,cVar1);
    return;
  case 0x13:
    FUN_021cd3a4(param_1);
    return;
  case 0x14:
    FUN_021cd3d0(param_1);
    return;
  case 0x15:
    break;
  case 0x16:
    break;
  case 0x17:
    FUN_021cd464(param_1,param_2);
    return;
  case 0x18:
    FUN_021cd3fc(param_1);
    return;
  case 0x19:
    break;
  case 0x1a:
    FUN_021cd594(param_1,param_2);
    return;
  case 0x1b:
    FUN_021cd67c(param_1);
    return;
  }
  FUN_021cd754(param_1);
  return;
}

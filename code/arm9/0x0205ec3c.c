#pragma pseudocode raw

void FUN_0205ec3c(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  char *pcVar2;
  undefined1 *puVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (0xbf < param_4) {
    FUN_02008db0();
  }
  FUN_020096bc(&DAT_021805a8,0,param_4);
  FUN_02009750(param_1,&DAT_02180668,param_4);
  switch(param_2) {
  case 0:
    break;
  case 1:
    uVar8 = param_3;
    if (param_4 <= param_3) {
      return;
    }
    do {
      uVar4 = 0xffff;
      uVar6 = 0;
      if (param_3 < param_4) {
        pcVar2 = &DAT_021805a8 + param_3;
        puVar3 = &DAT_02180668 + param_3;
        uVar7 = param_3;
        do {
          if (*pcVar2 != 0x01) {
            iVar5 = FUN_020394c4(*puVar3);
            if (*(ushort *)(iVar5 + 0x20) < uVar4) {
              uVar6 = uVar7;
              uVar4 = *(ushort *)(iVar5 + 0x20);
            }
          }
          pcVar2 = pcVar2 + 1;
          puVar3 = puVar3 + 1;
          uVar7 = uVar7 + 1;
        } while (uVar7 < param_4);
      }
      *(undefined1 *)(param_1 + uVar8) = (&DAT_02180668)[uVar6];
      uVar8 = uVar8 + 1;
      (&DAT_021805a8)[uVar6] = 1;
    } while (uVar8 < param_4);
    return;
  case 2:
    uVar8 = param_3;
    if (param_4 <= param_3) {
      return;
    }
    do {
      iVar5 = 0xffff;
      uVar6 = 0;
      if (param_3 < param_4) {
        pcVar2 = &DAT_021805a8 + param_3;
        puVar3 = &DAT_02180668 + param_3;
        uVar7 = param_3;
        do {
          if ((*pcVar2 != 0x01) &&
             (iVar1 = FUN_020396c8(*puVar3), iVar1 < iVar5)) {
            iVar5 = iVar1;
            uVar6 = uVar7;
          }
          pcVar2 = pcVar2 + 1;
          puVar3 = puVar3 + 1;
          uVar7 = uVar7 + 1;
        } while (uVar7 < param_4);
      }
      *(undefined1 *)(param_1 + uVar8) = (&DAT_02180668)[uVar6];
      uVar8 = uVar8 + 1;
      (&DAT_021805a8)[uVar6] = 1;
    } while (uVar8 < param_4);
    return;
  case 3:
    FUN_02009750(&DAT_021804e8,param_1,param_4);
    return;
  case 4:
    FUN_0205ef04(param_1,param_3,param_4,0);
    FUN_0205ef04(param_1,param_3,param_4,1);
    return;
  case 5:
    FUN_0205ef04(param_1,param_3,param_4,2);
    return;
  case 6:
    FUN_0205ef04(param_1,param_3,param_4,0);
    FUN_0205ef04(param_1,param_3,param_4,1);
    FUN_0205ef04(param_1,param_3,param_4,3);
    return;
  default:
    return;
  }
  uVar8 = param_3;
  if (param_4 <= param_3) {
    return;
  }
  do {
    uVar4 = 0xffff;
    uVar6 = 0;
    if (param_3 < param_4) {
      pcVar2 = &DAT_021805a8 + param_3;
      puVar3 = &DAT_02180668 + param_3;
      uVar7 = param_3;
      do {
        if (*pcVar2 != 0x01) {
          iVar5 = FUN_020394c4(*puVar3);
          if (*(ushort *)(iVar5 + 0x22) < uVar4) {
            uVar6 = uVar7;
            uVar4 = *(ushort *)(iVar5 + 0x22);
          }
        }
        pcVar2 = pcVar2 + 1;
        puVar3 = puVar3 + 1;
        uVar7 = uVar7 + 1;
      } while (uVar7 < param_4);
    }
    *(undefined1 *)(param_1 + uVar8) = (&DAT_02180668)[uVar6];
    uVar8 = uVar8 + 1;
    (&DAT_021805a8)[uVar6] = 1;
  } while (uVar8 < param_4);
  return;
}

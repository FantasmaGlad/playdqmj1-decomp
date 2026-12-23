#pragma pseudocode raw

void FUN_022125a8(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 == -1) {
    return;
  }
  FUN_02212520();
  iVar4 = param_1 * 3;
  iVar3 = param_1 * 0x918;
  DAT_0221ed8c = &DAT_0221ed90 + iVar3;
  uVar1 = (undefined1)param_1;
  (&DAT_0221ed92)[iVar3] = uVar1;
  (&DAT_0221ed93)[iVar3] = (char)param_2;
  if (param_1 == param_2) {
    *DAT_0221ed8c = 1;
    goto switchD_02212604_default;
  }
  switch(param_2) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    iVar3 = 0;
    if (DAT_0221e404 != 0) {
      do {
        DAT_0221ed8c = &DAT_0221ed90 + iVar4 * 0x308;
        if (param_1 == iVar3) {
          *DAT_0221ed8c = 1;
        }
        else {
          *DAT_0221ed8c = 7;
          (&DAT_0221ed93)[iVar4 * 0x308] = (char)iVar3;
        }
        iVar3 = iVar3 + 1;
        DAT_0221ed8c[2] = uVar1;
        iVar4 = iVar4 + 1;
        DAT_0221ed8c[1] = *DAT_0221ed8c;
      } while (iVar3 < (int)(uint)DAT_0221e404);
    }
    goto switchD_02212604_default;
  case 4:
    goto LAB_0221263c;
  case 5:
    goto LAB_0221263c;
  case 6:
LAB_0221263c:
    *DAT_0221ed8c = 2;
    goto switchD_02212604_default;
  case 7:
    iVar3 = 0;
    if (DAT_0221e405 != 0) {
      do {
        iVar5 = iVar4 * 0x308;
        DAT_0221ed8c = &DAT_0221ed90 + iVar5;
        (&DAT_0221ed90)[iVar5] = 2;
        (&DAT_0221ed92)[iVar5] = uVar1;
        cVar2 = (char)iVar3;
        iVar3 = iVar3 + 1;
        DAT_0221ed8c[3] = cVar2 + 0x04;
        iVar4 = iVar4 + 1;
        DAT_0221ed8c[1] = *DAT_0221ed8c;
      } while (iVar3 < (int)(uint)DAT_0221e405);
    }
  default:
    goto switchD_02212604_default;
  }
  *DAT_0221ed8c = 7;
switchD_02212604_default:
  DAT_0221ed8c[1] = *DAT_0221ed8c;
  return;
}

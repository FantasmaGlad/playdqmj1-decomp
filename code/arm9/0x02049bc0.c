#pragma pseudocode raw

void FUN_02049bc0(int param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar7 = 0;
  do {
    FUN_020492f8(*(undefined1 *)(param_1 + uVar7 + 0xa0));
    uVar7 = uVar7 + 1 & 0xff;
  } while (uVar7 < 3);
  uVar7 = 0;
  do {
    iVar4 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    if (*(char *)(iVar4 + uVar7 + 0xd) == 0x00) break;
    iVar4 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    iVar4 = iVar4 + uVar7;
    iVar6 = param_1 + uVar7;
    uVar7 = uVar7 + 1 & 0xff;
    *(undefined1 *)(iVar6 + 0xca) = *(undefined1 *)(iVar4 + 0xd);
  } while (uVar7 < 5);
  uVar7 = 0;
  do {
    iVar4 = param_1 + uVar7;
    uVar7 = uVar7 + 1 & 0xff;
    if (0x7f < *(byte *)(iVar4 + 0xca)) {
      *(undefined1 *)(iVar4 + 0xca) = 0;
    }
  } while (uVar7 < 0x28);
  uVar7 = 0;
  do {
    uVar8 = uVar7;
    if (*(char *)(param_1 + uVar7 + 0xca) == 0x00) {
      while (uVar8 < 0x28) {
        iVar4 = param_1 + uVar8;
        cVar1 = *(char *)(iVar4 + 0xca);
        if (cVar1 != 0x00) {
          *(char *)(param_1 + uVar7 + 0xca) = cVar1;
          uVar8 = 0x28;
        }
        uVar8 = uVar8 + 1 & 0xff;
        if (cVar1 != 0x00) {
          *(undefined1 *)(iVar4 + 0xca) = 0;
        }
      }
    }
    uVar7 = uVar7 + 1 & 0xff;
  } while (uVar7 < 0x28);
  uVar7 = 0;
  do {
    iVar4 = param_1 + uVar7;
    uVar8 = FUN_0204a3c8(*(undefined1 *)(iVar4 + 0xa0),
                         *(undefined1 *)(iVar4 + 0xa3));
    uVar9 = 0;
    do {
      iVar6 = FUN_020492f8(*(undefined1 *)(iVar4 + 0xa0));
      bVar2 = *(byte *)(iVar6 + uVar9 * 4 + 0xa0);
      if ((bVar2 != 0) && (uVar9 != 0)) {
        uVar10 = 0;
        do {
          iVar6 = param_1 + uVar10;
          bVar5 = false;
          bVar3 = *(byte *)(iVar6 + 0xca);
          if (bVar2 < 0x1c) {
            if (bVar3 == 0x19 && bVar2 == 0x1a) {
              FUN_020497fc(param_1,bVar2,param_2,uVar7,bVar3,uVar9);
              *(byte *)(iVar6 + 0xca) = bVar2;
              bVar5 = true;
            }
            else if (bVar3 == 0x1a && bVar2 == 0x19) {
              FUN_020497fc(param_1,bVar2,param_2,uVar7,bVar3,uVar9);
              bVar5 = true;
            }
            else if (bVar3 == 0) {
              FUN_020497fc(param_1,bVar2,param_2,uVar7,0,uVar9);
              *(byte *)(iVar6 + 0xca) = bVar2;
              bVar5 = true;
            }
            else if (bVar2 == bVar3) {
              FUN_020497fc(param_1,bVar2,param_2,uVar7,bVar3,uVar9);
              bVar5 = true;
            }
          }
          else if (bVar3 == 0) {
            FUN_020497fc(param_1,bVar2,param_2,uVar7,0,uVar9);
            *(byte *)(iVar6 + 0xca) = bVar2;
            bVar5 = true;
          }
        } while ((!bVar5) && (uVar10 = uVar10 + 1 & 0xff, uVar10 < 0x28));
      }
      uVar9 = uVar9 + 1 & 0xff;
    } while (uVar9 <= uVar8);
    uVar7 = uVar7 + 1 & 0xff;
  } while (uVar7 < 3);
  return;
}

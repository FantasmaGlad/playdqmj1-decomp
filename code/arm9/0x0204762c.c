#pragma pseudocode raw

byte FUN_0204762c(int param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  short extraout_r1;
  undefined2 extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  
  iVar6 = FUN_02041998();
  iVar3 = param_1 * 0x28;
  sVar4 = (ushort)(byte)(&DAT_02166cbb)[iVar3] *
          (ushort)(byte)(&DAT_02166cbc)[iVar3];
  if ((((&DAT_02166cb4)[iVar3] & 1) == 0) && ((*(ushort *)(iVar6 + 2) & 2) != 0)
     ) {
    if (((byte)(&DAT_02166cb4)[iVar3] & 7) >> 2 != 0) {
      FUN_02042550(0x3a);
      FUN_02047930(param_1);
      if (*(short *)(&DAT_02166cb2 + iVar3) != -1) {
        *(short *)(&DAT_02166cb0 + iVar3) = *(short *)(&DAT_02166cb2 + iVar3);
      }
      (&DAT_02166cb4)[iVar3] = (&DAT_02166cb4)[iVar3] & 0xfe | 3;
    }
    (&DAT_02166cba)[iVar3] = 0;
    FUN_02047a38(param_1);
  }
  if ((((&DAT_02166cb4)[iVar3] & 1) == 0) &&
     ((*(ushort *)(iVar6 + 2) & 0x601) != 0)) {
    FUN_02042550(0x39);
    (&DAT_02166cb4)[iVar3] = (&DAT_02166cb4)[iVar3] & 0xfe | 1;
    (&DAT_02166cba)[iVar3] = 0;
    FUN_02047a38(param_1);
  }
  if ((((&DAT_02166cb4)[iVar3] & 1) == 0) &&
     ((*(ushort *)(iVar6 + 6) & 0xf0) != 0)) {
    FUN_02042550(0x3c);
    FUN_02047930(param_1);
    (&DAT_02166cba)[iVar3] = 0;
    if ((*(ushort *)(iVar6 + 6) & 0x40) != 0) {
      bVar1 = (&DAT_02166cbb)[iVar3];
      uVar7 = FUN_020273e8(*(undefined2 *)(&DAT_02166cb0 + iVar3),bVar1);
      FUN_020273e8(uVar7,(&DAT_02166cbc)[iVar3]);
      if (extraout_r1_01 == 0) {
        sVar5 = *(short *)(&DAT_02166cb0 + iVar3) + (sVar4 - (ushort)bVar1);
      }
      else {
        sVar5 = *(short *)(&DAT_02166cb0 + iVar3) - (ushort)bVar1;
      }
      *(short *)(&DAT_02166cb0 + iVar3) = sVar5;
      if (*(ushort *)(&DAT_02166cb6 + iVar3) <=
          *(ushort *)(&DAT_02166cb0 + iVar3)) {
        do {
          *(ushort *)(&DAT_02166cb0 + iVar3) =
               *(short *)(&DAT_02166cb0 + iVar3) -
               (ushort)(byte)(&DAT_02166cbb)[iVar3];
        } while (*(ushort *)(&DAT_02166cb6 + iVar3) <=
                 *(ushort *)(&DAT_02166cb0 + iVar3));
      }
    }
    if ((*(ushort *)(iVar6 + 6) & 0x80) != 0) {
      bVar1 = (&DAT_02166cbb)[iVar3];
      uVar7 = FUN_020273e8((uint)*(ushort *)(&DAT_02166cb0 + iVar3) +
                           (uint)bVar1,(uint)bVar1);
      FUN_020273e8(uVar7,(&DAT_02166cbc)[iVar3]);
      if (extraout_r1_02 == 0) {
        sVar5 = *(short *)(&DAT_02166cb0 + iVar3) - (sVar4 - (ushort)bVar1);
      }
      else {
        sVar5 = *(short *)(&DAT_02166cb0 + iVar3) + (ushort)bVar1;
      }
      *(short *)(&DAT_02166cb0 + iVar3) = sVar5;
      uVar2 = *(ushort *)(&DAT_02166cb0 + iVar3);
      if (*(ushort *)(&DAT_02166cb6 + iVar3) <= uVar2) {
        FUN_020273e8(uVar2,(&DAT_02166cbb)[iVar3]);
        sVar5 = FUN_020273e8(uVar2,sVar4);
        *(short *)(&DAT_02166cb0 + iVar3) = sVar4 * sVar5 + extraout_r1;
      }
    }
    if ((*(ushort *)(iVar6 + 6) & 0x20) != 0) {
      bVar1 = (&DAT_02166cbb)[iVar3];
      FUN_020273e8(*(undefined2 *)(&DAT_02166cb0 + iVar3),bVar1);
      if (extraout_r1_03 == 0) {
        sVar5 = *(short *)(&DAT_02166cb0 + iVar3) - (sVar4 - (bVar1 - 1));
      }
      else {
        sVar5 = *(short *)(&DAT_02166cb0 + iVar3) + -1;
      }
      *(short *)(&DAT_02166cb0 + iVar3) = sVar5;
      if (*(ushort *)(&DAT_02166cb6 + iVar3) <=
          *(ushort *)(&DAT_02166cb0 + iVar3)) {
        *(ushort *)(&DAT_02166cb0 + iVar3) =
             (ushort)(byte)(&DAT_02166cb9)[iVar3] * sVar4 +
             *(ushort *)(&DAT_02166cb0 + iVar3);
        if (*(ushort *)(&DAT_02166cb6 + iVar3) <=
            *(ushort *)(&DAT_02166cb0 + iVar3)) {
          *(ushort *)(&DAT_02166cb0 + iVar3) =
               *(ushort *)(&DAT_02166cb6 + iVar3) - 1;
        }
      }
    }
    if ((*(ushort *)(iVar6 + 6) & 0x10) != 0) {
      bVar1 = (&DAT_02166cbb)[iVar3];
      FUN_020273e8(*(ushort *)(&DAT_02166cb0 + iVar3) + 1,bVar1);
      if (extraout_r1_04 == 0) {
        sVar5 = *(short *)(&DAT_02166cb0 + iVar3) + (sVar4 - (bVar1 - 1));
      }
      else {
        sVar5 = *(short *)(&DAT_02166cb0 + iVar3) + 1;
      }
      *(short *)(&DAT_02166cb0 + iVar3) = sVar5;
      if (*(ushort *)(&DAT_02166cb6 + iVar3) <=
          *(ushort *)(&DAT_02166cb0 + iVar3)) {
        FUN_020273e8(*(ushort *)(&DAT_02166cb0 + iVar3),sVar4);
        *(undefined2 *)(&DAT_02166cb0 + iVar3) = extraout_r1_00;
      }
    }
    FUN_02047a38(param_1);
  }
  FUN_02047bac(param_1);
  return (&DAT_02166cb4)[iVar3] & 1;
}

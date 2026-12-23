#pragma pseudocode raw

void FUN_021c6b1c(uint param_1)

{
  short sVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  
  iVar7 = param_1 * 0x26c;
  piVar6 = (int *)((uint)*(ushort *)(&DAT_0221bcda + iVar7) * 0xc + DAT_0221bcd4
                  );
  iVar5 = **(int **)(&DAT_0221bd54 + iVar7);
  if ((&DAT_0221bcd8)[iVar7] != 0x00) {
    return;
  }
  switch(*(undefined4 *)(&DAT_0221bec8 + iVar7)) {
  case 0:
    *(undefined4 *)(&DAT_0221bec4 + iVar7) = 0;
    return;
  case 1:
    lVar2 = (longlong)
            (*(int *)(&DAT_0221bf3c + iVar7) - *(int *)(&DAT_0221bd6c + iVar7))
            * (longlong)
              (*(int *)(&DAT_0221bf3c + iVar7) - *(int *)(&DAT_0221bd6c + iVar7)
              ) + (longlong)
                  (*(int *)(&DAT_0221bf34 + iVar7) -
                  *(int *)(&DAT_0221bd64 + iVar7)) *
                  (longlong)
                  (*(int *)(&DAT_0221bf34 + iVar7) -
                  *(int *)(&DAT_0221bd64 + iVar7)) +
                  (longlong)
                  (*(int *)(&DAT_0221bf38 + iVar7) -
                  *(int *)(&DAT_0221bd68 + iVar7)) *
                  (longlong)
                  (*(int *)(&DAT_0221bf38 + iVar7) -
                  *(int *)(&DAT_0221bd68 + iVar7)) >> 0xc;
    uVar4 = (uint)lVar2;
    iVar3 = (int)((ulonglong)lVar2 >> 0x20);
    if ((((int)(iVar3 - ((uVar4 < 0xffffff33) - 1)) < 0 !=
          (SBORROW4(iVar3,-1) != SBORROW4(iVar3 + 1,(uint)(uVar4 < 0xffffff33)))
         ) || ((int)-(iVar3 + (uint)(0xcd < uVar4)) < 0 !=
               (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)(0xcd < uVar4))))) &&
       ((sVar1 = *(short *)(&DAT_0221bf32 + iVar7),
        *(short *)(&DAT_0221bf32 + iVar7) = sVar1 + 1,
        (int)sVar1 == ((int)sVar1 / 0xc) * 0xc &&
        ((&DAT_0221d608)[param_1 * 0x1f8] != -1)))) {
      FUN_02042550();
    }
    *(undefined4 *)(&DAT_0221bf34 + iVar7) =
         *(undefined4 *)(&DAT_0221bd64 + iVar7);
    *(undefined4 *)(&DAT_0221bf38 + iVar7) =
         *(undefined4 *)(&DAT_0221bd68 + iVar7);
    *(undefined4 *)(&DAT_0221bf3c + iVar7) =
         *(undefined4 *)(&DAT_0221bd6c + iVar7);
    iVar3 = FUN_021c736c(param_1);
    bVar8 = iVar3 == 0;
    if (bVar8) {
      iVar3 = *piVar6;
    }
    if (bVar8 && iVar5 == iVar3) {
      *(undefined4 *)(&DAT_0221bcdc + iVar7) = 1;
      return;
    }
    return;
  case 2:
    break;
  case 3:
    iVar3 = FUN_021c736c();
    if (iVar3 != 0) {
      *(undefined4 *)(&DAT_0221bce4 + iVar7) = 1;
      return;
    }
    if (iVar5 == piVar6[1]) {
      *(undefined4 *)(&DAT_0221bce4 + iVar7) = 1;
      return;
    }
    return;
  case 4:
    iVar5 = FUN_021c736c();
    if (iVar5 == 0) {
      *(undefined4 *)(&DAT_0221bce8 + iVar7) = 0;
      return;
    }
    *(undefined4 *)(&DAT_0221bce8 + iVar7) = 1;
    return;
  case 5:
    if (**(int **)(&DAT_0221bd54 + iVar7) <
        (int)((uint)*(ushort *)((*(int **)(&DAT_0221bd54 + iVar7))[2] + 4) *
              0x1000 + -1)) {
      return;
    }
    if ((((&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2] == 0x02) &&
        (iVar5 = FUN_02048984(DAT_0221e40a), iVar5 != 0)) &&
       (param_1 == (byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2])) {
      FUN_021c736c(param_1);
      *(undefined4 *)(&DAT_0221bec4 + iVar7) = 0;
      return;
    }
    if ((int)(short)(&DAT_0221d2c2)[param_1 * 4] <
        (int)(uint)(ushort)(&DAT_0221d4ce)[param_1 * 0xfc]) {
      FUN_021c736c(param_1);
    }
    *(undefined4 *)(&DAT_0221bec4 + iVar7) = 0;
    return;
  case 6:
    if (*(int *)(&DAT_0221bf24 + iVar7) == 0) {
      return;
    }
    if ((byte)(&DAT_0221bf28)[iVar7] < 2) {
      (&DAT_0221bf28)[iVar7] = (&DAT_0221bf28)[iVar7] - 2;
    }
    else {
      *(undefined4 *)(&DAT_0221bec4 + iVar7) = 0;
      *(undefined4 *)(&DAT_0221bf24 + iVar7) = 0;
      (&DAT_0221bf28)[iVar7] = 0;
      (&DAT_0221bcf0)[param_1 * 0x9b] = 0;
      FUN_021c6f04();
    }
    (&DAT_0221bdf8)[iVar7] = (&DAT_0221bf28)[iVar7];
    return;
  case 7:
    if (*(int *)(&DAT_0221bf2c + iVar7) == 0) {
      return;
    }
    if ((byte)(&DAT_0221bf30)[iVar7] < 0x1d) {
      (&DAT_0221bf30)[iVar7] = (&DAT_0221bf30)[iVar7] + 2;
      (&DAT_0221bcf0)[param_1 * 0x9b] = 1;
    }
    else {
      *(undefined4 *)(&DAT_0221bec4 + iVar7) = 0;
      *(undefined4 *)(&DAT_0221bf2c + iVar7) = 0;
      (&DAT_0221bf30)[iVar7] = 0;
      FUN_021c6f04();
    }
    (&DAT_0221bdf8)[iVar7] = (&DAT_0221bf30)[iVar7];
    return;
  default:
    return;
  }
  iVar3 = FUN_021c736c();
  if (iVar3 != 0) {
    *(undefined4 *)(&DAT_0221bce0 + iVar7) = 1;
    return;
  }
  if (iVar5 == piVar6[2]) {
    *(undefined4 *)(&DAT_0221bce0 + iVar7) = 1;
    return;
  }
  return;
}

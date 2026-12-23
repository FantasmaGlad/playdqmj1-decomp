#pragma pseudocode raw

bool FUN_021acdfc(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  bool bVar7;
  
  if (DAT_021fd05c == 0) {
    FUN_02037d4c(0xf8,0,param_3,param_4,param_4);
    DAT_021fd05c = 5;
  }
  if (DAT_021fd05c < 10) {
    DAT_021fd05c = DAT_021fd05c + 1;
  }
  if (DAT_021fd05c == 10) {
    uVar2 = FUN_021bb23c();
    FUN_020380a8(0xf8,uVar2,0);
    FUN_020425cc(0x10);
    DAT_021fd05d = 0;
    DAT_021fd05c = 0x14;
  }
  if ((DAT_021fd05c == 0x14) &&
     (bVar6 = DAT_021fd05d + 1, bVar5 = DAT_021fd05d + 1, DAT_021fd05d = bVar6,
     0x1e < bVar5)) {
    FUN_021bccec(1);
    iVar3 = FUN_021bb248(0);
    DAT_021fd060 = *(int *)(iVar3 + 4);
    iVar3 = FUN_021abbe4(0);
    DAT_021fd064 = *(undefined4 *)(iVar3 + 0xa0);
    DAT_021fd068 = 0x1e000;
    DAT_021fd05d = 0;
    DAT_021fd05c = 0x1e;
  }
  if (DAT_021fd05c == 0x1e) {
    if (DAT_021fd05d == 0) {
      uVar2 = FUN_02026ccc(0);
      FUN_02026f48(uVar2,0x3f000000);
    }
    else {
      uVar2 = FUN_02026ccc((uint)DAT_021fd05d << 0xc);
      FUN_020260b0(0x3f000000,uVar2);
    }
    uVar4 = FUN_02026c58();
    sVar1 = (&DAT_02068978)
            [((int)((((int)uVar4 >> 0x1f) * 0xb60b60b +
                     uVar4 * 0xb6 + (int)((ulonglong)uVar4 * 0xb60b60b >> 0x20)
                     + 0x800 & 0xfffffff) >> 0xc) >> 4) * 2 + 1];
    iVar3 = FUN_021bb23c();
    *(int *)(iVar3 + 0x74) = DAT_021fd060 + (0x1000 - sVar1) * 0x20;
    *(undefined4 *)(iVar3 + 0x210) = *(undefined4 *)(iVar3 + 0x70);
    *(undefined4 *)(iVar3 + 0x214) = *(undefined4 *)(iVar3 + 0x74);
    *(undefined4 *)(iVar3 + 0x218) = *(undefined4 *)(iVar3 + 0x78);
    DAT_021fd05d = DAT_021fd05d + 3;
    if (0x5a < DAT_021fd05d) {
      DAT_021fd05c = 0x32;
    }
  }
  if (DAT_021fd05c == 0x32) {
    FUN_02038a48(1,1,0x14);
    DAT_021fd05d = 0;
    DAT_021fd05c = 0x33;
  }
  if ((DAT_021fd05c == 0x33) &&
     (DAT_021fd05d = DAT_021fd05d + 1, 0x14 < DAT_021fd05d)) {
    DAT_021fd05c = 100;
  }
  bVar7 = DAT_021fd05c == 100;
  if (bVar7) {
    FUN_021ab824();
    FUN_021bccec(0);
    FUN_02037eec(0xf8);
    DAT_021fd05c = 0;
  }
  return bVar7;
}

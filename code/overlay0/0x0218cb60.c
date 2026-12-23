#pragma pseudocode raw

void FUN_0218cb60(uint param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  bool bVar9;
  
  DAT_021e2d80._0_2_ = (undefined2)param_1;
  DAT_021e2d6c = param_2;
  DAT_021e2d70 = param_3;
  FUN_0203b168();
  iVar6 = 9;
  DAT_021e2e1e = (undefined2)
                 ((int)((uint)*(ushort *)(param_2 + 0xaa) +
                       (uint)*(ushort *)(param_3 + 0xaa)) >> 2);
  if (param_2[0x9f] == -0x6b) {
    iVar6 = 0;
  }
  if (param_2[0x9f] == -0x6a) {
    iVar6 = 1;
  }
  if (param_3[0x9f] == -0x6b) {
    if (iVar6 == 1) {
      iVar6 = 9;
    }
    else {
      iVar6 = 0;
    }
  }
  if (param_3[0x9f] == -0x6a) {
    if (iVar6 == 0) {
      iVar6 = 9;
    }
    else {
      iVar6 = 1;
    }
  }
  if (iVar6 == 9) {
    uVar4 = FUN_0203e650();
    if (uVar4 % 0x11 == 0) {
      iVar6 = 2;
    }
    else {
      bVar3 = FUN_0203e650();
      iVar6 = (int)(char)(bVar3 & 1);
    }
  }
  DAT_021e2d84 = iVar6;
  iVar6 = FUN_02047dd8(param_1);
  puVar7 = &DAT_021e2d74;
  if ((*(ushort *)(iVar6 + 4) & 0xff) >> 4 == 8) {
    DAT_021e2d84 = 2;
  }
  DAT_021e2de8 = (short)((int)((uint)*(ushort *)(param_2 + 0x74) +
                              (uint)*(ushort *)(param_3 + 0x74)) >> 2);
  DAT_021e2dea = (undefined2)
                 ((int)((uint)*(ushort *)(param_2 + 0x76) +
                       (uint)*(ushort *)(param_3 + 0x76)) >> 2);
  DAT_021e2dec = (undefined2)
                 ((int)((uint)*(ushort *)(param_2 + 0x78) +
                       (uint)*(ushort *)(param_3 + 0x78)) >> 2);
  DAT_021e2dee = (undefined2)
                 ((int)((uint)*(ushort *)(param_2 + 0x7a) +
                       (uint)*(ushort *)(param_3 + 0x7a)) >> 2);
  DAT_021e2df0 = (undefined2)
                 ((int)((uint)*(ushort *)(param_2 + 0x7c) +
                       (uint)*(ushort *)(param_3 + 0x7c)) >> 2);
  DAT_021e2df2 = (undefined2)
                 ((int)((uint)*(ushort *)(param_2 + 0x7e) +
                       (uint)*(ushort *)(param_3 + 0x7e)) >> 2);
  if (DAT_021e2de8 == 0) {
    DAT_021e2de8 = 1;
  }
  iVar6 = 0;
  DAT_021e2df6 = DAT_021e2de8;
  puVar5 = &DAT_02099e04;
  DAT_021e2d6c = param_2;
  DAT_021e2d70 = param_3;
  DAT_021e2dfa = DAT_021e2dea;
  DAT_021e2dfc = DAT_021e2dec;
  DAT_021e2dfe = DAT_021e2dee;
  DAT_021e2e00 = DAT_021e2df0;
  DAT_021e2e02 = DAT_021e2df2;
  do {
    iVar6 = iVar6 + 1;
    *(undefined1 *)(puVar7 + 0x3e) = *puVar5;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
    puVar5 = puVar5 + 1;
  } while (iVar6 < 0xb);
  bVar3 = DAT_021e2d6c[0x14];
  if (bVar3 <= (byte)DAT_021e2d70[0x14]) {
    bVar3 = DAT_021e2d70[0x14];
  }
  DAT_021e2d88._0_1_ = bVar3 + 1;
  if (99 < (byte)DAT_021e2d88) {
    DAT_021e2d88._0_1_ = 99;
  }
  DAT_021e2de6 = 1;
  DAT_021e2de7 = 0x32;
  if (0x32 < (byte)DAT_021e2d6c[0x73]) {
    DAT_021e2de7 = DAT_021e2d6c[0x73];
  }
  if (DAT_021e2de7 < (byte)DAT_021e2d70[0x73]) {
    DAT_021e2de7 = DAT_021e2d70[0x73];
  }
  if (((4 < (byte)DAT_021e2d88) &&
      (0x13 < (uint)(byte)DAT_021e2d6c[0x72] + (uint)(byte)DAT_021e2d70[0x72]))
     && (DAT_021e2de7 < 0x4b)) {
    DAT_021e2de7 = 0x4b;
  }
  if ((9 < (byte)DAT_021e2d88) &&
     (0x27 < (uint)(byte)DAT_021e2d6c[0x72] + (uint)(byte)DAT_021e2d70[0x72])) {
    DAT_021e2de7 = 99;
  }
  DAT_021e2e78 = *(undefined2 *)(DAT_021e2d6c + 0xc);
  DAT_021e2ea8 = *(undefined2 *)(DAT_021e2d6c + 0x104);
  DAT_021e2ec0 = *(undefined2 *)(DAT_021e2d6c + 0x11c);
  DAT_021e2e90 = *(undefined2 *)(DAT_021e2d70 + 0xc);
  DAT_021e2ed8 = *(undefined2 *)(DAT_021e2d70 + 0x104);
  DAT_021e2ef0 = *(undefined2 *)(DAT_021e2d70 + 0x11c);
  DAT_021e2de4 = 4;
  cVar2 = DAT_021e2d6c[0x70];
  bVar9 = cVar2 != 0x05;
  if (bVar9) {
    cVar2 = DAT_021e2d70[0x70];
  }
  if ((!bVar9 || cVar2 == 0x05) &&
     (iVar6 = FUN_02047dd8((undefined2)DAT_021e2d80),
     (*(ushort *)(iVar6 + 4) & 0xff) >> 4 != 8)) {
    DAT_021e2de4 = 5;
  }
  puVar7 = &DAT_021e2d74;
  iVar6 = 0;
  puVar5 = DAT_021e2d6c;
  puVar8 = DAT_021e2d70;
  do {
    iVar6 = iVar6 + 1;
    *(undefined1 *)((int)puVar7 + 0x106) = *puVar5;
    puVar1 = puVar5 + 0xf8;
    puVar5 = puVar5 + 1;
    *(undefined1 *)((int)puVar7 + 0x111) = *puVar1;
    *(undefined1 *)((int)puVar7 + 0x11e) = *puVar8;
    puVar1 = puVar8 + 0xf8;
    puVar8 = puVar8 + 1;
    *(undefined1 *)((int)puVar7 + 0x129) = *puVar1;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  } while (iVar6 < 0xb);
  FUN_0203aee0(param_1 & 0xffff);
  puVar7 = &DAT_021e2d6c;
  DAT_021e2e67 = 0;
  if (DAT_021e2d6c[0xf2] == 0x00) {
    puVar7 = (undefined4 *)(uint)(byte)DAT_021e2d70[0xf2];
  }
  DAT_021e2e66 = DAT_021e2d6c[0xf2] != 0x00 || puVar7 != (undefined4 *)0x0;
  FUN_0203d174(&DAT_021e2d74);
  FUN_0203d85c(&DAT_021e2d74);
  return;
}

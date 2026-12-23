#pragma pseudocode raw

undefined1 FUN_021c7dc4(int param_1,undefined1 param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined1 *puVar5;
  bool bVar6;
  bool bVar7;
  
  iVar4 = (uint)((DAT_0221e408 & 4) != DAT_0221e402) + param_3 * 2;
  pcVar3 = (char *)(DAT_0221d03c + (param_1 + iVar4 * 0x100) * 7);
  if ((param_3 < 6) && (param_1 == 0)) {
    switch((&DAT_0221d514)[(uint)DAT_0221e408 * 0x1f8]) {
    case 0x7d:
      break;
    case 0x7e:
      break;
    case 0x7f:
      break;
    case 0x80:
      break;
    case 0x81:
      break;
    case 0x82:
      break;
    case 0x83:
      break;
    case 0x84:
      break;
    case 0x85:
      break;
    case 0x86:
      break;
    default:
      goto switchD_021c7e28_default;
    }
    if ((&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2] != 0x02) {
      pcVar3 = (char *)(DAT_0221d038 + iVar4 * 7);
    }
  }
switchD_021c7e28_default:
  puVar5 = &DAT_0221d0c4;
  iVar4 = 0;
  DAT_0221d0c4 = (undefined1)param_1;
  DAT_0221d0cc = 0;
  DAT_0221d0cd = *pcVar3;
  DAT_0221d0ce = pcVar3[1];
  DAT_0221d0cf = pcVar3[2];
  DAT_0221d0d0 = pcVar3[3];
  DAT_0221d0d1 = 0;
  DAT_0221d0d2 = 0;
  DAT_0221d0d3 = 0;
  DAT_0221d0d4 = 0;
  DAT_0221d0d8 = 0;
  DAT_0221d0dc = 0;
  DAT_0221d0e0 = 0;
  DAT_0221d0e1 = pcVar3[4];
  DAT_0221d0e2 = pcVar3[5];
  DAT_0221d0e3 = pcVar3[6];
  DAT_0221d0c5 = param_2;
  DAT_0221d0c8 = param_3;
  do {
    puVar5[0x20] = 0;
    iVar4 = iVar4 + 1;
    puVar5[0x23] = 0;
    puVar5 = puVar5 + 1;
  } while (iVar4 < 3);
  uVar2 = 0;
  DAT_0221d0ea = 0;
  DAT_0221d0eb = 0;
  DAT_0221d0ec = 0;
  bVar6 = DAT_0221d0cd == 0x00;
  cVar1 = DAT_0221d0cd;
  if (bVar6) {
    cVar1 = DAT_0221d0ce;
  }
  bVar7 = bVar6 && cVar1 == 0x00;
  if (bVar6 && cVar1 == 0x00) {
    bVar7 = DAT_0221d0cf == 0x00;
  }
  if ((!bVar7 || DAT_0221d0d0 != 0x00) || DAT_0221d0e3 != 0x00) {
    DAT_0221d0cc = 1;
  }
  DAT_0221d0c0 = 0;
  do {
    (&DAT_0221d040)[uVar2] = 0;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x20);
  if (DAT_0221d0e1 != -1) {
    FUN_02042550();
  }
  if (DAT_0221d0e2 != -1) {
    FUN_020425cc();
  }
  FUN_021c7fb0();
  return DAT_0221d0cc;
}

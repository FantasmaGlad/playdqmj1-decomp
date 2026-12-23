#pragma pseudocode raw

void FUN_021e25d4(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  
  if (((((&DAT_0221e508)[(int)(uint)DAT_0221e402 >> 2] == 0x01) ||
       ((&DAT_0221e508)[(int)(uint)DAT_0221e402 >> 2] == 0x02)) &&
      ((param_1 & 4) == (uint)DAT_0221e402)) &&
     ((&DAT_0221d4ba)
      [(uint)(byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e402 >> 2] * 0x1f8] ==
      0x00)) {
    (&DAT_0221d5d8)[param_1 * 0x1f8] =
         (&DAT_0221e50a)[(int)(uint)DAT_0221e402 >> 2];
    return;
  }
  iVar3 = (int)(uint)DAT_0221e403 >> 2;
  if ((((byte)((&DAT_0221e508)[iVar3] - 1) < 2) &&
      ((param_1 & 4) == (uint)DAT_0221e403)) &&
     ((&DAT_0221d4ba)[(uint)(byte)(&DAT_0221e50a)[iVar3] * 0x1f8] == 0x00)) {
    (&DAT_0221d5d8)[param_1 * 0x1f8] = (&DAT_0221e50a)[iVar3];
    return;
  }
  uVar1 = (uint)DAT_0221e400;
  bVar4 = uVar1 != 0x80;
  bVar5 = uVar1 != 0x40;
  bVar6 = uVar1 != 0x41;
  bVar7 = uVar1 != 2;
  if (((bVar4 && bVar5) && bVar6) && bVar7) {
    uVar1 = param_1 & 4;
  }
  if ((((bVar4 && bVar5) && bVar6) && bVar7) && uVar1 != DAT_0221e402) {
    iVar2 = (uint)(byte)(&DAT_0221d5d7)[param_1 * 0x1f8] * 3 +
            ((byte)(&DAT_0221d5dc)[param_1 * 0x1f8] & 7);
    iVar3 = DAT_0221ea44;
  }
  else {
    iVar2 = (uint)(byte)(&DAT_0221d5db)[param_1 * 0x1f8] +
            (uint)(byte)(&DAT_0221d5d7)[param_1 * 0x1f8] * 5;
    iVar3 = DAT_0221ea40;
  }
  (*(code *)(&PTR_FUN_0221b5f8)[*(byte *)(iVar3 + iVar2)])();
  return;
}

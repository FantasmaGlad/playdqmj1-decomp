#pragma pseudocode raw

void FUN_021c8284(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  undefined1 *puVar8;
  
  puVar8 = &DAT_0221d0c4;
  uVar7 = 0;
  cVar6 = 0x00;
  iVar5 = 0;
  uVar2 = 0;
  if (DAT_0221d0ea != 0) {
    do {
      if (puVar8[0x20] != 0x00) {
        iVar3 = (uint)(byte)puVar8[0x23] * 0x26c;
        bVar1 = (&DAT_0221bdf8)[iVar3];
        if (bVar1 == 0) {
          FUN_021c72e8((uint)(byte)puVar8[0x23],0);
          (&DAT_0221bdf8)[(uint)(byte)puVar8[0x23] * 0x26c] = 0x1f;
          puVar8[0x20] = 0;
        }
        else if (bVar1 < 2) {
          (&DAT_0221bdf8)[iVar3] = 0;
        }
        else {
          (&DAT_0221bdf8)[iVar3] = bVar1 - 2;
        }
      }
      uVar2 = (uint)DAT_0221d0ea;
      iVar5 = iVar5 + 1;
      puVar8 = puVar8 + 1;
    } while (iVar5 < (int)uVar2);
  }
  iVar5 = 0;
  if (uVar2 != 0) {
    puVar8 = &DAT_0221d0c4;
    do {
      if (puVar8[0x20] == 0x00) {
        if (iVar5 < 2) {
          puVar4 = &DAT_0221d0c4 + iVar5;
          iVar3 = iVar5;
          do {
            iVar3 = iVar3 + 1;
            puVar4[0x20] = puVar4[0x21];
            puVar4[0x23] = puVar4[0x24];
            puVar4[0x21] = 0;
            puVar4[0x24] = 0;
            puVar4 = puVar4 + 1;
          } while (iVar3 < 2);
        }
        uVar7 = uVar7 + 1;
      }
      else {
        puVar8 = puVar8 + 1;
        iVar5 = iVar5 + 1;
      }
      cVar6 = (char)uVar7;
    } while (((uint)DAT_0221d0ea != (uVar7 & 0xff)) &&
            (iVar5 < (int)(uint)DAT_0221d0ea));
  }
  DAT_0221d0ea = DAT_0221d0ea - cVar6;
  return;
}

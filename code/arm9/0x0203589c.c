#pragma pseudocode raw

undefined4
FUN_0203589c(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  
  puVar6 = &DAT_0221e400;
  iVar1 = FUN_02046fb8();
  iVar1 = iVar1 + 0x6a;
  puVar2 = (undefined1 *)(uint)DAT_0221e400;
  bVar7 = puVar2 != (undefined1 *)0x80;
  bVar8 = puVar2 != (undefined1 *)0x1;
  bVar9 = puVar2 != (undefined1 *)0x11;
  bVar10 = puVar2 != (undefined1 *)0x2;
  bVar11 = puVar2 != (undefined1 *)0x21;
  bVar12 = puVar2 != (undefined1 *)0x40;
  bVar13 = puVar2 != (undefined1 *)0x41;
  if ((((((bVar7 && bVar8) && bVar9) && bVar10) && bVar11) && bVar12) && bVar13)
  {
    puVar2 = (undefined1 *)(uint)DAT_0221e402;
    puVar6 = (undefined1 *)(param_1 & 4);
  }
  if (((((((!bVar7 || !bVar8) || !bVar9) || !bVar10) || !bVar11) || !bVar12) ||
      !bVar13) || puVar6 == puVar2) {
    pcVar3 = (char *)(param_1 * 0x1f8 + 0x221d438);
    pcVar5 = (char *)(iVar1 + param_2);
    iVar1 = 0;
    do {
      *pcVar5 = *pcVar3;
      if (*pcVar3 == -1) {
        return 0;
      }
      iVar1 = iVar1 + 1;
      pcVar3 = pcVar3 + 1;
      pcVar5 = pcVar5 + 1;
    } while (iVar1 < 0x20);
    return 0;
  }
  param_1 = param_1 & 3;
  FUN_02043d40(0,1,*(undefined2 *)(param_1 * 2 + 0x221e3f8),param_2 & 0xff,
               param_4);
  iVar4 = param_2 + 0x20;
  if ((int)param_2 < iVar4) {
    do {
      if ((*(char *)(iVar1 + param_2) == -1) &&
         (*(char *)(param_1 + 0x221e8c4) != -1)) {
        *(undefined1 *)(iVar1 + param_2) = 10;
        *(undefined1 *)(iVar1 + param_2 + 1) =
             *(undefined1 *)(param_1 + 0x221e8c4);
        *(undefined1 *)(iVar1 + param_2 + 2) = 0xff;
        return 1;
      }
      param_2 = param_2 + 1;
    } while ((int)param_2 < iVar4);
  }
  return 1;
}

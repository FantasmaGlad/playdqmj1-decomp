#pragma pseudocode raw

void FUN_020359c0(uint param_1,char *param_2,undefined4 param_3,
                 undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  
  puVar3 = &DAT_0221e400;
  puVar1 = (undefined1 *)(uint)DAT_0221e400;
  bVar5 = puVar1 != (undefined1 *)0x80;
  bVar6 = puVar1 != (undefined1 *)0x1;
  bVar7 = puVar1 != (undefined1 *)0x11;
  bVar8 = puVar1 != (undefined1 *)0x2;
  bVar9 = puVar1 != (undefined1 *)0x21;
  bVar10 = puVar1 != (undefined1 *)0x40;
  bVar11 = puVar1 != (undefined1 *)0x41;
  if ((((((bVar5 && bVar6) && bVar7) && bVar8) && bVar9) && bVar10) && bVar11) {
    puVar1 = (undefined1 *)(uint)DAT_0221e402;
    puVar3 = (undefined1 *)(param_1 & 4);
  }
  if (((((((bVar5 && bVar6) && bVar7) && bVar8) && bVar9) && bVar10) && bVar11)
      && puVar3 != puVar1) {
    param_1 = param_1 & 3;
    FUN_02043d8c(0,1,*(undefined2 *)(param_1 * 2 + 0x221e3f8),param_2,param_4);
    iVar2 = 0;
    while ((*param_2 != -1 || (*(char *)(param_1 + 0x221e8c4) == -1))) {
      iVar2 = iVar2 + 1;
      param_2 = param_2 + 1;
      if (0x1f < iVar2) {
        return;
      }
    }
    *param_2 = 0x0a;
    param_2[1] = *(char *)(param_1 + 0x221e8c4);
    param_2[2] = -1;
    return;
  }
  pcVar4 = (char *)(param_1 * 0x1f8 + 0x221d438);
  iVar2 = 0;
  do {
    *param_2 = *pcVar4;
    if (*pcVar4 == -1) {
      return;
    }
    iVar2 = iVar2 + 1;
    pcVar4 = pcVar4 + 1;
    param_2 = param_2 + 1;
  } while (iVar2 < 0x20);
  return;
}

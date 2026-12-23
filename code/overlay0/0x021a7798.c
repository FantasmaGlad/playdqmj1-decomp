#pragma pseudocode raw

void FUN_021a7798(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  
  iVar4 = 0;
  puVar5 = &DAT_02099e04;
  do {
    iVar2 = param_1 + iVar4;
    iVar4 = iVar4 + 1;
    *(undefined1 *)(iVar2 + 0x11) = *puVar5;
    puVar5 = puVar5 + 1;
  } while (iVar4 < 0xb);
  puVar5 = &DAT_02099e04;
  iVar2 = 0;
  *(byte *)(param_1 + 0x43) = DAT_02099f30;
  iVar4 = param_1;
  do {
    if (iVar2 < (int)(uint)DAT_02099f30) {
      iVar6 = 0;
      do {
        iVar3 = iVar4 + iVar6;
        iVar1 = iVar6 + (uint)(byte)puVar5[0x12e] * 0x194;
        iVar6 = iVar6 + 1;
        *(undefined1 *)(iVar3 + 0x1c) =
             *(undefined1 *)((int)&DAT_0208f850 + iVar1);
      } while (iVar6 < 0xb);
      iVar6 = FUN_02047dd8(*(undefined2 *)
                            (&DAT_0208f85c + (uint)(byte)puVar5[0x12e] * 0x65));
      *(char *)(param_1 + iVar2 + 0x3d) =
           (char)((*(ushort *)(iVar6 + 4) & 0xff) >> 4);
      *(undefined1 *)(param_1 + iVar2 + 0x40) =
           (&DAT_0208f8ef)[(uint)(byte)puVar5[0x12e] * 0x194];
    }
    iVar2 = iVar2 + 1;
    puVar5 = puVar5 + 1;
    iVar4 = iVar4 + 0xb;
  } while (iVar2 < 3);
  *(undefined1 *)(param_1 + 0x4a) = DAT_0209a080;
  *(undefined1 *)(param_1 + 0x4b) = DAT_0209a081;
  *(undefined1 *)(param_1 + 0x4c) = DAT_0209a082;
  FUN_02008b7c(param_1 + 2);
  puVar5 = &DAT_02099e04;
  iVar4 = 0;
  do {
    iVar2 = param_1 + iVar4;
    iVar4 = iVar4 + 1;
    *(undefined1 *)(iVar2 + 8) = puVar5[0x4db];
    puVar5 = puVar5 + 1;
  } while (iVar4 < 6);
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0xe) = DAT_0208d4e0;
  *(undefined2 *)(param_1 + 0x44) = DAT_0209a044;
  *(undefined2 *)(param_1 + 0x46) = DAT_0209a046;
  *(undefined2 *)(param_1 + 0x48) = DAT_0209a048;
  return;
}

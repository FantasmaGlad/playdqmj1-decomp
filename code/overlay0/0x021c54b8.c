#pragma pseudocode raw

void FUN_021c54b8(int param_1,int param_2)

{
  undefined1 *puVar1;
  ushort uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  uVar6 = 0;
  uVar2 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x10));
  puVar1 = (undefined1 *)(uint)uVar2;
  iVar3 = FUN_02047dd8(puVar1);
  if ((*(ushort *)(iVar3 + 4) & 0xff) >> 4 == 8) {
    puVar4 = &DAT_02099e04;
    iVar3 = 0;
    puVar5 = &DAT_0208f850;
    puVar7 = (undefined4 *)0x0;
    if (DAT_02099f31 != 0) {
      do {
        puVar4 = (undefined1 *)(uint)*(byte *)((int)puVar5 + 0xf);
        puVar7 = puVar5;
        if (puVar4 == (undefined1 *)0x8) break;
        iVar3 = iVar3 + 1;
        puVar5 = puVar5 + 0x65;
        puVar7 = (undefined4 *)0x0;
      } while (iVar3 < (int)(uint)DAT_02099f31);
    }
    if (puVar7 != (undefined4 *)0x0) {
      puVar4 = (undefined1 *)(uint)*(ushort *)(puVar7 + 3);
    }
    if (puVar7 != (undefined4 *)0x0 && puVar4 != puVar1) {
      *(ushort *)(puVar7 + 3) = uVar2;
      FUN_021c4f98(puVar7);
      FUN_0203da88(puVar7);
      FUN_021bcd04(1);
      FUN_0203ae60(puVar1);
      FUN_0203af20(puVar1);
      FUN_02050c5c();
      uVar6 = 1;
    }
  }
  uVar6 = FUN_02026ccc(uVar6);
  *(undefined4 *)(param_1 + 0x10) = uVar6;
  iVar3 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar3) =
       *(int *)(param_1 + 0x470 + iVar3) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}

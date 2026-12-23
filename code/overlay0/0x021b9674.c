#pragma pseudocode raw

int FUN_021b9674(void)

{
  longlong lVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  iVar6 = 0;
  puVar7 = &DAT_02201ae8;
  iVar5 = 0;
  do {
    if ((puVar7[0x230] != 0x00) &&
       (iVar3 = FUN_021abdf4(puVar7,(int)*(short *)(puVar7 + 0x10e)), iVar3 != 0
       )) {
      FUN_02036c24(puVar7,*(undefined4 *)(puVar7 + 0x23c),
                   *(undefined4 *)(puVar7 + 0x240),
                   *(undefined4 *)(puVar7 + 0x244));
      FUN_02036c80(puVar7,*(undefined4 *)(puVar7 + 0x248),0);
      if ((puVar7[0x234] == 0x00) &&
         (iVar3 = FUN_021b1428(puVar7 + 0x23c,puVar7 + 0x1ac,&local_30),
         iVar3 != 0)) {
        FUN_02036c24(puVar7,local_30,local_2c,local_28);
      }
      iVar3 = FUN_02037b2c((int)*(short *)(puVar7 + 0x10e));
      uVar4 = FUN_021aad94((int)*(short *)(iVar3 + 2));
      if (uVar4 < 0x160) {
        iVar3 = FUN_02047dd8();
        lVar1 = (ulonglong)*(uint *)(iVar3 + 8) * 0x19a;
        uVar4 = (uint)lVar1;
        uVar4 = uVar4 + 0x800 >> 0xc |
                (((int)*(uint *)(iVar3 + 8) >> 0x1f) * 0x19a +
                 (int)((ulonglong)lVar1 >> 0x20) + (uint)(0xfffff7ff < uVar4)) *
                0x100000;
        *(uint *)(puVar7 + 0x7c) = uVar4;
        *(uint *)(puVar7 + 0x80) = uVar4;
        *(uint *)(puVar7 + 0x84) = uVar4;
      }
      FUN_020375dc(puVar7 + 0x200,*(undefined4 *)(puVar7 + 0x250),0x1ec,
                   *(undefined4 *)(puVar7 + 0x250));
      *(undefined4 *)(puVar7 + 0x210) = *(undefined4 *)(puVar7 + 0x70);
      *(undefined4 *)(puVar7 + 0x214) = *(undefined4 *)(puVar7 + 0x74);
      *(undefined4 *)(puVar7 + 0x218) = *(undefined4 *)(puVar7 + 0x78);
      uVar2 = FUN_0203fde4(puVar7,&s_021e0ccc);
      puVar7[0x235] = uVar2;
      if (puVar7[0x255] == 0x02) {
        FUN_021b9524(puVar7,2,1);
        FUN_021b9570(puVar7);
      }
      else {
        FUN_021b9524(puVar7,0,1);
      }
      puVar7[0x254] = 0;
      *(undefined2 *)(puVar7 + 600) = 0;
      puVar7[0x236] = 1;
      iVar6 = iVar6 + 1;
    }
    puVar7 = puVar7 + 0x278;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x20);
  return iVar6;
}

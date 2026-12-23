#pragma pseudocode raw

int FUN_021a8238(void)

{
  longlong lVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  uint uVar7;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  iVar5 = 0;
  puVar6 = &DAT_021f31e4;
  iVar4 = 0;
  do {
    if ((puVar6[0x230] != 0x00) &&
       (iVar2 = FUN_021abdf4(puVar6,(int)*(short *)(puVar6 + 0x10e)), iVar2 != 0
       )) {
      FUN_02036c24(puVar6,*(undefined4 *)(puVar6 + 600),
                   *(undefined4 *)(puVar6 + 0x25c),
                   *(undefined4 *)(puVar6 + 0x260));
      FUN_02036c80(puVar6,*(undefined4 *)(puVar6 + 0x264),0);
      iVar2 = FUN_021b1428(puVar6 + 600,puVar6 + 0x1ac,&local_30);
      if (iVar2 != 0) {
        FUN_02036c24(puVar6,local_30,local_2c,local_28);
      }
      puVar3 = (undefined2 *)FUN_021bcf10((int)*(short *)(puVar6 + 0x232));
      iVar2 = FUN_02047dd8(*puVar3);
      lVar1 = (ulonglong)*(uint *)(iVar2 + 8) * 0x19a;
      uVar7 = (uint)lVar1;
      uVar7 = uVar7 + 0x800 >> 0xc |
              (((int)*(uint *)(iVar2 + 8) >> 0x1f) * 0x19a +
               (int)((ulonglong)lVar1 >> 0x20) + (uint)(0xfffff7ff < uVar7)) *
              0x100000;
      *(uint *)(puVar6 + 0x7c) = uVar7;
      *(uint *)(puVar6 + 0x80) = uVar7;
      *(uint *)(puVar6 + 0x84) = uVar7;
      FUN_021a8138(puVar6,0,1);
      puVar3 = (undefined2 *)FUN_021bcf10((int)*(short *)(puVar6 + 0x232));
      FUN_021a8190(puVar6,*puVar3);
      *(undefined4 *)(puVar6 + 0x210) = *(undefined4 *)(puVar6 + 0x70);
      *(undefined4 *)(puVar6 + 0x214) = *(undefined4 *)(puVar6 + 0x74);
      *(undefined4 *)(puVar6 + 0x218) = *(undefined4 *)(puVar6 + 0x78);
      iVar5 = iVar5 + 1;
    }
    iVar4 = iVar4 + 1;
    puVar6 = puVar6 + 0x274;
  } while (iVar4 < 0x40);
  return iVar5;
}

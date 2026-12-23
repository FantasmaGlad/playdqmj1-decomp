#pragma pseudocode raw

undefined4 FUN_021aede4(uint param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  bool bVar6;
  
  puVar5 = &DAT_021ff228;
  iVar3 = 0;
  do {
    if (*(char *)(puVar5 + 7) != 0x00) {
      uVar1 = (uint)*(byte *)((int)puVar5 + 0x1d);
      bVar6 = uVar1 == 4;
      if (bVar6) {
        uVar1 = (uint)*(byte *)((int)puVar5 + 0x21);
      }
      if (bVar6 && uVar1 == param_1) {
        if (param_2 != (undefined4 *)0x0) {
          uVar2 = puVar5[1];
          uVar4 = puVar5[2];
          *param_2 = *puVar5;
          param_2[1] = uVar2;
          param_2[2] = uVar4;
        }
        if (param_3 != (undefined4 *)0x0) {
          uVar2 = puVar5[4];
          uVar4 = puVar5[5];
          *param_3 = puVar5[3];
          param_3[1] = uVar2;
          param_3[2] = uVar4;
        }
        return 1;
      }
    }
    iVar3 = iVar3 + 1;
    puVar5 = puVar5 + 0xd;
    if (0x3f < iVar3) {
      return 0;
    }
  } while( true );
}

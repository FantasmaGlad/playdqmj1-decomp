#pragma pseudocode raw

undefined4 * FUN_021aee5c(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  bool bVar5;
  
  puVar3 = &DAT_021ff228;
  iVar2 = 0;
  do {
    if (*(char *)(puVar3 + 7) != 0x00) {
      uVar1 = (uint)*(byte *)((int)puVar3 + 0x1d);
      bVar4 = uVar1 == param_3;
      if (bVar4) {
        uVar1 = (uint)*(char *)((int)puVar3 + 0x1f);
      }
      bVar5 = bVar4 && uVar1 == param_1;
      if (bVar4 && uVar1 == param_1) {
        bVar5 = *(char *)((int)puVar3 + 0x1e) == param_2;
      }
      if (bVar5) {
        return puVar3;
      }
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0xd;
    if (0x3f < iVar2) {
      return (undefined4 *)0x0;
    }
  } while( true );
}

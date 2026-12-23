#pragma pseudocode raw

undefined4 * FUN_021aef3c(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  
  puVar2 = &DAT_021ff228;
  iVar3 = 0;
  do {
    if (*(char *)(puVar2 + 7) != 0x00) {
      uVar1 = (uint)*(byte *)((int)puVar2 + 0x1d);
      bVar4 = uVar1 == param_1;
      if (bVar4) {
        uVar1 = (uint)*(char *)((int)puVar2 + 0x1e);
      }
      bVar5 = bVar4 && uVar1 == param_2;
      if (bVar4 && uVar1 == param_2) {
        bVar5 = *(char *)(puVar2 + 8) == param_3;
      }
      if (bVar5) {
        return puVar2;
      }
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 0xd;
    if (0x3f < iVar3) {
      return (undefined4 *)0x0;
    }
  } while( true );
}

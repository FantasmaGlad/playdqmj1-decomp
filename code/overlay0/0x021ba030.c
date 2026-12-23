#pragma pseudocode raw

undefined4 FUN_021ba030(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 in_r3;
  undefined *puVar4;
  
  if (DAT_021e0cc8 < 0x00) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_021bb248(0);
  iVar3 = (int)DAT_021e0cc8;
  iVar1 = iVar3 * 0x278;
  puVar4 = &DAT_02201ae8 + iVar1;
  if ((&DAT_02201d1b)[iVar1] != 0x00) {
    FUN_021b9ff0(puVar4,*puVar2,puVar2[1],puVar2[2],in_r3);
  }
  if ((&DAT_02201d3d)[iVar1] != 0x02) {
    FUN_021b9524(puVar4,3,0);
    FUN_021b9568(puVar4,4);
  }
  FUN_0203ea9c(puVar2,&DAT_02201b58 + iVar3 * 0x9e);
  FUN_021bcc90();
  (&DAT_02201d40)[iVar3 * 0x13c] = 0x1e;
  *(undefined2 *)(iVar1 + 0x2201d42) = 0;
  return 1;
}

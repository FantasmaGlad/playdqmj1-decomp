#pragma pseudocode raw

int FUN_021cb158(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  iVar3 = 0;
  puVar4 = &DAT_0220a858;
  iVar2 = 0;
  do {
    if ((puVar4[0x230] != 0x00) &&
       (iVar1 = FUN_021abdf4(puVar4,(int)*(short *)(puVar4 + 0x10e)), iVar1 != 0
       )) {
      FUN_02036c24(puVar4,*(undefined4 *)(puVar4 + 0x234),
                   *(undefined4 *)(puVar4 + 0x238),
                   *(undefined4 *)(puVar4 + 0x23c));
      FUN_02036c80(puVar4,*(undefined4 *)(puVar4 + 0x240),0);
      iVar1 = FUN_021b1428(puVar4 + 0x234,puVar4 + 0x1ac,&local_30);
      if (iVar1 != 0) {
        FUN_02036c24(puVar4,local_30,local_2c,local_28);
      }
      FUN_020375dc(puVar4 + 0x200,0x148,0x19a,0x148);
      FUN_021cb11c(puVar4,0,1);
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 0x24c;
  } while (iVar2 < 0x20);
  return iVar3;
}

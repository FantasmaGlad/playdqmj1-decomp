#pragma pseudocode raw

int FUN_021ae6c8(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  FUN_0200956c(0,&DAT_021fff28,0x30,in_r3,in_r3);
  iVar6 = 0;
  puVar5 = &DAT_021ff228;
  iVar4 = 0;
  do {
    if (*(char *)(puVar5 + 7) != 0x00) {
      cVar1 = *(char *)((int)puVar5 + 0x1d);
      if (cVar1 == 0x00) {
        iVar2 = FUN_02036884((int)*(char *)((int)puVar5 + 0x23));
        if (iVar2 == 1) {
          (&DAT_021fff28)[iVar6] = (short)*(char *)((int)puVar5 + 0x23);
          iVar6 = iVar6 + 1;
        }
      }
      else if (cVar1 == 0x02) {
        iVar3 = FUN_02036884((int)*(char *)((int)puVar5 + 0x23));
        iVar2 = iVar6;
        if (iVar3 == 1) {
          iVar2 = iVar6 + 1;
          (&DAT_021fff28)[iVar6] = (short)*(char *)((int)puVar5 + 0x23);
        }
        iVar6 = FUN_02036884((int)*(char *)(puVar5 + 9));
        iVar3 = iVar2;
        if (iVar6 == 1) {
          iVar3 = iVar2 + 1;
          (&DAT_021fff28)[iVar2] = (short)*(char *)(puVar5 + 9);
        }
        iVar2 = FUN_02036884((int)*(char *)((int)puVar5 + 0x25));
        iVar6 = iVar3;
        if (iVar2 == 1) {
          iVar6 = iVar3 + 1;
          (&DAT_021fff28)[iVar3] = (short)*(char *)((int)puVar5 + 0x25);
        }
        iVar2 = FUN_02036884((int)*(char *)((int)puVar5 + 0x26));
        if (iVar2 == 1) {
          (&DAT_021fff28)[iVar6] = (short)*(char *)((int)puVar5 + 0x26);
          iVar6 = iVar6 + 1;
        }
      }
      else if (cVar1 == 0x03) {
        iVar3 = FUN_02036884((int)*(char *)((int)puVar5 + 0x23));
        iVar2 = iVar6;
        if (iVar3 == 1) {
          iVar2 = iVar6 + 1;
          (&DAT_021fff28)[iVar6] = (short)*(char *)((int)puVar5 + 0x23);
        }
        iVar3 = FUN_02036884((int)*(char *)(puVar5 + 9));
        iVar6 = iVar2;
        if (iVar3 == 1) {
          iVar6 = iVar2 + 1;
          (&DAT_021fff28)[iVar2] = (short)*(char *)(puVar5 + 9);
        }
      }
    }
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 0xd;
  } while (iVar4 < 0x40);
  return iVar6;
}

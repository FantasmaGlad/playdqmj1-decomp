#pragma pseudocode raw

int FUN_021ac818(char *param_1)

{
  char cVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  
  cVar5 = *param_1;
  cVar3 = FUN_02020710(param_1 + 1);
  if (cVar5 == 0x73) {
    cVar5 = 0x00;
  }
  else if (cVar5 == 0x64) {
    cVar5 = 0x01;
  }
  else if (cVar5 == 0x66) {
    cVar5 = 0x02;
  }
  else if (cVar5 == 0x6b) {
    cVar5 = 0x03;
  }
  else if (cVar5 == 0x68) {
    cVar5 = 0x05;
  }
  else if (cVar5 == 0x69) {
    cVar5 = 0x07;
  }
  else if (cVar5 == 0x74) {
    cVar5 = 0x08;
  }
  else if (cVar5 == 0x77) {
    cVar5 = 0x09;
  }
  else if (cVar5 == 0x6f) {
    cVar5 = 0x0a;
  }
  else {
    cVar5 = -1;
  }
  iVar4 = 0;
  do {
    cVar1 = (&DAT_021de4d0)[iVar4 * 0x10];
    bVar6 = cVar5 == cVar1;
    if (bVar6) {
      cVar1 = (&DAT_021de4d1)[iVar4 * 0x10];
    }
    iVar2 = iVar4;
  } while ((!bVar6 || cVar3 != cVar1) &&
          (iVar4 = iVar4 + 1, iVar2 = -1, iVar4 < 100));
  return iVar2;
}

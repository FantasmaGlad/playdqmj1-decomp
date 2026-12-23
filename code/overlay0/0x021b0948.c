#pragma pseudocode raw

int FUN_021b0948(int param_1,undefined4 param_2,undefined4 param_3,
                undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  char local_4c;
  char local_4b;
  undefined1 auStack_4a [16];
  undefined1 auStack_3a [18];
  undefined4 uStack_28;
  
  if (param_1 == -1) {
    param_1 = (int)DAT_02201754;
  }
  else {
    DAT_02201754 = (char)param_1;
  }
  uStack_28 = param_4;
  FUN_020096bc(&DAT_02201748,0,0xc);
  FUN_020096bc(&DAT_0220173c,0,0xc);
  FUN_021ac73c(param_1,&local_4b,&local_4c);
  iVar4 = 0;
  puVar6 = &DAT_02200030;
  iVar5 = 0;
  do {
    iVar2 = FUN_021b08fc(iVar4);
    if (iVar2 != 0) {
      FUN_0201d200(auStack_4a,&s_021e0c80,(int)local_4b,(int)local_4c,
                   iVar4 + 0x61);
      FUN_0201d200(auStack_3a,&s_021e0c8c,auStack_4a);
      iVar2 = FUN_02038f70(DAT_021fffbc,puVar6,auStack_3a,1);
      if (iVar2 != 0) {
        if (puVar6[4] != 0x01) {
          FUN_0201d200(auStack_3a,&s_021e0c98,auStack_4a);
          FUN_0203903c(DAT_021fffbc,puVar6,auStack_3a);
        }
        iVar2 = FUN_020390b4(puVar6 + 0x60,puVar6,0);
        if (iVar2 != 0) {
          puVar6[0x16d] = (char)(iVar4 + 0x61U);
          uVar3 = iVar4 + 0x61U & 0xff;
          if (uVar3 == 0x68) {
            puVar6[0x16c] = 1;
          }
          else if (uVar3 == 0x79) {
            puVar6[0x16c] = 1;
          }
          else if (uVar3 == 0x76) {
            puVar6[0x16c] = 1;
          }
          else if (uVar3 == 0x75) {
            puVar6[0x16c] = 2;
          }
          else {
            puVar6[0x16c] = 0;
          }
          if (puVar6[0x16c] == 0x01) {
            uVar1 = 0;
          }
          else {
            uVar1 = 0x1f;
          }
          puVar6[0x16e] = uVar1;
          if (puVar6[0x16c] == 0x01) {
            *(undefined4 *)(puVar6 + 0x168) = 0x28a000;
          }
          else if (puVar6[0x16c] == 0x02) {
            *(undefined4 *)(puVar6 + 0x168) = 0x28a000;
          }
          else {
            *(undefined4 *)(puVar6 + 0x168) = 0x7d000;
          }
          if (puVar6[0x16c] == 0x01) {
            FUN_0204053c(puVar6 + 0x60,4,2,FUN_021b07a4,puVar6);
            if (puVar6[0x16d] == 0x68) {
              iVar2 = 0;
            }
            else if (puVar6[0x16d] == 0x76) {
              iVar2 = 1;
            }
            else {
              iVar2 = 2;
            }
            (&DAT_02201748)[iVar2] = puVar6;
          }
          FUN_021b0814(auStack_4a,puVar6);
          FUN_021b0888(auStack_4a,puVar6);
          puVar6[0x6b] = (char)iVar4 + 0x64;
          puVar6 = puVar6 + 0x170;
          iVar5 = iVar5 + 1;
        }
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x1a);
  if (0 < iVar5) {
    DAT_02201755 = 1;
    DAT_0220002c = iVar5;
  }
  return iVar5;
}

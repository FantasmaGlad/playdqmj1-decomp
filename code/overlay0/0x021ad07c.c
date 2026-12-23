#pragma pseudocode raw

bool FUN_021ad07c(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  char local_20;
  char local_1f;
  undefined1 auStack_1e [18];
  undefined4 uStack_c;
  
  uStack_c = param_4;
  if (DAT_021fd07c == 0x00) {
    if (DAT_021fd074 == 0) {
      if (param_1 == -1) {
        param_1 = FUN_021b6370();
      }
      FUN_021ac73c(param_1,&local_1f,&local_20);
      FUN_0201d200(auStack_1e,&s_021e0b00,(int)local_1f,(int)local_20);
    }
    else {
      FUN_0201d200(auStack_1e,&s_021e0b0c);
    }
    FUN_0203ac40(auStack_1e,1,&DAT_021fd070);
    if (DAT_021fd070 == (int *)0x0) {
      DAT_021fd07c = 0x64;
    }
    else {
      DAT_021fd07c = 0x0a;
    }
  }
  else if (DAT_021fd07c == 0x0a) {
    iVar1 = FUN_0203acc8();
    if (iVar1 != 0) {
      DAT_021fd07c = 0x14;
    }
  }
  else if ((DAT_021fd07c == 0x14) && (*DAT_021fd070 == 0x54434e45)) {
    DAT_021fd07c = 0x64;
  }
  bVar2 = DAT_021fd07c == 0x64;
  if (bVar2) {
    DAT_021fd07c = 0x00;
  }
  return bVar2;
}

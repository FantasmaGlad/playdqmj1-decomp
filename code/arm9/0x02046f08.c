#pragma pseudocode raw

byte * FUN_02046f08(byte *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  bVar1 = *param_1;
  iVar3 = 0;
  do {
    if (bVar1 == 0xff) {
      if (param_2 != (int *)0x0) {
        *param_2 = iVar3;
      }
      return (byte *)0x0;
    }
    if (bVar1 == 0xd0) {
      param_1 = param_1 + 1;
      iVar2 = FUN_02067b08(*param_1);
      iVar3 = iVar3 + iVar2;
    }
    else if (bVar1 == 0xf5) {
      iVar2 = FUN_02046e8c(&DAT_02099e04);
      iVar3 = iVar3 + iVar2;
    }
    else {
      if (bVar1 == 0xfe) {
        if (param_2 != (int *)0x0) {
          *param_2 = iVar3;
        }
        return param_1 + 1;
      }
      if (bVar1 < 0xd0) {
        iVar3 = iVar3 + 1;
      }
    }
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  } while( true );
}

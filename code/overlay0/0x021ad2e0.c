#pragma pseudocode raw

bool FUN_021ad2e0(void)

{
  int iVar1;
  bool bVar2;
  
  if (DAT_021fd07d == 0x00) {
    FUN_0203ac40(&s_021e0b14,1,&DAT_021fd06c);
    if (DAT_021fd06c != (int *)0x0) {
      DAT_021fd07d = 0x0a;
    }
  }
  else if (DAT_021fd07d == 0x0a) {
    iVar1 = FUN_0203acc8();
    if (iVar1 != 0) {
      DAT_021fd07d = 0x14;
    }
  }
  else if ((DAT_021fd07d == 0x14) && (*DAT_021fd06c == 0x545045)) {
    DAT_021fd07d = 0x64;
  }
  bVar2 = DAT_021fd07d == 0x64;
  if (bVar2) {
    DAT_021fd07d = 0x00;
  }
  return bVar2;
}

#pragma pseudocode raw

void FUN_0218d77c(void)

{
  uint uVar1;
  undefined4 in_r3;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  
  DAT_021e30e8 = FUN_020416bc(3,0x2000,4,in_r3,in_r3);
  DAT_0208d4e5 = 0;
  DAT_021e3087 = 0xff;
  FUN_0204b178();
  if (DAT_02099f30 == 0) {
    uVar2 = 0;
  }
  else {
    switch(DAT_021ddafc) {
    case 0:
      uVar2 = 1;
      break;
    case 1:
      uVar2 = 2;
      break;
    case 2:
      uVar2 = 3;
      break;
    case 3:
    default:
      uVar2 = 0xffffffff;
      break;
    case 4:
      uVar2 = 0;
    }
  }
  uVar3 = 0;
  uVar1 = 0;
  if (DAT_02099f30 != 0xffffffff) {
    cVar4 = 0x05;
    do {
      FUN_020528d4(uVar3 & 0xff,1);
      FUN_020529e0(uVar3 & 0xff,4,cVar4,0xc,2);
      uVar3 = uVar3 + 1;
      cVar4 = cVar4 + 0x04;
      uVar1 = DAT_02099f30 + 1;
    } while ((int)uVar3 < (int)uVar1);
  }
  FUN_0204bb50(&DAT_021ddb00,uVar1 & 0xff,uVar2);
  uVar2 = FUN_0218ed94();
  FUN_02052b94(0x12,0x93,uVar2);
  uVar2 = FUN_0204b6e8(5);
  FUN_0204a874(&DAT_021e3088,uVar2);
  FUN_0204a8c0(&DAT_021e3088,3);
  FUN_0204a918(&DAT_021e3088,3);
  FUN_0218d958();
  FUN_02050e84(10);
  DAT_021e3087 = FUN_021b6370();
  FUN_0218eab8((int)DAT_021e3087);
  DAT_021e3078 = 0;
  DAT_021e3074 = 0;
  DAT_021ddafe = 0xff;
  if (DAT_0208d4f8 == 0) {
    FUN_020510f8();
    return;
  }
  FUN_02038a9c(0,2,0xd);
  return;
}

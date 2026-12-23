#pragma pseudocode raw

bool FUN_021b6bd8(void)

{
  int iVar1;
  undefined1 *puVar2;
  bool bVar3;
  
  if (DAT_0220177e == 10) {
    iVar1 = FUN_021ad2e0();
    if (iVar1 != 0) {
      DAT_0220177e = 0x14;
    }
  }
  else if (DAT_0220177e == 0x14) {
    DAT_0220177e = 0x1e;
  }
  else if (DAT_0220177e == 0x1e) {
    DAT_0220177e = 0x28;
  }
  else if ((DAT_0220177e == 0x28) &&
          (iVar1 = FUN_021ad07c(0xffffffff), iVar1 != 0)) {
    DAT_0220177e = 100;
  }
  if (DAT_0220177d == 0x00) {
    FUN_02038a48(0,2,0x20);
    DAT_0220177d = 0x0a;
    DAT_0220177e = 10;
  }
  if ((DAT_0220177d == 0x0a) && (iVar1 = FUN_02038c28(), iVar1 != 1)) {
    DAT_0220177d = 0x64;
  }
  puVar2 = &DAT_02201778;
  bVar3 = DAT_0220177d == 0x64;
  if (bVar3) {
    puVar2 = (undefined1 *)(uint)DAT_0220177e;
  }
  if (bVar3 && puVar2 == (undefined1 *)0x64) {
    DAT_0220177b = FUN_021b6b64();
    DAT_0220177d = 0x00;
    DAT_0220177e = 0;
  }
  FUN_021bb248(0);
  FUN_021ab878();
  FUN_021ac0d8();
  FUN_021bbf20(0);
  FUN_021b0cac();
  FUN_021b9048();
  return bVar3 && puVar2 == (undefined1 *)0x64;
}

#pragma pseudocode raw

undefined4 FUN_021df8a4(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  
  uVar3 = 2;
  iVar2 = FUN_02046fb8();
  if ((*(byte *)(iVar2 + 0x2f) & 1) == 0) {
    switch(DAT_0221e584) {
    case 0:
      uVar3 = FUN_021c007c();
      break;
    case 1:
      uVar3 = FUN_021bfa88();
      break;
    case 2:
      uVar3 = FUN_02185b84();
      break;
    case 3:
      uVar3 = FUN_02184cd4();
      break;
    case 4:
      uVar3 = FUN_021af6cc();
      break;
    case 5:
      uVar3 = FUN_021c33c8();
      break;
    case 6:
      uVar3 = FUN_021aab14();
    }
  }
  else if (DAT_0221e584 == 6) {
    uVar4 = (uint)DAT_0221e402;
    uVar5 = uVar4 + DAT_0221e404;
    if (uVar4 < uVar5) {
      puVar6 = &DAT_0221d438 + uVar4 * 0x1f8;
      puVar7 = &DAT_0221bcd8 + uVar4 * 0x26c;
      do {
        if (((puVar6[0x82] == 0x00) && (puVar7[0x1a8] != 0x00)) &&
           ((int)((uint)*(ushort *)((*(int **)(puVar7 + 0x7c))[2] + 4) * 0x1000
                 + -1) <= **(int **)(puVar7 + 0x7c))) {
          FUN_021c7680(puVar7 + 0x1c,0,0);
        }
        uVar4 = uVar4 + 1;
        puVar6 = puVar6 + 0x1f8;
        puVar7 = puVar7 + 0x26c;
      } while ((int)uVar4 < (int)uVar5);
    }
  }
  iVar2 = FUN_0205c8f8();
  if (iVar2 == 0) {
    iVar2 = FUN_0203ddf4();
    if (iVar2 == 0) {
      FUN_0205d2fc();
      FUN_0205d448(4);
    }
    uVar1 = _DAT_04000208;
    if (DAT_0208d4e3 == 0x02) {
      _DAT_04000208 = 1;
      FUN_02008b00(DAT_0208d4e0 + 0x10);
    }
    else {
      _DAT_04000208 = 1;
      FUN_02008b00(1,uVar1);
    }
  }
  return uVar3;
}

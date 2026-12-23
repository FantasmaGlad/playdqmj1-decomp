#pragma pseudocode raw

void FUN_021c7bc4(void)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 in_r3;
  
  puVar2 = &DAT_0221d0c4;
  iVar1 = 0;
  DAT_0221d0c4 = 0;
  DAT_0221d0c5 = 0;
  DAT_0221d0c8 = 0;
  DAT_0221d0cc = 0;
  DAT_0221d0cd = 0;
  DAT_0221d0ce = 0;
  DAT_0221d0cf = 0;
  DAT_0221d0d0 = 0;
  DAT_0221d0d1 = 0;
  DAT_0221d0d2 = 0;
  DAT_0221d0d3 = 0;
  DAT_0221d0d4 = 0;
  DAT_0221d0d8 = 0;
  DAT_0221d0dc = 0;
  DAT_0221d0e0 = 0;
  DAT_0221d0e1 = 0xff;
  DAT_0221d0e2 = 0xff;
  DAT_0221d0e3 = 0;
  do {
    puVar2[0x20] = 0;
    iVar1 = iVar1 + 1;
    puVar2[0x23] = 0;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 3);
  DAT_0221d0ea = 0;
  DAT_0221d0eb = 0;
  DAT_0221d0ec = 0;
  FUN_021c7ab4(1,1,&DAT_0221d0c4,0,in_r3);
  FUN_021c7ab4(2,1);
  FUN_021c7ab4(3,1);
  FUN_021c7ab4(4,1);
  FUN_021c7ab4(8,1);
  FUN_021c7ab4(10,1);
  FUN_021c7ab4(0xb,1);
  FUN_021c7ab4(0xf,1);
  FUN_021c7ab4(0x3c,1);
  FUN_021c7ab4(0x3d,1);
  FUN_021c7ab4(0x3e,1);
  FUN_021c7ab4(0x3f,1);
  FUN_021c7ab4(0xcd,1);
  FUN_021c7ab4(0xce,1);
  FUN_021c7ab4(0xcf,1);
  FUN_021c7ab4(0xd0,1);
  uVar3 = 0;
  DAT_0221d0c0 = 0;
  do {
    (&DAT_0221d040)[uVar3] = 0;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x20);
  return;
}

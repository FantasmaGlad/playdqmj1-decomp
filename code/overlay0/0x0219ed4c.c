#pragma pseudocode raw

undefined4
FUN_0219ed4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  char cVar5;
  char cVar6;
  bool bVar7;
  
  FUN_0204a8e8(&DAT_021ef8a4,2,param_3,param_4,param_4);
  FUN_0204abf0(&DAT_021ef8a4,0x80,0x60);
  FUN_0204a8e8(&DAT_021ef8a4,1);
  puVar4 = &DAT_02099e04;
  iVar3 = 0;
  cVar5 = 0x12;
  do {
    uVar1 = (uint)DAT_021ef964;
    bVar7 = iVar3 != (int)uVar1 >> 1;
    if (bVar7) {
      uVar1 = (uint)(byte)puVar4[0x274];
    }
    if (bVar7 && uVar1 != 0) {
      FUN_0204a984(&DAT_021ef8a4,cVar5,0x80,0x60);
    }
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 1;
    cVar5 = cVar5 + 0x05;
  } while (iVar3 < 8);
  uVar1 = 0;
  cVar5 = 0x01;
  do {
    uVar2 = (uint)(byte)(&DAT_021db1f4)[(uint)DAT_021ef964 * 2];
    bVar7 = uVar1 != uVar2;
    if (bVar7) {
      uVar2 = (uint)(byte)(&DAT_021db1f5)[(uint)DAT_021ef964 * 2];
    }
    cVar6 = cVar5;
    if (!bVar7 || uVar1 == uVar2) {
      cVar6 = cVar5 + -1;
    }
    FUN_0204a8e8(&DAT_021ef8a4,0);
    FUN_0204a984(&DAT_021ef8a4,cVar6,0x80,0x60);
    uVar1 = uVar1 + 1;
    cVar5 = cVar5 + 0x02;
  } while ((int)uVar1 < 7);
  return 0;
}

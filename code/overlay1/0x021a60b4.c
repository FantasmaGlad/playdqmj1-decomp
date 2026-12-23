#pragma pseudocode raw

void FUN_021a60b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint in_r12;
  bool bVar7;
  undefined1 auStack_28 [4];
  int local_24;
  undefined1 auStack_20 [4];
  int local_1c;
  undefined4 uStack_18;
  
  bVar7 = (DAT_0221e409 & 4) == DAT_0221e402;
  if (bVar7) {
    in_r12 = (uint)DAT_0221e404;
  }
  if (!bVar7) {
    in_r12 = (uint)DAT_0221e405;
  }
  iVar5 = 0;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  iVar6 = (DAT_0221e409 & 4) + in_r12;
  uStack_18 = param_4;
  FUN_021a7e54(auStack_20,param_1);
  if ((local_1c << 0x1f < 0) &&
     (FUN_021a7e54(auStack_28,param_1), local_24 << 0x1e < 0)) {
    uVar4 = DAT_0221e409 & 4;
    if ((int)uVar4 < iVar6) {
      puVar2 = &DAT_0221d438 + uVar4 * 0x1f8;
      piVar3 = &DAT_0221d2bc + uVar4 * 2;
      uVar1 = uVar4;
      do {
        if (((puVar2[0x82] == 0x00) && ((*(byte *)(piVar3 + 1) & 0x3f) != 5)) &&
           (-1 < *piVar3 << 0x1e)) {
          iVar5 = iVar5 + 1;
        }
        uVar1 = uVar1 + 1;
        puVar2 = puVar2 + 0x1f8;
        piVar3 = piVar3 + 2;
      } while ((int)uVar1 < iVar6);
    }
    if (iVar5 < 2) {
      if (uVar4 == DAT_0221e402) {
        DAT_0221e428 = 5;
        DAT_0221e42e = 9;
        FUN_020361e4(0,DAT_0221e409);
        FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
      }
      else {
        DAT_0221e428 = 7;
        DAT_0221e42e = 0xb;
        FUN_020361e4(0,DAT_0221e409);
        FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
      }
    }
    else if (uVar4 == DAT_0221e402) {
      DAT_0221e428 = 6;
      DAT_0221e42e = 10;
      FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
    }
    else {
      DAT_0221e428 = 8;
      DAT_0221e42e = 0xc;
      FUN_0203637c(DAT_0221e409);
      FUN_020361e4(1,DAT_0221e409);
      FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
    }
  }
  else if ((DAT_0221e409 & 4) == DAT_0221e402) {
    DAT_0221e428 = 5;
    DAT_0221e42e = 9;
    FUN_020361e4(0);
    FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
  }
  else {
    DAT_0221e428 = 7;
    DAT_0221e42e = 0xb;
    FUN_020361e4(0);
    FUN_0203636c((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]);
  }
  DAT_0221e420 = 1;
  return;
}

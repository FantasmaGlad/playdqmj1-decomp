#pragma pseudocode raw

void FUN_020396e8(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 auStack_20 [15];
  undefined1 local_11 [17];
  
  if (param_1 == 0) {
    puVar4 = &DAT_0206ddf8;
    puVar5 = local_11;
    iVar3 = 5;
    do {
      uVar1 = *puVar4;
      uVar2 = puVar4[1];
      puVar4 = puVar4 + 2;
      *puVar5 = uVar1;
      puVar5[1] = uVar2;
      puVar5 = puVar5 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    *puVar5 = *puVar4;
    FUN_020096bc(&DAT_02099e04,0,0x4e4);
    FUN_02046ff0(&DAT_02099e04,local_11);
  }
  else {
    FUN_02046ff0(auStack_20,&DAT_02099e04);
    FUN_020096bc(&DAT_02099e04,0,0x4e4);
    FUN_02046ff0(&DAT_02099e04,auStack_20);
  }
  DAT_02099e10 = 0x96;
  DAT_02099e14 = 0;
  DAT_02099f29 = 1;
  DAT_02099f30 = 1;
  DAT_02099f31 = 7;
  DAT_02099f32 = 0;
  DAT_02099f33 = 1;
  DAT_02099f34 = 2;
  DAT_0209a03c = 1;
  iVar3 = 0;
  do {
    iVar6 = iVar3 + 1;
    (&DAT_0209a29a)[iVar3] = 0xffff;
    iVar3 = iVar6;
  } while (iVar6 < 3);
  DAT_0209a080 = 0;
  DAT_0209a081 = 0;
  DAT_0209a082 = 0;
  DAT_0208d53c = 0;
  DAT_0209a288 = 0xff;
  DAT_0209a2a1 = 0xff;
  DAT_0209a2a3 = 0xff;
  FUN_020096bc(&DAT_0209a2e8,0,3);
  DAT_0208bca5 = 0;
  FUN_02054b48();
  return;
}

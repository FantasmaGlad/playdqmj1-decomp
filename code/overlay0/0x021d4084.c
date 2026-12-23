#pragma pseudocode raw

void FUN_021d4084(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_0204b178();
  FUN_020096bc(&DAT_022105f4,0,0x54);
  FUN_020096bc(&DAT_022105a0,0,0x54);
  FUN_020096bc(&DAT_0221054c,0,0x54);
  FUN_020096bc(&DAT_022104f8,0,0x54);
  FUN_020096bc(&DAT_022104a4,0,0x54);
  FUN_020096bc(&DAT_02210450,0,0x54);
  FUN_020096bc(&DAT_022103fc,0,0x54);
  iVar2 = FUN_0205c110();
  if (iVar2 == 0) {
    DAT_0221039c = 0x20;
    return;
  }
  iVar2 = 0;
  puVar4 = &DAT_02210648;
  do {
    iVar3 = FUN_0205bc64(iVar2,puVar4);
    if (iVar3 == 0) {
      *puVar4 = 0;
    }
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 0x1c;
  } while (iVar2 < 2);
  puVar4 = &DAT_02210648;
  if (DAT_02210648 == 0) {
    puVar4 = DAT_022106b8;
  }
  bVar1 = DAT_02210648 != 0;
  DAT_0221039d = bVar1 || puVar4 != (undefined4 *)0x0;
  if (!bVar1 && puVar4 == (undefined4 *)0x0) {
    FUN_0205c214(0);
    FUN_0205c214(1);
  }
  iVar2 = FUN_020643f4();
  if (iVar2 == 0) {
    DAT_0221039c = 0;
    return;
  }
  DAT_0221039c = 0x14;
  DAT_022104b0 = (uint)(iVar2 != 1);
  return;
}

#pragma pseudocode raw

void FUN_020439b0(undefined4 param_1,undefined1 param_2,undefined1 param_3,
                 undefined4 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = param_4;
  iVar3 = FUN_02046fb8();
  iVar4 = FUN_0203e5b0();
  *(undefined1 *)(iVar3 + 0x28) = param_2;
  *(undefined1 *)(iVar3 + 0x29) = param_3;
  *(char *)(iVar3 + 0x31) = (char)param_4;
  switch(param_4) {
  case 0:
    *(undefined **)(iVar3 + 4) = &DAT_0206e234;
    *(undefined **)(iVar3 + 8) = &DAT_0206e234;
    break;
  case 1:
    *(undefined **)(iVar3 + 4) = &DAT_0206fc34;
    *(undefined **)(iVar3 + 8) = &DAT_0206fc34;
    break;
  case 2:
    goto LAB_02043a20;
  case 3:
LAB_02043a20:
    *(undefined **)(iVar3 + 4) = &DAT_02071634;
    *(undefined **)(iVar3 + 8) = &DAT_02071634;
  }
  bVar1 = *(byte *)(iVar3 + 0x2f);
  *(byte *)(iVar3 + 0x2f) = bVar1 & 0xbf;
  *(byte *)(iVar3 + 0x2f) = bVar1 & 0xb9;
  *(byte *)(iVar3 + 0x2f) = bVar1 & 0xa1;
  *(byte *)(iVar3 + 0x2f) = bVar1 & 1;
  uVar2 = (&DAT_02074a43)[iVar4];
  *(byte *)(iVar3 + 0x30) = *(byte *)(iVar3 + 0x30) & 0xfc;
  *(undefined1 *)(iVar3 + 0x30) = 0;
  *(undefined1 *)(iVar3 + 0x34) = 0;
  *(undefined1 *)(iVar3 + 0x3a) = 0;
  *(undefined1 *)(iVar3 + 0x3b) = 0;
  *(undefined1 *)(iVar3 + 0x3c) = 0;
  *(undefined1 *)(iVar3 + 0x3d) = 0;
  *(undefined2 *)(iVar3 + 0x3e) = 0;
  *(undefined2 *)(iVar3 + 0x32) = 0x40;
  *(undefined1 *)(iVar3 + 0x2a) = uVar2;
  *(undefined1 *)(iVar3 + 0xfa) = 0;
  *(undefined4 *)(iVar3 + 0x20) = param_1;
  FUN_02043cd4(*(undefined1 *)(iVar3 + 0x28),*(undefined1 *)(iVar3 + 0x29),
               *(undefined1 *)(iVar3 + 0x31));
  FUN_02042fb8(*(undefined1 *)(iVar3 + 0x4c),*(undefined1 *)(iVar3 + 0x4d),
               *(undefined1 *)(iVar3 + 0x4e),*(undefined1 *)(iVar3 + 0x4f),
               *(undefined1 *)(iVar3 + 0x31),uVar5);
  FUN_020650a0(iVar3);
  *(undefined2 *)(iVar3 + 0xf8) = 0;
  *(byte *)(iVar3 + 0x2f) = *(byte *)(iVar3 + 0x2f) & 0xfe | 1;
  return;
}

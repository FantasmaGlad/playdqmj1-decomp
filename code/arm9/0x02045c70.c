#pragma pseudocode raw

void FUN_02045c70(void)

{
  uint uVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 in_r3;
  int unaff_r6;
  undefined4 unaff_r7;
  
  iVar4 = FUN_02046fb8();
  uVar3 = *(ushort *)(iVar4 + 0x38) | *(ushort *)(iVar4 + 0x36) & 0xf000;
  switch(*(undefined1 *)(iVar4 + 0x31)) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    goto LAB_02045cc4;
  case 3:
LAB_02045cc4:
    unaff_r6 = 0xc;
    unaff_r7 = 6;
  default:
    goto switchD_02045ca0_default;
  }
  unaff_r6 = 0xe;
  unaff_r7 = 5;
switchD_02045ca0_default:
  switch(*(undefined1 *)(iVar4 + 0x31)) {
  case 0:
    FUN_02046464(0x1a,unaff_r6,6,unaff_r7,in_r3);
    goto switchD_02045cd0_default;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  default:
    goto switchD_02045cd0_default;
  }
  uVar5 = *(undefined4 *)(iVar4 + 0x48);
  FUN_02046768(0x1a,unaff_r6,6,unaff_r7,1);
  *(undefined4 *)(iVar4 + 0x48) = uVar5;
switchD_02045cd0_default:
  uVar1 = unaff_r6 * 0x20 + 0x1aU & 0xffff;
  switch(*(undefined1 *)(iVar4 + 0x31)) {
  case 0:
    sVar2 = uVar3 + 1;
    *(short *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x21) * 2) = sVar2;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x22) * 2) = uVar3 + 0x1a;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x23) * 2) = uVar3 + 0x1b;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x24) * 2) = uVar3 + 0x1c;
    *(short *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x61) * 2) = sVar2;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x62) * 2) = uVar3 + 0x1d;
    *(short *)(*(int *)(iVar4 + 0x14) + (uVar1 + 99) * 2) = sVar2;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 100) * 2) = uVar3 + 0x1e;
    break;
  case 1:
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x21) * 2) = uVar3;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x22) * 2) = uVar3 + 0x1a;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x23) * 2) = uVar3 + 0x1b;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x24) * 2) = uVar3 + 0x1c;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x61) * 2) = uVar3;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x62) * 2) = uVar3 + 0x1d;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 99) * 2) = uVar3;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 100) * 2) = uVar3 + 0x1e;
    break;
  case 2:
    goto LAB_02045e98;
  case 3:
LAB_02045e98:
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x21) * 2) = uVar3;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x41) * 2) = uVar3;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x22) * 2) = uVar3 + 0x4f;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x42) * 2) = uVar3 + 0x52;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x23) * 2) = uVar3 + 0x50;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x43) * 2) = uVar3 + 0x53;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x24) * 2) = uVar3 + 0x51;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x44) * 2) = uVar3 + 0x54;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x61) * 2) = uVar3;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x81) * 2) = uVar3;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x62) * 2) = uVar3 + 0x55;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x82) * 2) = uVar3 + 0x58;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 99) * 2) = uVar3 + 0x56;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x83) * 2) = uVar3 + 0x59;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 100) * 2) = uVar3 + 0x57;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (uVar1 + 0x84) * 2) = uVar3 + 0x5a;
  }
  uVar5 = FUN_0203e5b0();
  iVar6 = FUN_020273e8(0x3c,uVar5);
  *(char *)(iVar4 + 0x2e) = (char)(iVar6 >> 2);
  FUN_02007c80(*(undefined4 *)(iVar4 + 0x14),0x800);
  if (*(int *)(iVar4 + 0x10) != 0) {
    FUN_02009550(*(undefined4 *)(iVar4 + 0x14),*(int *)(iVar4 + 0x10),0x800);
  }
  FUN_02042550(0x3e);
  return;
}

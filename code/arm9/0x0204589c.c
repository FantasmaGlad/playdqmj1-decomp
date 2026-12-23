#pragma pseudocode raw

void FUN_0204589c(void)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r8;
  uint uVar8;
  
  iVar3 = FUN_02041998();
  iVar4 = FUN_02046fb8();
  uVar1 = *(undefined1 *)(iVar4 + 0x31);
  uVar2 = *(ushort *)(iVar4 + 0x38) | *(ushort *)(iVar4 + 0x36) & 0xf000;
  switch(uVar1) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    goto LAB_020458f8;
  case 3:
LAB_020458f8:
    unaff_r8 = 0xc;
  default:
    goto switchD_020458d8_default;
  }
  unaff_r8 = 0xe;
switchD_020458d8_default:
  uVar8 = unaff_r8 + 1U & 0xff;
  if (*(char *)(iVar4 + 0x2e) != 0x00) {
    *(undefined1 *)(iVar4 + 0x2d) = 0;
    *(char *)(iVar4 + 0x2e) = *(char *)(iVar4 + 0x2e) + -1;
    goto LAB_02045aac;
  }
  iVar7 = (uVar8 + (*(byte *)(iVar4 + 0x2c) & 0x7f) * 2) * 0x20;
  iVar5 = iVar7 + 0x1b;
  if ((*(ushort *)(iVar3 + 2) & 0x601) != 0) {
    *(byte *)(iVar4 + 0x2c) = *(byte *)(iVar4 + 0x2c) | 0x80;
    *(undefined1 *)(iVar4 + 0x2d) = 0;
    FUN_02042550(0x39);
    uVar6 = FUN_0203e5b0();
    iVar3 = FUN_020273e8(0x3c,uVar6);
    *(char *)(iVar4 + 0x2e) = (char)(iVar3 >> 2);
    goto LAB_02045aa0;
  }
  if ((*(ushort *)(iVar3 + 2) & 2) == 0) {
    if ((*(ushort *)(iVar3 + 6) & 0xc0) == 0) goto LAB_02045aa0;
    switch(uVar1) {
    case 0:
      *(ushort *)(*(int *)(iVar4 + 0x14) + iVar5 * 2) = uVar2 + 1;
      break;
    case 1:
      *(ushort *)(*(int *)(iVar4 + 0x14) + iVar5 * 2) = uVar2;
      break;
    case 2:
      goto LAB_02045a60;
    case 3:
LAB_02045a60:
      *(ushort *)(*(int *)(iVar4 + 0x14) + iVar5 * 2) = uVar2;
      *(ushort *)(*(int *)(iVar4 + 0x14) + (iVar7 + 0x3b) * 2) = uVar2;
    }
    *(byte *)(iVar4 + 0x2c) = *(byte *)(iVar4 + 0x2c) ^ 1;
    *(undefined1 *)(iVar4 + 0x2d) = 0;
    FUN_02042550(0x3c);
    goto LAB_02045aa0;
  }
  switch(uVar1) {
  case 0:
    *(ushort *)(*(int *)(iVar4 + 0x14) + iVar5 * 2) = uVar2 + 1;
    break;
  case 1:
    *(ushort *)(*(int *)(iVar4 + 0x14) + iVar5 * 2) = uVar2;
    break;
  case 2:
    goto LAB_020459d4;
  case 3:
LAB_020459d4:
    *(ushort *)(*(int *)(iVar4 + 0x14) + iVar5 * 2) = uVar2;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (iVar7 + 0x3b) * 2) = uVar2;
  }
  *(undefined1 *)(iVar4 + 0x2c) = 0x81;
  *(undefined1 *)(iVar4 + 0x2d) = 0;
  FUN_02042550(0x3a);
LAB_02045aa0:
  FUN_02007c80(*(undefined4 *)(iVar4 + 0x14),0x800);
LAB_02045aac:
  iVar3 = (uVar8 + (*(byte *)(iVar4 + 0x2c) & 0x7f) * 2) * 0x20;
  iVar7 = iVar3 + 0x1b;
  if ((*(byte *)(iVar4 + 0x2c) & 0x80) == 0) {
    if ((*(byte *)(iVar4 + 0x2d) & 0xf) != 0) goto switchD_02045ad4_default;
    if ((*(byte *)(iVar4 + 0x2d) & 0x10) == 0) {
      switch(*(undefined1 *)(iVar4 + 0x31)) {
      case 0:
        *(ushort *)(*(int *)(iVar4 + 0x14) + iVar7 * 2) = uVar2 + 0x38;
        break;
      case 1:
        *(ushort *)(*(int *)(iVar4 + 0x14) + iVar7 * 2) = uVar2 + 0x38;
        break;
      case 2:
        goto LAB_02045c00;
      case 3:
LAB_02045c00:
        *(ushort *)(*(int *)(iVar4 + 0x14) + iVar7 * 2) = uVar2 + 0x34;
        *(ushort *)(*(int *)(iVar4 + 0x14) + (iVar3 + 0x3b) * 2) = uVar2 + 0x35;
      }
      goto switchD_02045ad4_default;
    }
    switch(*(undefined1 *)(iVar4 + 0x31)) {
    case 0:
      *(ushort *)(*(int *)(iVar4 + 0x14) + iVar7 * 2) = uVar2 + 1;
      break;
    case 1:
      *(ushort *)(*(int *)(iVar4 + 0x14) + iVar7 * 2) = uVar2;
      break;
    case 2:
      goto LAB_02045b94;
    case 3:
LAB_02045b94:
      *(ushort *)(*(int *)(iVar4 + 0x14) + iVar7 * 2) = uVar2;
      *(ushort *)(*(int *)(iVar4 + 0x14) + (iVar3 + 0x3b) * 2) = uVar2;
    }
    goto switchD_02045ad4_default;
  }
  switch(*(undefined1 *)(iVar4 + 0x31)) {
  case 0:
    *(ushort *)(*(int *)(iVar4 + 0x14) + iVar7 * 2) = uVar2 + 0x39;
    break;
  case 1:
    *(ushort *)(*(int *)(iVar4 + 0x14) + iVar7 * 2) = uVar2 + 0x39;
    break;
  case 2:
    goto LAB_02045b14;
  case 3:
LAB_02045b14:
    *(ushort *)(*(int *)(iVar4 + 0x14) + iVar7 * 2) = uVar2 + 0x36;
    *(ushort *)(*(int *)(iVar4 + 0x14) + (iVar3 + 0x3b) * 2) = uVar2 + 0x37;
  }
switchD_02045ad4_default:
  if (*(char *)(iVar4 + 0x2e) == 0x00) {
    *(byte *)(iVar4 + 0x2d) = *(char *)(iVar4 + 0x2d) + 1U & 0x1f;
  }
  FUN_02007c80(*(undefined4 *)(iVar4 + 0x14),0x800);
  if (*(int *)(iVar4 + 0x10) == 0) {
    return;
  }
  FUN_02009550(*(undefined4 *)(iVar4 + 0x14),*(int *)(iVar4 + 0x10),0x800);
  return;
}

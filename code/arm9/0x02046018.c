#pragma pseudocode raw

void FUN_02046018(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_r5;
  uint unaff_r7;
  uint uVar5;
  uint uVar6;
  
  iVar2 = FUN_02046fb8();
  uVar1 = *(ushort *)(iVar2 + 0x38) | *(ushort *)(iVar2 + 0x36) & 0xf000;
  switch(*(undefined1 *)(iVar2 + 0x31)) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    goto LAB_0204606c;
  case 3:
LAB_0204606c:
    unaff_r7 = 0xc;
    unaff_r5 = 6;
  default:
    goto switchD_02046048_default;
  }
  unaff_r7 = 0xe;
  unaff_r5 = 5;
switchD_02046048_default:
  switch(*(undefined1 *)(iVar2 + 0x31)) {
  case 0:
    goto LAB_02046104;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  default:
    return;
  }
  for (uVar6 = unaff_r7; (int)uVar6 < (int)(unaff_r7 + unaff_r5);
      uVar6 = uVar6 + 1 & 0xff) {
    uVar5 = 0x1a;
    do {
      uVar3 = uVar5 + uVar6 * 0x20;
      uVar5 = uVar5 + 1 & 0xff;
      *(ushort *)(*(int *)(iVar2 + 0x1c) + (uVar3 & 0xffff) * 2) = uVar1;
    } while (uVar5 < 0x20);
  }
  FUN_02007c80(*(undefined4 *)(iVar2 + 0x1c),0x800);
  if (*(int *)(iVar2 + 0x10) != 0) {
    FUN_02009550(*(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x18),
                 0x800);
  }
LAB_02046104:
  iVar4 = unaff_r7 + unaff_r5;
  for (; (int)unaff_r7 < iVar4; unaff_r7 = unaff_r7 + 1 & 0xff) {
    uVar6 = 0x1a;
    do {
      uVar5 = uVar6 + unaff_r7 * 0x20;
      uVar6 = uVar6 + 1 & 0xff;
      *(ushort *)(*(int *)(iVar2 + 0x14) + (uVar5 & 0xffff) * 2) = uVar1;
    } while (uVar6 < 0x20);
  }
  FUN_02007c80(*(undefined4 *)(iVar2 + 0x14),0x800);
  if (*(int *)(iVar2 + 0x10) == 0) {
    return;
  }
  FUN_02009550(*(undefined4 *)(iVar2 + 0x14),*(int *)(iVar2 + 0x10),0x800);
  return;
}

#pragma pseudocode raw

undefined4 FUN_021cad7c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x470);
  uVar3 = 1;
  switch(*(undefined4 *)(iVar2 + iVar1)) {
  case 0:
    FUN_021ca710(param_1,iVar2 + iVar1);
    break;
  case 1:
  default:
switchD_021cada0_default:
    uVar3 = 0;
    break;
  case 2:
    FUN_021cacec();
    break;
  case 3:
    goto switchD_021cada0_default;
  case 4:
    goto switchD_021cada0_default;
  case 5:
    goto switchD_021cada0_default;
  case 6:
    goto switchD_021cada0_default;
  case 7:
    goto switchD_021cada0_default;
  case 8:
    goto switchD_021cada0_default;
  case 9:
    FUN_021cab88(param_1,iVar2 + iVar1);
    break;
  case 10:
    FUN_021cabf4(param_1,iVar2 + iVar1);
    break;
  case 0xb:
    FUN_021cac40(param_1,iVar2 + iVar1);
    break;
  case 0xc:
    FUN_021ca748(param_1,iVar2 + iVar1);
    break;
  case 0xd:
    FUN_021ca770(param_1,iVar2 + iVar1);
    break;
  case 0xe:
    FUN_021ca7c8(param_1,iVar2 + iVar1);
    break;
  case 0xf:
    goto LAB_021cae74;
  case 0x10:
    goto LAB_021cae74;
  case 0x11:
    goto LAB_021cae74;
  case 0x12:
    goto LAB_021cae74;
  case 0x13:
    goto LAB_021cae74;
  case 0x14:
LAB_021cae74:
    FUN_021caa60(param_1,iVar2 + iVar1);
    break;
  case 0x15:
    FUN_021ca820(param_1,iVar2 + iVar1);
    break;
  case 0x16:
    goto LAB_021cae5c;
  case 0x17:
    goto LAB_021cae5c;
  case 0x18:
    goto LAB_021cae5c;
  case 0x19:
    goto LAB_021cae5c;
  case 0x1a:
LAB_021cae5c:
    FUN_021ca888(param_1,iVar2 + iVar1);
    break;
  case 0x1b:
    goto LAB_021cae68;
  case 0x1c:
    goto LAB_021cae68;
  case 0x1d:
LAB_021cae68:
    FUN_021ca9a8(param_1,iVar2 + iVar1);
  }
  return uVar3;
}

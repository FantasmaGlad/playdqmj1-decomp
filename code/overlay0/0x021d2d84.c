#pragma pseudocode raw

uint FUN_021d2d84(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  switch(param_1) {
  case 0x20:
    goto LAB_021d2dc8;
  case 0x21:
    goto LAB_021d2dc8;
  case 0x22:
LAB_021d2dc8:
    iVar2 = FUN_0203b95c(param_2);
    if (*(ushort *)(iVar2 + 0x80) == 0) {
      return 0xffffffff;
    }
    return (uint)(*(ushort *)(iVar2 + 0x80) < *(ushort *)(iVar2 + 0x82));
  case 0x23:
    goto LAB_021d2df0;
  case 0x24:
LAB_021d2df0:
    iVar2 = 0;
    uVar3 = (uint)DAT_02099f30;
    if (uVar3 == 0) {
      return 0;
    }
    while( true ) {
      iVar1 = FUN_0203b95c(iVar2);
      if ((*(ushort *)(iVar1 + 0x80) != 0) &&
         (*(ushort *)(iVar1 + 0x80) < *(ushort *)(iVar1 + 0x82))) break;
      iVar2 = iVar2 + 1;
      if ((int)uVar3 <= iVar2) {
        return 0;
      }
    }
    return 1;
  case 0x25:
    break;
  case 0x26:
    break;
  case 0x27:
    goto LAB_021d2e38;
  case 0x28:
LAB_021d2e38:
    iVar2 = FUN_0203b95c(param_2);
    return (uint)(*(short *)(iVar2 + 0x80) == 0);
  case 0x29:
    break;
  case 0x2a:
    iVar2 = FUN_0203b95c(param_2);
    return (uint)((*(byte *)(iVar2 + 0x71) & 1) != 0);
  }
  return 0;
}

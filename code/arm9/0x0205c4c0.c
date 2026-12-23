#pragma pseudocode raw

int FUN_0205c4c0(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int iVar6;
  int local_28;
  
  local_28 = 1;
  iVar2 = FUN_0205429c();
  if (iVar2 == 0) {
    ppuVar4 = (undefined **)0x311;
    ppuVar5 = &PTR_DAT_021db3d8;
  }
  else if (iVar2 == 2) {
    ppuVar4 = (undefined **)0x311;
    ppuVar5 = (undefined **)0x21f1a6c;
  }
  else {
    ppuVar4 = (undefined **)0x0;
    ppuVar5 = ppuVar4;
  }
  iVar6 = 0;
  iVar2 = 0;
  do {
    cVar1 = *(char *)(param_1 + iVar6);
    if (cVar1 == -1) {
      (&DAT_0217daa0)[iVar2] = 0xff;
      break;
    }
    switch(cVar1) {
    case 0x3f:
      goto LAB_0205c604;
    case 0x40:
      goto LAB_0205c604;
    case 0x41:
      goto LAB_0205c604;
    case 0x42:
LAB_0205c604:
      (&DAT_0217daa0)[iVar2] = 0xb;
      break;
    case 0x43:
      (&DAT_0217daa0)[iVar2] = 0xd;
      break;
    case 0x44:
      goto LAB_0205c614;
    case 0x45:
      goto LAB_0205c614;
    case 0x46:
      goto LAB_0205c614;
    case 0x47:
LAB_0205c614:
      (&DAT_0217daa0)[iVar2] = 0xf;
      break;
    case 0x48:
      goto LAB_0205c61c;
    case 0x49:
      goto LAB_0205c61c;
    case 0x4a:
      goto LAB_0205c61c;
    case 0x4b:
LAB_0205c61c:
      (&DAT_0217daa0)[iVar2] = 0x13;
      break;
    case 0x4c:
      (&DAT_0217daa0)[iVar2] = 0x18;
      break;
    case 0x4d:
      goto LAB_0205c62c;
    case 0x4e:
      goto LAB_0205c62c;
    case 0x4f:
      goto LAB_0205c62c;
    case 0x50:
LAB_0205c62c:
      (&DAT_0217daa0)[iVar2] = 0x19;
      break;
    case 0x51:
    default:
      (&DAT_0217daa0)[iVar2] = cVar1;
      break;
    case 0x52:
      goto LAB_0205c638;
    case 0x53:
      goto LAB_0205c638;
    case 0x54:
      goto LAB_0205c638;
    case 0x55:
LAB_0205c638:
      (&DAT_0217daa0)[iVar2] = 0x1f;
      break;
    case 0x56:
      goto LAB_0205c644;
    case 0x57:
      goto LAB_0205c644;
    case 0x58:
      goto LAB_0205c644;
    case 0x59:
LAB_0205c644:
      (&DAT_0217daa0)[iVar2] = 0x25;
      break;
    case 0x5a:
      (&DAT_0217daa0)[iVar2] = 0x27;
      break;
    case 0x5b:
      goto LAB_0205c65c;
    case 0x5c:
      goto LAB_0205c65c;
    case 0x5d:
      goto LAB_0205c65c;
    case 0x5e:
LAB_0205c65c:
      (&DAT_0217daa0)[iVar2] = 0x29;
      break;
    case 0x5f:
      goto LAB_0205c668;
    case 0x60:
      goto LAB_0205c668;
    case 0x61:
      goto LAB_0205c668;
    case 0x62:
LAB_0205c668:
      (&DAT_0217daa0)[iVar2] = 0x2d;
      break;
    case 0x63:
      (&DAT_0217daa0)[iVar2] = 0x32;
      break;
    case 0x64:
      goto LAB_0205c680;
    case 0x65:
      goto LAB_0205c680;
    case 0x66:
      goto LAB_0205c680;
    case 0x67:
LAB_0205c680:
      (&DAT_0217daa0)[iVar2] = 0x33;
      break;
    case 0x68:
      (&DAT_0217daa0)[iVar2] = 0x33;
      (&DAT_0217daa1)[iVar2] = 0x29;
      iVar2 = iVar2 + 1;
      break;
    case 0x69:
      goto LAB_0205c68c;
    case 0x6a:
      goto LAB_0205c68c;
    case 0x6b:
      goto LAB_0205c68c;
    case 0x6c:
LAB_0205c68c:
      (&DAT_0217daa0)[iVar2] = 0x39;
      break;
    case 0x6d:
      (&DAT_0217daa0)[iVar2] = 0x37;
      (&DAT_0217daa1)[iVar2] = 0x37;
      iVar2 = iVar2 + 1;
    }
    iVar6 = iVar6 + 1;
    iVar2 = iVar2 + 1;
  } while (iVar6 < 9);
  if (ppuVar5 != (undefined **)0x0) {
    iVar2 = 0;
    if (ppuVar4 != (undefined **)0x0) {
      do {
        iVar6 = FUN_02047228(&DAT_0217daa0,ppuVar5[iVar2]);
        if (iVar6 != 0) {
          local_28 = 0;
          break;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)ppuVar4);
    }
    if (local_28 != 0) {
      for (pcVar3 = &DAT_0217daa0; *pcVar3 != -1; pcVar3 = pcVar3 + 1) {
        if (*pcVar3 != 0x0a) {
          return local_28;
        }
      }
      local_28 = 0;
    }
  }
  return local_28;
}

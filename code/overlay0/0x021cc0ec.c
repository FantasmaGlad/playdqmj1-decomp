#pragma pseudocode raw

undefined4
FUN_021cc0ec(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (int)DAT_0220f4cd;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  iVar1 = FUN_0203b95c(iVar1);
  if (param_1 < 0x402) {
    if (0x400 < param_1) {
      if (DAT_021e116a == DAT_021e116c) {
        FUN_02067820(0,iVar1,*(undefined2 *)(iVar1 + 0xc));
        FUN_02067454((int)DAT_021e116a);
        FUN_02052b24(0x13,0x8e,0x6b,0,param_4);
        return 1;
      }
      FUN_02067820(0,iVar1,*(undefined2 *)(iVar1 + 0xc));
      FUN_02067454((int)DAT_021e116c);
      FUN_02052b24(0x13,0x8e,0x36,0,param_4);
      FUN_02067454((int)DAT_021e116a);
      FUN_02052e50(0x13,0x8e,0x37,0,2);
      return 1;
    }
    if (param_1 < 0x167) {
      if (0x165 < param_1) {
        FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
        FUN_020679d0(DAT_0220f260,0x20);
        FUN_02052e50(0x13,0x8e,0x2e,0,0);
        return 1;
      }
      if (param_1 < 0x161) {
        if (0x15f < param_1) {
          FUN_02067820(2,&DAT_02099e04,0);
          FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
          FUN_02067454((int)DAT_021e116a);
          FUN_02052b24(0x13,0x8e,0x1e,0,param_4);
          return 1;
        }
        if (param_1 < 0x101) {
          if (0xff < param_1) {
            FUN_02052b24(0x13,0x8e,0x34,0,param_4);
            return 1;
          }
          switch(param_1) {
          case 0:
            FUN_02067454((int)DAT_021e116a);
            FUN_02052b24(0x13,0x8e,7,0,param_4);
            return 1;
          case 1:
            FUN_02052b24(0x13,0x8e,9,0,param_4);
            return 1;
          case 2:
            FUN_02052b24(0x13,0x8e,10,0,param_4);
            return 1;
          case 3:
            FUN_02067454((int)DAT_021e116a);
            FUN_02052b24(0x13,0x8e,0xe,0,param_4);
            return 1;
          case 4:
            FUN_02067454((int)DAT_021e116a);
            FUN_02052b24(0x13,0x8e,0x16,0,param_4);
            return 1;
          case 5:
            FUN_02052b24(0x13,0x8e,0x17,0,param_4);
            return 1;
          case 6:
            FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
            FUN_02052b24(0x13,0x8e,0x3d,0,param_4);
            FUN_02052e50(0x13,0x8e,0x3e,0,2);
            return 1;
          case 7:
            if (DAT_0220f25e == 0x03) {
              FUN_02052b94(0x13,0x81,0x3b);
              return 1;
            }
            if (DAT_0220f25e == 0x02) {
              FUN_02052b94(0x13,0x81,0x3a);
              return 1;
            }
            FUN_02052b94(0x13,0x81,0x39);
            return 1;
          case 8:
            if (DAT_0220f25c == 0x03) {
              FUN_02052b94(0x13,0x81,0x3b);
              return 1;
            }
            if (DAT_0220f25c == 0x02) {
              FUN_02052b94(0x13,0x81,0x3a);
              return 1;
            }
            FUN_02052b94(0x13,0x81,0x39);
            return 1;
          case 9:
            FUN_02052b24(0x13,0x8e,0x51,0,param_4);
            return 1;
          case 10:
            FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
            FUN_02052b24(0x13,0x8e,0x52,0,param_4);
            return 1;
          case 0xb:
            FUN_02052b24(0x13,0x8e,0x54,0,param_4);
            return 1;
          case 0xc:
            break;
          case 0xd:
            break;
          case 0xe:
            break;
          case 0xf:
            break;
          case 0x10:
            break;
          case 0x11:
            break;
          case 0x12:
            break;
          case 0x13:
            break;
          case 0x14:
            break;
          case 0x15:
            break;
          case 0x16:
            break;
          case 0x17:
            break;
          case 0x18:
            break;
          case 0x19:
            FUN_02052b24(0x13,0x8e,0x1f,0,param_4);
            return 1;
          case 0x1a:
            break;
          case 0x1b:
            break;
          case 0x1c:
            break;
          case 0x1d:
            FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
            FUN_02052b24(0x13,0x8e,0x23,0,param_4);
            return 1;
          case 0x1e:
            FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
            FUN_02052b24(0x13,0x8e,0x25,0,param_4);
            return 1;
          case 0x1f:
            break;
          case 0x20:
            FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
            FUN_02052b24(0x13,0x8e,0x28,0,param_4);
            return 1;
          }
        }
        else if (param_1 < 0x112) {
          if (param_1 == 0x111) {
            FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
            FUN_02052b24(0x13,0x8e,0x20,0,param_4);
            FUN_02052e50(0x13,0x8e,0x21,0,2);
            return 1;
          }
        }
        else if (param_1 == 0x112) {
          FUN_0206774c(1,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
          FUN_02052b24(0x13,0x8e,0x22,0,param_4);
          FUN_02052e50(0x13,0x8e,0x21,0,2);
          return 1;
        }
      }
      else if (param_1 < 0x163) {
        if (0x161 < param_1) {
          FUN_02067454((int)DAT_021e116a);
          FUN_02052b24(0x13,0x8e,0x67,0,param_4);
          return 1;
        }
        if (param_1 == 0x161) {
          FUN_02067820(2,&DAT_02099e04,0);
          FUN_02067454((int)DAT_021e116a);
          FUN_02052b24(0x13,0x8e,0x6d,0,param_4);
          return 1;
        }
      }
      else if (param_1 < 0x165) {
        if (param_1 == 0x164) {
          FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
          FUN_020679d0(DAT_0220f260,0x20);
          FUN_02052e50(0x13,0x8e,0x2c,0,0);
          return 1;
        }
      }
      else if (param_1 == 0x165) {
        FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
        FUN_020679d0(DAT_0220f260,0x20);
        FUN_02052e50(0x13,0x8e,0x2d,0,0);
        return 1;
      }
    }
    else if (param_1 < 0x201) {
      if (0x1ff < param_1) {
        FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
        FUN_020679d0(DAT_0220f260,0x20);
        FUN_02052b24(0x13,0x8e,0x2b,0,param_4);
        return 1;
      }
      if (param_1 < 0x169) {
        if (0x167 < param_1) {
          FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
          FUN_020679d0(DAT_0220f260,0x20);
          FUN_02052e50(0x13,0x8e,0x30,0,0);
          return 1;
        }
        if (param_1 == 0x167) {
          FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
          FUN_020679d0(DAT_0220f260,0x20);
          FUN_02052e50(0x13,0x8e,0x2f,0,0);
          return 1;
        }
      }
      else if (param_1 < 0x16a) {
        if (param_1 == 0x169) {
          FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
          FUN_020679d0(DAT_0220f260,0x20);
          FUN_02052e50(0x13,0x8e,0x31,0,0);
          return 1;
        }
      }
      else if (param_1 == 0x16a) {
        FUN_02052b24(0x13,0x8e,0x33,0,param_4);
        return 1;
      }
    }
    else if (param_1 < 0x303) {
      if (0x301 < param_1) {
        FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
        iVar1 = FUN_020394c4((int)DAT_021e116a);
        FUN_02067a94(*(undefined1 *)(iVar1 + 0x16));
        FUN_02052b24(0x13,0x8e,0x4d,0,param_4);
        return 0;
      }
      if (param_1 < 0x301) {
        if (param_1 == 0x300) {
          FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
          iVar1 = FUN_020394c4((int)DAT_021e116a);
          FUN_02067a94(*(undefined1 *)(iVar1 + 0x16));
          FUN_02052b24(0x13,0x8e,0x4f,0,param_4);
          return 1;
        }
      }
      else if (param_1 == 0x301) {
        FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
        FUN_02067454((int)DAT_021e116a);
        FUN_02052b24(0x13,0x8e,0x4c,0,param_4);
        return 0;
      }
    }
    else if (param_1 < 0x304) {
      if (param_1 == 0x303) {
        FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
        iVar1 = FUN_020394c4((int)DAT_021e116a);
        FUN_02067a94(*(undefined1 *)(iVar1 + 0x16));
        FUN_02052b24(0x13,0x8e,0x4e,0,param_4);
        return 0;
      }
    }
    else if (param_1 == 0x400) {
      FUN_02067820(0,iVar1,*(undefined2 *)(iVar1 + 0xc));
      FUN_02067454((int)DAT_021e116a);
      FUN_02052b24(0x13,0x8e,0x35,0,param_4);
      return 1;
    }
    goto switchD_021cc150_default;
  }
  if (param_1 < 0x706) {
    if (0x704 < param_1) goto LAB_021cccf4;
    if (param_1 < 0x602) {
      if (0x600 < param_1) {
        FUN_0206774c(0,0,&DAT_02099e04,0);
        iVar1 = FUN_020394c4((int)DAT_021e116a);
        FUN_02067994(*(undefined1 *)(iVar1 + 0x16));
        FUN_02052b24(0x13,0x8e,0x56,0,param_4);
        return 1;
      }
      if (param_1 < 0x501) {
        if (0x4ff < param_1) {
          FUN_02067454((int)DAT_021e116a);
          FUN_02052b24(0x13,0x8e,0x47,0,param_4);
          return 1;
        }
        if (param_1 == 0x402) {
          FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
          FUN_02052b24(0x13,0x8e,0x3a,0,param_4);
          return 1;
        }
      }
      else if (param_1 < 0x502) {
        if (param_1 == 0x501) {
          FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
          FUN_02067a94(DAT_0220f27b);
          FUN_02052b24(0x13,0x8e,0x45,0,param_4);
          FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
          iVar1 = FUN_020394c4((int)DAT_021e116a);
          FUN_02067a94(*(undefined1 *)(iVar1 + 0x16));
          FUN_02052e50(0x13,0x8e,0x4f,0,2);
          return 1;
        }
      }
      else if (param_1 == 0x600) {
        FUN_0206774c(0,0,&DAT_02099e04,0);
        iVar1 = FUN_020394c4((int)DAT_021e116a);
        FUN_02067994(*(undefined1 *)(iVar1 + 0x16));
        FUN_02052b24(0x13,0x8e,0x55,0,param_4);
        return 1;
      }
      goto switchD_021cc150_default;
    }
    if (param_1 < 0x703) {
      if (0x701 < param_1) goto LAB_021cccf4;
      if (param_1 < 0x701) {
        if (param_1 == 0x700) goto LAB_021cccf4;
      }
      else if (param_1 == 0x701) goto LAB_021cccf4;
    }
    else if (param_1 < 0x704) {
      if (param_1 == 0x703) goto LAB_021cccf4;
    }
    else if (param_1 == 0x704) goto LAB_021cccf4;
    goto switchD_021cc150_default;
  }
  if (param_1 < 0x70b) {
    if (param_1 < 0x70a) {
      if (0x707 < param_1) {
        if (param_1 < 0x709) {
          if (param_1 == 0x708) goto LAB_021cccf4;
        }
        else if (param_1 == 0x709) goto LAB_021cccf4;
        goto switchD_021cc150_default;
      }
      if ((param_1 < 0x707) && (param_1 != 0x706))
      goto switchD_021cc150_default;
    }
  }
  else {
    if (0x70d < param_1) {
      if (param_1 < 0x70f) {
        if (param_1 == 0x70e) goto LAB_021cccf4;
      }
      else if (param_1 == 0x70f) goto LAB_021cccf4;
switchD_021cc150_default:
      FUN_02052b24(0x13,0x8e,0x6c,0,param_4);
      return 0;
    }
    if (param_1 < 0x70d) {
      if (param_1 < 0x70c) {
        if (param_1 == 0x70b) goto LAB_021cccf4;
      }
      else if (param_1 == 0x70c) goto LAB_021cccf4;
      goto switchD_021cc150_default;
    }
  }
LAB_021cccf4:
  FUN_02052b24(0x13,0x8e,param_1 - 0x6a9U & 0xffff,0,param_4);
  return 1;
}

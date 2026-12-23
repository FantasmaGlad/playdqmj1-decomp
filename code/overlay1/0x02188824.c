#pragma pseudocode raw

int FUN_02188824(uint param_1,int param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  
  iVar3 = FUN_02048864(param_3);
  iVar4 = FUN_0204888c(param_3);
  iVar5 = FUN_020488b4(param_3);
  if (param_3 < 0x52) {
    if (param_3 == 0x51) {
      iVar3 = (int)((uint)*(ushort *)(&DAT_0221d4d2 + param_1 * 0x1f8) << 0x11)
              >> 0x10;
      goto LAB_02188a8c;
    }
switchD_02188878_default:
    if ((((DAT_0221e400 == -0x80 || DAT_0221e400 == 0x40) || DAT_0221e400 == 0x41)
         || DAT_0221e400 == 0x02) || ((param_1 & 4) != (uint)DAT_0221e403)) {
      iVar6 = FUN_02048814(param_3);
      iVar7 = FUN_0204883c(param_3);
    }
    else {
      iVar6 = FUN_020487c4(param_3);
      iVar7 = FUN_020487ec(param_3);
    }
    if (iVar3 != 0 || iVar4 != 0) {
      uVar1 = *(ushort *)(&DAT_0221d4dc + param_1 * 0x1f8);
      if (iVar3 <= (int)(uint)uVar1) {
        if (iVar4 < (int)(uint)uVar1) {
          iVar6 = iVar7;
        }
        else {
          sVar2 = FUN_020273e8((short)(uVar1 - (short)iVar3) * 100,iVar4 - iVar3
                              );
          iVar6 = (iVar6 + ((int)sVar2 * (iVar7 - iVar6)) / 100) * 0x10000 >>
                  0x10;
        }
      }
    }
    iVar3 = (iVar6 - iVar5) * 0x10000 >> 0x10;
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    goto LAB_02188a8c;
  }
  switch(param_3) {
  case 0x87:
    break;
  case 0x88:
    goto LAB_02188918;
  case 0x89:
    goto LAB_02188964;
  case 0x8a:
    break;
  case 0x8b:
    goto LAB_02188918;
  case 0x8c:
    goto LAB_02188964;
  case 0x8d:
    break;
  case 0x8e:
    goto LAB_02188918;
  case 0x8f:
    goto LAB_02188964;
  case 0x90:
    break;
  case 0x91:
LAB_02188918:
    sVar2 = (ushort)(byte)(&DAT_0221d4bd)[param_1 * 0x1f8] * 2 + 0x14;
    iVar3 = ((int)sVar2 - (int)(short)((uint)(sVar2 * 0x14) / 100)) * 0x10000 >>
            0x10;
    goto LAB_02188a8c;
  case 0x92:
LAB_02188964:
    sVar2 = (ushort)(byte)(&DAT_0221d4bd)[param_1 * 0x1f8] * 2 + 0x78;
    iVar3 = ((int)sVar2 - (int)(short)((uint)(sVar2 * 10) / 100)) * 0x10000 >>
            0x10;
    goto LAB_02188a8c;
  default:
    goto switchD_02188878_default;
  }
  sVar2 = (ushort)(byte)(&DAT_0221d4bd)[param_1 * 0x1f8] * 2 + 0x19;
  iVar3 = ((int)sVar2 - (int)(short)((uint)(sVar2 * 10) / 100)) * 0x10000 >>
          0x10;
LAB_02188a8c:
  uVar8 = FUN_021a962c(param_1,param_3,iVar3);
  uVar8 = FUN_021a9448(param_1,param_2,uVar8);
  iVar3 = FUN_021a9d98(param_3,param_2,uVar8);
  uVar9 = FUN_020489b4(param_3);
  if (((uVar9 & 0xff) >> 7 != 0) &&
     (uVar9 = ((byte)(&DAT_0221d61e)[param_2 * 0x1f8] & 0x3f) >> 4, uVar9 != 0))
  {
    iVar3 = iVar3 >> uVar9;
  }
  uVar9 = FUN_020489f8(param_3);
  if (((uVar9 & 0xffff) != 0xffffffff) &&
     (uVar9 = FUN_020489f8(param_3), (int)(uVar9 & 0xffff) < iVar3)) {
    sVar2 = FUN_020489f8(param_3);
    iVar3 = (int)sVar2;
  }
  return iVar3;
}

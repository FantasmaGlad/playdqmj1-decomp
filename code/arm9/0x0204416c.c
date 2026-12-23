#pragma pseudocode raw

void FUN_0204416c(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0xec);
  if ((int)(uVar5 << 0x17) < 0) {
    *(uint *)(param_1 + 0xec) = uVar5 & 0xfffffeff;
  }
  else {
    bVar2 = *(byte *)(param_1 + 0x2f);
    uVar3 = (uint)bVar2;
    if ((uVar3 & 0xf) >> 3 == 0) {
      if ((uVar3 & 7) >> 2 == 0) {
        if ((int)(uVar5 << 0x1d) < 0) {
          *(uint *)(param_1 + 0xec) = uVar5 & 0xfffffffb;
        }
        else if ((int)(uVar5 << 0x1c) < 0) {
          *(uint *)(param_1 + 0xec) = uVar5 & 0xfffffff7;
        }
        else if ((int)(uVar5 << 0x1b) < 0) {
          *(uint *)(param_1 + 0xec) = uVar5 & 0xffffffef;
        }
        else if ((int)(uVar5 << 0x1a) < 0) {
          *(uint *)(param_1 + 0xec) = uVar5 & 0xffffffdf;
        }
        else if ((int)(uVar5 << 0x19) < 0) {
          *(uint *)(param_1 + 0xec) = uVar5 & 0xffffffbf;
        }
        else if ((int)(uVar5 << 0x18) < 0) {
          *(uint *)(param_1 + 0xec) = uVar5 & 0xffffff7f;
        }
        else {
          if ((uVar3 & 0x3f) >> 5 != 0) {
            *(undefined1 *)(param_1 + 0x2a) = *(undefined1 *)(param_1 + 0x2b);
          }
          *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xdf;
          if ((*(byte *)(param_1 + 0x34) & 1) != 0) {
            uVar4 = *(ushort *)(param_1 + 0x38) |
                    *(ushort *)(param_1 + 0x36) & 0xf000;
            if (*(char *)(param_1 + 0x31) == 0x00) {
              uVar4 = uVar4 + 0x803;
            }
            *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) & 0xfe;
            if (*(char *)(param_1 + 0x31) == 0x00) {
              param_2 = param_2 + 4;
            }
            else {
              param_2 = param_2 + 5;
            }
            iVar1 = (param_2 * 0x20 + 0xf) * 2;
            *(ushort *)(*(int *)(param_1 + 0x14) + iVar1) = uVar4;
            *(undefined2 *)
             (*(int *)(param_1 + 0x14) + (param_2 * 0x20 + 0xe) * 2) =
                 *(undefined2 *)(*(int *)(param_1 + 0x14) + iVar1);
            FUN_02007c80(*(undefined4 *)(param_1 + 0x14),0x800);
            if (*(int *)(param_1 + 0x10) != 0) {
              FUN_02009550(*(undefined4 *)(param_1 + 0x14),
                           *(int *)(param_1 + 0x10),0x800);
            }
          }
          if (*(char *)(param_1 + 0xfa) == 0x00) {
            *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xbe;
          }
          else {
            *(char *)(param_1 + 0xfa) = *(char *)(param_1 + 0xfa) + -1;
            *(undefined4 *)(param_1 + 0x20) =
                 *(undefined4 *)(param_1 + *(char *)(param_1 + 0xfa) * 4 + 0xfc)
            ;
          }
        }
      }
      else {
        *(byte *)(param_1 + 0x2f) = bVar2 & 0xfb;
      }
    }
    else {
      *(byte *)(param_1 + 0x2f) = bVar2 & 0xf7;
    }
  }
  *(undefined1 *)(param_1 + 0xfb) = 1;
  return;
}

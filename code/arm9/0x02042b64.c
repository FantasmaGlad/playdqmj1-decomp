#pragma pseudocode raw

void FUN_02042b64(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_02046fb8();
  FUN_02042b08();
  if ((*(byte *)(iVar2 + 0x2f) & 1) == 0) {
    return;
  }
  do {
    bVar1 = *(byte *)(iVar2 + 0x30);
    if ((bVar1 & 1) == 0) {
      if ((bVar1 & 3) >> 1 == 0) {
        if ((bVar1 & 7) >> 2 == 0) {
          uVar5 = (uint)*(byte *)(iVar2 + 0x2f);
          if ((uVar5 & 3) >> 1 == 0) {
            iVar3 = *(int *)(iVar2 + 0xec);
            if (iVar3 << 0x17 < 0) {
              iVar3 = FUN_020675b0();
              bVar1 = *(byte *)(iVar2 + 0xf5);
              *(byte *)(iVar2 + 0xf5) = bVar1 + 1;
              puVar4 = (undefined1 *)(iVar3 + (uint)bVar1);
            }
            else if ((uVar5 & 0xf) >> 3 == 0) {
              if ((uVar5 & 7) >> 2 == 0) {
                if (iVar3 << 0x1d < 0) {
                  iVar3 = FUN_02067448();
                  bVar1 = *(byte *)(iVar2 + 0xf0);
                  *(byte *)(iVar2 + 0xf0) = bVar1 + 1;
                  puVar4 = (undefined1 *)(iVar3 + (uint)bVar1);
                }
                else if (iVar3 << 0x1c < 0) {
                  iVar3 = FUN_0206758c();
                  bVar1 = *(byte *)(iVar2 + 0xf1);
                  *(byte *)(iVar2 + 0xf1) = bVar1 + 1;
                  puVar4 = (undefined1 *)(iVar3 + (uint)bVar1);
                }
                else if (iVar3 << 0x1b < 0) {
                  iVar3 = FUN_02067648();
                  bVar1 = *(byte *)(iVar2 + 0xf2);
                  *(byte *)(iVar2 + 0xf2) = bVar1 + 1;
                  puVar4 = (undefined1 *)(iVar3 + (uint)bVar1);
                }
                else if (iVar3 << 0x18 < 0) {
                  iVar3 = FUN_02067aac();
                  bVar1 = *(byte *)(iVar2 + 0xf6);
                  *(byte *)(iVar2 + 0xf6) = bVar1 + 1;
                  puVar4 = (undefined1 *)(iVar3 + (uint)bVar1);
                }
                else if (iVar3 << 0x1a < 0) {
                  iVar3 = FUN_02067794();
                  bVar1 = *(byte *)(iVar2 + 0xf3);
                  *(byte *)(iVar2 + 0xf3) = bVar1 + 1;
                  puVar4 = (undefined1 *)(iVar3 + (uint)bVar1);
                }
                else if (iVar3 << 0x19 < 0) {
                  iVar3 = FUN_02067988();
                  bVar1 = *(byte *)(iVar2 + 0xf4);
                  *(byte *)(iVar2 + 0xf4) = bVar1 + 1;
                  puVar4 = (undefined1 *)(iVar3 + (uint)bVar1);
                }
                else {
                  puVar4 = *(undefined1 **)(iVar2 + 0x20);
                  *(undefined1 **)(iVar2 + 0x20) = puVar4 + 1;
                }
              }
              else {
                bVar1 = *(byte *)(iVar2 + 0x3c);
                *(byte *)(iVar2 + 0x3c) = bVar1 + 1;
                puVar4 = &DAT_02099e04 + bVar1;
              }
            }
            else {
              puVar4 = *(undefined1 **)(iVar2 + 0x24);
              *(undefined1 **)(iVar2 + 0x24) = puVar4 + 1;
            }
            *(undefined1 *)(iVar2 + 0x41) = *puVar4;
            FUN_02045188(iVar2);
            if (((*(byte *)(iVar2 + 0x2f) & 7) >> 2 != 0) &&
               (9 < *(byte *)(iVar2 + 0x3c))) {
              *(byte *)(iVar2 + 0x2f) = *(byte *)(iVar2 + 0x2f) & 0xfb;
            }
          }
          else {
            FUN_02045188(iVar2,0);
          }
        }
        else if (bVar1 >> 3 == 0) {
          iVar3 = FUN_02042600();
          if (iVar3 == 0) {
            *(byte *)(iVar2 + 0x30) = *(byte *)(iVar2 + 0x30) & 0xfb;
            *(byte *)(iVar2 + 0x2f) =
                 *(byte *)(iVar2 + 0x2f) & 0x3f |
                 (*(byte *)(iVar2 + 0x2f) >> 7) << 6;
          }
        }
        else {
          *(byte *)(iVar2 + 0x30) = bVar1 & 7 | ((bVar1 >> 3) - 1) * 0x08;
        }
      }
      else if (bVar1 >> 3 == 0) {
        iVar3 = FUN_02042598();
        if (iVar3 == 0) {
          *(byte *)(iVar2 + 0x30) = *(byte *)(iVar2 + 0x30) & 0xfd;
          *(byte *)(iVar2 + 0x2f) =
               *(byte *)(iVar2 + 0x2f) & 0x3f |
               (*(byte *)(iVar2 + 0x2f) >> 7) << 6;
        }
      }
      else {
        *(byte *)(iVar2 + 0x30) = bVar1 & 7 | ((bVar1 >> 3) - 1) * 0x08;
      }
    }
    else if (bVar1 >> 3 == 0) {
      iVar3 = FUN_020423a4();
      if (iVar3 == 0) {
        FUN_02042460();
        *(byte *)(iVar2 + 0x30) = *(byte *)(iVar2 + 0x30) & 0xfe;
        *(byte *)(iVar2 + 0x2f) =
             *(byte *)(iVar2 + 0x2f) & 0x3f |
             (*(byte *)(iVar2 + 0x2f) >> 7) << 6;
      }
    }
    else {
      *(byte *)(iVar2 + 0x30) = bVar1 & 7 | ((bVar1 >> 3) - 1) * 0x08;
    }
  } while ((*(byte *)(iVar2 + 0x2f) & 0x7f) >> 6 != 0);
  return;
}

#pragma pseudocode raw

void FUN_021c881c(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar4 = &DAT_0221d18c;
  puVar2 = &DAT_0221d438;
  puVar3 = &DAT_0221bcd8;
  iVar5 = 0;
  do {
    if (puVar2[0x82] == 0x00) {
      if (*(int *)(puVar3 + 0x18) == 0) {
        if ((&DAT_0221d18c)[iVar5] != -1) {
          FUN_02038740();
          (&DAT_0221d18c)[iVar5] = 0xffffffff;
        }
        if ((&DAT_0221d1ac)[iVar5] != -1) {
          FUN_02038740();
          (&DAT_0221d1ac)[iVar5] = 0xffffffff;
        }
        if ((&DAT_0221d1cc)[iVar5] != -1) {
          FUN_02038740();
          (&DAT_0221d1cc)[iVar5] = 0xffffffff;
        }
        if ((&DAT_0221d1ec)[iVar5] != -1) {
          FUN_02038740();
          (&DAT_0221d1ec)[iVar5] = 0xffffffff;
        }
        if ((&DAT_0221d23c)[iVar5] != -1) {
          FUN_02038740();
          (&DAT_0221d23c)[iVar5] = 0xffffffff;
        }
      }
      else {
        if ((((byte)puVar2[0x1dd] & 0x3f) >> 5 == 0) &&
           (((byte)puVar2[0x1dd] & 0x7f) >> 6 == 0)) {
          if ((&DAT_0221d18c)[iVar5] != -1) {
            FUN_02038740();
            (&DAT_0221d18c)[iVar5] = 0xffffffff;
            *(undefined1 *)(puVar4 + 0x20) = 0;
          }
        }
        else {
          if ((&DAT_0221d18c)[iVar5] == -1) {
            uVar1 = FUN_020380a8(0xcd,puVar3 + 0x1c,2);
            (&DAT_0221d18c)[iVar5] = uVar1;
            FUN_021def48(puVar3 + 0x1c,(&DAT_0221d18c)[iVar5]);
            FUN_0203825c((&DAT_0221d18c)[iVar5],1);
            if (*(char *)(puVar4 + 0x20) == 0x00) {
              if (2 < DAT_0221e584) {
                if (((byte)puVar2[0x1dd] & 0x7f) >> 6 == 0) {
                  FUN_02042550(0x8d);
                }
                else {
                  FUN_020425cc(0x4b);
                }
              }
              *(undefined1 *)(puVar4 + 0x20) = 1;
            }
          }
          if ((&DAT_0221d18c)[iVar5] != -1) {
            FUN_0203816c((&DAT_0221d18c)[iVar5],*(undefined4 *)(puVar3 + 0x1e8))
            ;
          }
        }
        if (((byte)puVar2[0x1de] & 0x1f) >> 4 == 0) {
          if ((&DAT_0221d1ac)[iVar5] != -1) {
            FUN_02038740();
            (&DAT_0221d1ac)[iVar5] = 0xffffffff;
            *(undefined1 *)(puVar4 + 0x22) = 0;
          }
        }
        else {
          if ((&DAT_0221d1ac)[iVar5] == -1) {
            uVar1 = FUN_020380a8(0xce,puVar3 + 0x1c,2);
            (&DAT_0221d1ac)[iVar5] = uVar1;
            FUN_021def48(puVar3 + 0x1c,uVar1);
            FUN_0203825c((&DAT_0221d1ac)[iVar5],1);
            if (*(char *)(puVar4 + 0x22) == 0x00) {
              if (2 < DAT_0221e584) {
                FUN_02042550(0x8f);
              }
              *(undefined1 *)(puVar4 + 0x22) = 1;
            }
          }
          if ((&DAT_0221d1ac)[iVar5] != -1) {
            FUN_0203816c((&DAT_0221d1ac)[iVar5],*(undefined4 *)(puVar3 + 0x1e8))
            ;
          }
        }
        if ((char)puVar2[0x1dd] < 0x00) {
          if ((&DAT_0221d1cc)[iVar5] == -1) {
            uVar1 = FUN_020380a8(0xcf,puVar3 + 0x1c,2);
            (&DAT_0221d1cc)[iVar5] = uVar1;
            FUN_021def48(puVar3 + 0x1c,uVar1);
            FUN_0203825c((&DAT_0221d1cc)[iVar5],1);
            if (*(char *)(puVar4 + 0x24) == 0x00) {
              if (2 < DAT_0221e584) {
                FUN_02042550(0x8e);
              }
              *(undefined1 *)(puVar4 + 0x24) = 1;
            }
          }
          if ((&DAT_0221d1cc)[iVar5] != -1) {
            FUN_0203816c((&DAT_0221d1cc)[iVar5],*(undefined4 *)(puVar3 + 0x1e8))
            ;
          }
        }
        else if ((&DAT_0221d1cc)[iVar5] != -1) {
          FUN_02038740();
          (&DAT_0221d1cc)[iVar5] = 0xffffffff;
          *(undefined1 *)(puVar4 + 0x24) = 0;
        }
        if (((byte)puVar2[0x1df] & 0x1f) >> 4 == 0) {
          if ((&DAT_0221d1ec)[iVar5] != -1) {
            FUN_02038740();
            (&DAT_0221d1ec)[iVar5] = 0xffffffff;
            *(undefined1 *)(puVar4 + 0x26) = 0;
          }
        }
        else {
          if ((&DAT_0221d1ec)[iVar5] == -1) {
            uVar1 = FUN_020380a8(0xd0,puVar3 + 0x1c,2);
            (&DAT_0221d1ec)[iVar5] = uVar1;
            FUN_021def48(puVar3 + 0x1c,uVar1);
            FUN_0203825c((&DAT_0221d1ec)[iVar5],1);
            if (*(char *)(puVar4 + 0x26) == 0x00) {
              *(undefined1 *)(puVar4 + 0x26) = 1;
            }
          }
          if ((&DAT_0221d1ec)[iVar5] != -1) {
            FUN_0203816c((&DAT_0221d1ec)[iVar5],*(undefined4 *)(puVar3 + 0x1e8))
            ;
          }
        }
        if ((&DAT_0221d25c)[iVar5] != 0) {
          if ((&DAT_0221d23c)[iVar5] == -1) {
            uVar1 = FUN_020380a8(8,puVar3 + 0x1c,2);
            (&DAT_0221d23c)[iVar5] = uVar1;
            FUN_021dee84(puVar3 + 0x1c,uVar1);
            FUN_0203825c((&DAT_0221d23c)[iVar5],1);
          }
          if ((&DAT_0221d23c)[iVar5] != -1) {
            FUN_0203816c((&DAT_0221d23c)[iVar5],*(undefined4 *)(puVar3 + 0x1e8))
            ;
          }
        }
      }
    }
    else {
      if ((&DAT_0221d18c)[iVar5] != -1) {
        FUN_02038740();
        (&DAT_0221d18c)[iVar5] = 0xffffffff;
        *(undefined1 *)(puVar4 + 0x20) = 0;
      }
      if ((&DAT_0221d1ac)[iVar5] != -1) {
        FUN_02038740();
        (&DAT_0221d1ac)[iVar5] = 0xffffffff;
        *(undefined1 *)(puVar4 + 0x22) = 0;
      }
      if ((&DAT_0221d1cc)[iVar5] != -1) {
        FUN_02038740();
        (&DAT_0221d1cc)[iVar5] = 0xffffffff;
        *(undefined1 *)(puVar4 + 0x24) = 0;
      }
      if ((&DAT_0221d1ec)[iVar5] != -1) {
        FUN_02038740();
        (&DAT_0221d1ec)[iVar5] = 0xffffffff;
        *(undefined1 *)(puVar4 + 0x26) = 0;
      }
      if ((&DAT_0221d23c)[iVar5] != -1) {
        FUN_02038740();
        (&DAT_0221d23c)[iVar5] = 0xffffffff;
      }
    }
    puVar2 = puVar2 + 0x1f8;
    puVar3 = puVar3 + 0x26c;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 8);
  return;
}

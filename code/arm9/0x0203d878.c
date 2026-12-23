#pragma pseudocode raw

uint FUN_0203d878(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x14) +
          (*(int *)(param_1 + 0x10) + (uint)*(ushort *)(param_1 + 0xc) & 0xffff)
          & 0xffff;
  iVar3 = 0;
  do {
    iVar2 = param_1 + iVar3;
    iVar3 = iVar3 + 1;
    uVar1 = uVar1 + *(byte *)(iVar2 + 0x15) & 0xffff;
  } while (iVar3 < 4);
  iVar3 = 0;
  do {
    iVar2 = 0;
    iVar4 = param_1 + iVar3 * 4;
    do {
      iVar2 = iVar2 + 1;
      uVar1 = uVar1 + *(byte *)(iVar4 + 0x19) & 0xffff;
      iVar4 = iVar4 + 1;
    } while (iVar2 < 4);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  iVar3 = 0;
  do {
    iVar2 = param_1 + iVar3;
    iVar3 = iVar3 + 1;
    uVar1 = (uint)*(byte *)(iVar2 + 0x50) +
            (uVar1 + *(byte *)(iVar2 + 0x31) & 0xffff) & 0xffff;
  } while (iVar3 < 0x1f);
  uVar1 = (uint)*(byte *)(param_1 + 0x9f) +
          ((uint)*(ushort *)(param_1 + 0x8e) +
           ((uint)*(ushort *)(param_1 + 0x8c) +
            ((uint)*(ushort *)(param_1 + 0x8a) +
             ((uint)*(ushort *)(param_1 + 0x88) +
              ((uint)*(ushort *)(param_1 + 0x86) +
               ((uint)*(ushort *)(param_1 + 0x82) +
                ((uint)*(ushort *)(param_1 + 0x7e) +
                 ((uint)*(ushort *)(param_1 + 0x7c) +
                  ((uint)*(ushort *)(param_1 + 0x7a) +
                   ((uint)*(ushort *)(param_1 + 0x78) +
                    ((uint)*(ushort *)(param_1 + 0x76) +
                     ((uint)*(ushort *)(param_1 + 0x74) +
                      ((uint)*(byte *)(param_1 + 0x73) +
                       (uVar1 + *(byte *)(param_1 + 0x72) & 0xffff) & 0xffff) &
                     0xffff) & 0xffff) & 0xffff) & 0xffff) & 0xffff) & 0xffff) &
               0xffff) & 0xffff) & 0xffff) & 0xffff) & 0xffff) & 0xffff) &
          0xffff;
  iVar3 = 0;
  do {
    iVar2 = param_1 + iVar3;
    iVar3 = iVar3 + 1;
    uVar1 = (uint)*(byte *)(iVar2 + 0xa6) +
            ((uint)*(byte *)(iVar2 + 0xa3) +
             (uVar1 + *(byte *)(iVar2 + 0xa0) & 0xffff) & 0xffff) & 0xffff;
  } while (iVar3 < 3);
  iVar3 = 0;
  uVar1 = uVar1 + *(ushort *)(param_1 + 0xaa) & 0xffff;
  do {
    iVar2 = param_1 + iVar3;
    iVar3 = iVar3 + 1;
    uVar1 = uVar1 + *(byte *)(iVar2 + 0xac) & 0xffff;
  } while (iVar3 < 0x1e);
  iVar3 = 0;
  do {
    iVar2 = param_1 + iVar3;
    iVar3 = iVar3 + 1;
    uVar1 = uVar1 + *(byte *)(iVar2 + 0xca) & 0xffff;
  } while (iVar3 < 0x28);
  return uVar1;
}

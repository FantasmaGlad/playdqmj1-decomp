#pragma pseudocode raw

void FUN_021ca118(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((((DAT_0221e460 << 0x1f < 0) || (DAT_0221e460 << 0x1e < 0)) ||
      (DAT_0221e460 << 0x1d < 0)) ||
     ((DAT_0221e460 << 0x1c < 0 || (DAT_0221e460 << 0x1a < 0)))) {
    bVar1 = DAT_0221e44c;
  }
  else {
    bVar1 = DAT_0221e408;
  }
  uVar5 = (uint)bVar1;
  if (DAT_0221d0d1 == 0x00) {
    FUN_021c6968(uVar5,1);
    uVar3 = FUN_021ca05c();
    FUN_021c7168(uVar5,uVar3,0);
    DAT_0221d0d1 = 1;
    return;
  }
  if (DAT_0221d0d1 != 0x01) {
    return;
  }
  iVar4 = uVar5 * 0x26c;
  if ((int)((uint)*(ushort *)((*(int **)(&DAT_0221bd54 + iVar4))[2] + 4) *
            0x1000 + -1) <= **(int **)(&DAT_0221bd54 + iVar4)) {
    FUN_021c78d4(&DAT_0221bcf4 + iVar4,&local_1c);
    FUN_02036c24(&DAT_0221bcf4 + iVar4,local_1c,local_18,local_14);
    FUN_021c7680(&DAT_0221bcf4 + iVar4,0,0);
    iVar2 = uVar5 * 0xc;
    local_28 = *(undefined4 *)(&DAT_0221a378 + iVar2);
    uStack_24 = *(undefined4 *)(&DAT_0221a37c + iVar2);
    uStack_20 = *(undefined4 *)(&DAT_0221a380 + iVar2);
    FUN_02036d14(&DAT_0221bcf4 + iVar4,&local_28);
    *(undefined4 *)(&DAT_0221bcdc + iVar4) = 1;
    DAT_0221d0d1 = 2;
    return;
  }
  if (*(int *)(&DAT_0221bcdc + iVar4) != 0) {
    DAT_0221d0d1 = 0x02;
  }
  return;
}

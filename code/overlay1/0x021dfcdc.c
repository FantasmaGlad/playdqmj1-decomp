#pragma pseudocode raw

void FUN_021dfcdc(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  FUN_020096bc(&DAT_0221e8c8,0,0x160);
  piVar5 = (int *)FUN_0203ab78(&s_0221b594,2);
  piVar6 = (int *)0x0;
  if ((piVar5 != (int *)0x0) && (*piVar5 == 0x4e4353)) {
    piVar6 = piVar5;
  }
  if (piVar6 == (int *)0x0) {
    return;
  }
  iVar7 = 0;
  piVar5 = piVar6 + 1;
  do {
    if (*(char *)((int)(piVar6 + 1) + iVar7 * 0x10 + 0xf) != 0x00) {
      FUN_02184c40(iVar7,*piVar5,piVar5[1],piVar5[2]);
      FUN_02184c5c(iVar7,(char)piVar5[3],*(undefined1 *)((int)piVar5 + 0xd),
                   *(undefined1 *)((int)piVar5 + 0xe));
    }
    iVar7 = iVar7 + 1;
    piVar5 = piVar5 + 4;
  } while (iVar7 < 4);
  if (*(char *)((int)piVar6 + 0x51) == 0x00) {
    FUN_02004200(0,0,0,0);
  }
  else {
    FUN_02040ac4(0x8000);
    bVar1 = *(byte *)(piVar6 + 0x11);
    bVar2 = *(byte *)((int)piVar6 + 0x45);
    bVar3 = *(byte *)((int)piVar6 + 0x46);
    bVar4 = *(byte *)((int)piVar6 + 0x47);
    FUN_02004200(1,(char)piVar6[0x14],piVar6[0x13],piVar6[0x12]);
    _DAT_04000358 =
         (uint)bVar4 << 0x10 |
         (uint)bVar1 | (uint)bVar2 << 5 | (bVar3 & 0x3f) << 10;
    FUN_020042d0(piVar6 + 0x15);
  }
  if (*(char *)((int)piVar6 + 0x85) != 0x00) {
    if ((char)piVar6[0x21] == 0x00) {
      _DAT_04000060 = _DAT_04000060 & 0xcfdf;
    }
    else {
      _DAT_04000060 = _DAT_04000060 & 0xcfff | 0x20;
    }
    if ((char)piVar6[0x21] != 0x00) {
      FUN_020042b8(piVar6 + 0x1d);
    }
  }
  FUN_020417a0(2,piVar6);
  return;
}

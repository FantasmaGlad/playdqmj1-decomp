#pragma pseudocode raw

void FUN_021c0290(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  FUN_02038550();
  iVar2 = 0;
  piVar5 = &DAT_0220a77c;
  do {
    if (*piVar5 != 0) {
      iVar4 = 0;
      iVar3 = 0;
      do {
        if (-1 < *(char *)((int)piVar5 + iVar3 + 4)) {
          iVar1 = FUN_0203871c();
          if (iVar1 == 0) {
            *(undefined1 *)((int)piVar5 + iVar3 + 4) = 0xff;
          }
          else {
            iVar4 = iVar4 + 1;
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 4);
      if (iVar4 == 0) {
        *piVar5 = 0;
      }
    }
    iVar2 = iVar2 + 1;
    piVar5 = piVar5 + 2;
  } while (iVar2 < 0x10);
  return;
}

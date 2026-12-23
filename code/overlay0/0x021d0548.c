#pragma pseudocode raw

void FUN_021d0548(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  uVar3 = 0;
  do {
    if (*(char *)(param_1 + uVar3) == 0x00) {
      return;
    }
    uVar4 = 0;
    do {
      cVar1 = *(char *)(param_2 + uVar4);
      if (cVar1 == 0x00) break;
      if (*(char *)(param_1 + uVar3) == cVar1) {
        uVar2 = *(undefined1 *)(param_2 + uVar5);
        *(char *)(param_2 + uVar5) = cVar1;
        *(undefined1 *)(param_2 + uVar4) = uVar2;
        uVar5 = uVar5 + 1 & 0xff;
        break;
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < 0x1e);
    uVar3 = uVar3 + 1 & 0xff;
    if (0x1d < uVar3) {
      return;
    }
  } while( true );
}

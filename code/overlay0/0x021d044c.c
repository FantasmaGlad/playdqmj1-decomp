#pragma pseudocode raw

void FUN_021d044c(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 0;
  uVar3 = 0;
  do {
    if (*(char *)(param_1 + uVar3) == 0x00) {
      return;
    }
    pcVar4 = (char *)(param_3 + uVar3 * 3);
    uVar5 = 0;
    do {
      cVar1 = *(char *)(param_2 + uVar5);
      if (cVar1 == 0x00) break;
      if (*(char *)(param_1 + uVar3) == cVar1) {
        uVar2 = *(undefined1 *)(param_2 + uVar6);
        *(char *)(param_2 + uVar6) = cVar1;
        *(undefined1 *)(param_2 + uVar5) = uVar2;
        uVar6 = uVar6 + 1 & 0xff;
        break;
      }
      if ((cVar1 == *pcVar4) && (*pcVar4 != 0x00)) {
        uVar2 = *(undefined1 *)(param_2 + uVar6);
        *(char *)(param_2 + uVar6) = cVar1;
        *(undefined1 *)(param_2 + uVar5) = uVar2;
        uVar6 = uVar6 + 1 & 0xff;
        break;
      }
      if ((cVar1 == pcVar4[1]) && (pcVar4[1] != 0x00)) {
        uVar2 = *(undefined1 *)(param_2 + uVar6);
        *(char *)(param_2 + uVar6) = cVar1;
        *(undefined1 *)(param_2 + uVar5) = uVar2;
        uVar6 = uVar6 + 1 & 0xff;
        break;
      }
      if ((cVar1 == pcVar4[2]) && (pcVar4[2] != 0x00)) {
        uVar2 = *(undefined1 *)(param_2 + uVar6);
        *(char *)(param_2 + uVar6) = cVar1;
        *(undefined1 *)(param_2 + uVar5) = uVar2;
        uVar6 = uVar6 + 1 & 0xff;
        break;
      }
      uVar5 = uVar5 + 1 & 0xff;
    } while (uVar5 < 0x1e);
    uVar3 = uVar3 + 1 & 0xff;
    if (0x1d < uVar3) {
      return;
    }
  } while( true );
}

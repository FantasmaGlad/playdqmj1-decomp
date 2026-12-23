#pragma pseudocode raw

undefined4 FUN_021ac73c(uint param_1,undefined1 *param_2,undefined1 *param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  if (99 < param_1) {
    return 0;
  }
  pcVar2 = (char *)FUN_021ac72c();
  cVar1 = *pcVar2;
  iVar3 = FUN_021ac72c(param_1);
  *param_3 = *(undefined1 *)(iVar3 + 1);
  if (cVar1 == 0x00) {
    *param_2 = 0x73;
  }
  else if (cVar1 == 0x01) {
    *param_2 = 100;
  }
  else if (cVar1 == 0x02) {
    *param_2 = 0x66;
  }
  else if (cVar1 == 0x03) {
    *param_2 = 0x6b;
  }
  else if (cVar1 == 0x06) {
    *param_2 = 0x65;
  }
  else if (cVar1 == 0x05) {
    *param_2 = 0x68;
  }
  else if (cVar1 == 0x07) {
    *param_2 = 0x69;
  }
  else if (cVar1 == 0x08) {
    *param_2 = 0x74;
  }
  else if (cVar1 == 0x09) {
    *param_2 = 0x77;
  }
  else if (cVar1 == 0x0a) {
    *param_2 = 0x6f;
  }
  return 1;
}

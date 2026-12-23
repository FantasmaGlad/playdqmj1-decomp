#pragma pseudocode raw

void FUN_02048404(void)

{
  switch(DAT_0216b770) {
  case 0:
    return;
  case 1:
    FUN_0205098c();
    return;
  case 2:
    FUN_020564c0();
    FUN_0205098c();
    return;
  case 3:
    FUN_020564c0();
    return;
  case 4:
    FUN_0219ee58();
    return;
  default:
    return;
  }
}

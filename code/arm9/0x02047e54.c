#pragma pseudocode raw

undefined4 FUN_02047e54(void)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_02038a00(0x3f);
  FUN_02038cd8(2);
  if (DAT_02077820 != 0) {
    FUN_02038a9c(0,2,10);
  }
  DAT_0216b794 = 0;
  FUN_0206011c();
  DAT_0216b76c = 0;
  FUN_02003738();
  FUN_02002898(0);
  if (DAT_02077820 == 0x18) {
    DAT_0216b768 = DAT_02077820;
    uVar1 = (*(code *)PTR_FUN_02077944)();
    return uVar1;
  }
  FUN_0206405c();
  DAT_0216b768 = DAT_02077820;
  DAT_0216b790 = 0;
  if (DAT_02077820 == 0x7f) {
    DAT_0216b768 = 0;
    iVar2 = FUN_02054a50();
    if (iVar2 == 1) {
      DAT_0216b790 = 1;
    }
  }
  FUN_02047f84();
  if (DAT_0208d4f8 == 0) {
    FUN_02054e08();
  }
  if (*(code **)(&DAT_02077824 + (short)(ushort)DAT_0216b768 * 0xc) !=
      (code *)0x0) {
    (**(code **)(&DAT_02077824 + (short)(ushort)DAT_0216b768 * 0xc))();
  }
  return DAT_0216b790;
}

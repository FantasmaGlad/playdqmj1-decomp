#pragma pseudocode raw

void FUN_02048cfc(void)

{
  int iVar1;
  int unaff_r4;
  
  if (DAT_0216bcec == 0x00) {
    DAT_0216bd14 = 0;
    DAT_0216bd3c = (short *)FUN_02042768();
    unaff_r4 = FUN_020427a0();
    if (unaff_r4 == 1) {
      DAT_0216bcdc = *DAT_0216bd3c + -4;
      DAT_0216bce0 = *DAT_0216bd3c + 4;
      DAT_0216bcde = DAT_0216bd3c[1] + -4;
      DAT_0216bce2 = DAT_0216bd3c[1] + 4;
      DAT_0216bd19 = 2;
    }
    else if (unaff_r4 == 2) {
      DAT_0216bcdc = 0;
      DAT_0216bce0 = 0;
      DAT_0216bcde = 0;
      DAT_0216bce2 = 0;
      DAT_0216bd00 = 0;
      DAT_0216bd05 = 0;
      DAT_0216bd19 = 0;
    }
    else if (unaff_r4 == 0) {
      DAT_0216bcdc = 0;
      DAT_0216bce0 = 0;
      DAT_0216bcde = 0;
      DAT_0216bce2 = 0;
      DAT_0216bd19 = 0;
    }
    DAT_0216bd2c = *DAT_0216bd3c;
    DAT_0216bd2e = DAT_0216bd3c[1];
    DAT_0216bd30 = DAT_0216bd3c[2];
    DAT_0216bd32 = DAT_0216bd3c[3];
    DAT_0216bcec = 0x01;
  }
  else if (DAT_0216bcec == 0x01) {
    unaff_r4 = FUN_020427a0();
    if (DAT_0216bd2e == 0) {
      DAT_0216bcec = 0x00;
      DAT_0216bd05 = 0;
    }
    else {
      DAT_0216bd3c = (short *)FUN_02042768();
      DAT_0216bd34 = *DAT_0216bd3c;
      DAT_0216bd36 = DAT_0216bd3c[1];
      DAT_0216bd38 = DAT_0216bd3c[2];
      DAT_0216bd3a = DAT_0216bd3c[3];
      if (DAT_0216bd36 == 0) {
        DAT_0216bcec = 0x00;
        DAT_0216bd05 = 0;
      }
      else {
        DAT_0216bcf0 = (uint)DAT_0216bd36 - (uint)DAT_0216bd2e;
        DAT_0216bcec = 0x00;
        if (DAT_0216bcf0 < 0) {
          iVar1 = FUN_02049020(&DAT_0216bd34);
          if (iVar1 == 0) {
            DAT_0216bcec = 0x00;
            DAT_0216bd05 = 0;
          }
          else {
            DAT_0216bd19 = 1;
            DAT_0216bcdc = 0;
            DAT_0216bce0 = 0;
            DAT_0216bcde = 0;
            DAT_0216bce2 = 0;
            if (unaff_r4 == 1 || unaff_r4 == 3) {
              if (DAT_0216bcf0 < 2) {
                if (DAT_0216bcf0 < -1) {
                  DAT_0216bd14 = DAT_0216bd14 | 1;
                }
              }
              else {
                DAT_0216bd14 = DAT_0216bd14 | 2;
              }
            }
            else if (unaff_r4 == 2) {
              DAT_0216bcdc = 0;
              DAT_0216bce0 = 0;
              DAT_0216bcde = 0;
              DAT_0216bce2 = 0;
              DAT_0216bd19 = 0;
            }
            else if (unaff_r4 == 0) {
              DAT_0216bcdc = 0;
              DAT_0216bce0 = 0;
              DAT_0216bcde = 0;
              DAT_0216bce2 = 0;
              DAT_0216bd19 = 0;
            }
          }
        }
      }
    }
    iVar1 = DAT_0216bcd8;
    DAT_0216bcd8 = DAT_0216bcd8 + 1;
    if (DAT_0216bcd8 == 5) {
      DAT_0216bcd8 = 0;
    }
    (&DAT_0216bcc4)[iVar1] = DAT_0216bcf0;
    DAT_0216bcf0 = 0;
  }
  DAT_0216bd18 = (char)unaff_r4;
  return;
}

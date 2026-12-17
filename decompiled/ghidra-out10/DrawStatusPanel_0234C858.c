
void DrawStatusPanel(ulong param_1)

{
  if (DAT_055f0fb8 != 0) {
    FUN_0243c140(1L << (param_1 >> 0xc & 0x3f),&DAT_05424f90 + (param_1 >> 0x12 & 0x7fff) * 8);
  }
  return;
}


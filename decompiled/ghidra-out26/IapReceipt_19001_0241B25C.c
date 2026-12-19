
void IapReceipt_19001(void)

{
  __locale_t unaff_x19;
  long unaff_x20;
  long unaff_x21;
  long unaff_x29;
  
                    /* try { // try from 0241b260 to 0241b267 has its CatchHandler @ 0241b358 */
  FUN_023D3A80(unaff_x29 + -0x20,*(undefined8 *)(unaff_x20 + 0x40),*(undefined8 *)(unaff_x20 + 0x38)
              );
                    /* try { // try from 0241b274 to 0241b29f has its CatchHandler @ 0241b3cc */
  FUN_0241AA9C(unaff_x20 + 0x7c,unaff_x29 + -0x20,1,*(undefined1 *)(unaff_x21 + 0x58),
               *(undefined1 *)(unaff_x21 + 0x59),*(undefined1 *)(unaff_x21 + 0x5c));
  FUN_0241AA9C(unaff_x20 + 0x80,unaff_x20 + 0x30,1,*(undefined1 *)(unaff_x21 + 0x5a),
               *(undefined1 *)(unaff_x21 + 0x5b),*(undefined1 *)(unaff_x21 + 0x5d));
  if ((*(byte *)(unaff_x29 + -0x20) & 1) != 0) {
    operator_delete(*(void **)(unaff_x29 + -0x10));
  }
                    /* try { // try from 0241b2b0 to 0241b2b7 has its CatchHandler @ 0241b390 */
  freelocale(unaff_x19);
  return;
}


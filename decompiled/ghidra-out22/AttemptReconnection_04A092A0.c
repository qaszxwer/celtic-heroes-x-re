
void AttemptReconnection(long param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  long unaff_x21;
  
  UNRECOVERED_JUMPTABLE = (code *)FUN_0234B228(param_1 + 0x619);
  *(code **)(unaff_x21 + 0xcd8) = UNRECOVERED_JUMPTABLE;
                    /* WARNING: Could not recover jumptable at 0x04a092c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


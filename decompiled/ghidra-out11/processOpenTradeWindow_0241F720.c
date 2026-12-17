
void processOpenTradeWindow
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               char *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  undefined8 uStack0000000000000000;
  undefined8 uStack0000000000000010;
  undefined8 uStack0000000000000020;
  undefined8 uStack0000000000000030;
  undefined8 uStack0000000000000040;
  undefined8 uStack0000000000000050;
  undefined8 uStack0000000000000060;
  undefined8 uStack0000000000000070;
  undefined1 uStack0000000000000080;
  undefined8 uStack0000000000000088;
  undefined8 uStack0000000000000090;
  undefined8 uStack0000000000000098;
  undefined8 uStack00000000000000a0;
  undefined8 uStack00000000000000a8;
  undefined8 uStack00000000000000b0;
  undefined8 uStack00000000000000b8;
  undefined8 uStack00000000000000c0;
  undefined8 *in_stack_000000c8;
  undefined1 *in_stack_000000d0;
  undefined8 in_stack_000000d8;
  undefined8 uStack00000000000000e0;
  undefined8 *in_stack_000000e8;
  undefined1 *in_stack_000000f0;
  undefined8 in_stack_000000f8;
  undefined1 *in_stack_00000100;
  undefined8 *in_stack_00000108;
  undefined1 *in_stack_00000110;
  undefined8 in_stack_00000118;
  char *pcStack0000000000000138;
  undefined1 uStack0000000000000170;
  
  puVar1 = PTR___sF_0510f610;
  uStack0000000000000000 = param_1;
  uStack0000000000000010 = param_2;
  uStack0000000000000020 = param_3;
  uStack0000000000000030 = param_4;
  uStack0000000000000040 = param_5;
  uStack0000000000000050 = param_6;
  uStack0000000000000060 = param_7;
  uStack0000000000000070 = param_8;
  uStack0000000000000088 = param_10;
  uStack0000000000000090 = param_11;
  uStack0000000000000098 = param_12;
  uStack00000000000000a0 = param_13;
  uStack00000000000000a8 = param_14;
  uStack00000000000000b0 = param_15;
  uStack00000000000000b8 = param_16;
  fwrite("libc++abi: ",0xb,1,(FILE *)(PTR___sF_0510f610 + 0x130));
  in_stack_00000118 = 0xffffff80ffffffc8;
  in_stack_000000f8 = 0xffffff80ffffffc8;
  uStack00000000000000e0 = &uStack0000000000000170;
  in_stack_000000e8 = &uStack00000000000000c0;
  in_stack_000000f0 = &uStack0000000000000080;
  in_stack_00000100 = &uStack0000000000000170;
  in_stack_00000108 = &uStack00000000000000c0;
  in_stack_00000110 = &uStack0000000000000080;
  vfprintf((FILE *)(puVar1 + 0x130),param_9,&uStack00000000000000e0);
  fputc(10,(FILE *)(puVar1 + 0x130));
  in_stack_00000118 = 0xffffff80ffffffc8;
  in_stack_000000d8 = 0xffffff80ffffffc8;
  uStack00000000000000c0 = &uStack0000000000000170;
  in_stack_000000c8 = &uStack00000000000000c0;
  in_stack_000000d0 = &uStack0000000000000080;
  in_stack_00000100 = &uStack0000000000000170;
  in_stack_00000108 = &uStack00000000000000c0;
  in_stack_00000110 = &uStack0000000000000080;
  vasprintf(&pcStack0000000000000138,param_9,&uStack00000000000000c0);
  android_set_abort_message(pcStack0000000000000138);
  openlog("libc++abi",0,0);
  syslog(2,"%s",pcStack0000000000000138);
  closelog();
                    /* WARNING: Subroutine does not return */
  abort();
}


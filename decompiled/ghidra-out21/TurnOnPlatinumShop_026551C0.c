
void TurnOnPlatinumShop(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0xa0) = param_2;
  thunk_DrawStatusPanel();
  return;
}


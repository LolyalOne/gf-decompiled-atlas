// Address:   0x005eec30
// Name:      FUN_005eec30
// Size:      456 bytes
// Signature: undefined FUN_005eec30()
// Callers:   0x005eee70 (FUN_005eee70)


void FUN_005eec30(void)

{
  int in_ECX;
  undefined1 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  char *pcVar4;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  switch(DAT_00d7592c) {
  case 2:
    if (DAT_00d75744 == (undefined4 *)0x0) {
      FUN_005ef180();
    }
    puVar2 = DAT_00d75744;
    bVar3 = DAT_00d75744 == (undefined4 *)0x0;
    *(undefined4 **)(in_ECX + 0x118) = DAT_00d75744;
    if (bVar3) {
      return;
    }
    (**(code **)*puVar2)();
    return;
  case 3:
    pcVar4 = "[CONNECT]";
    puVar1 = &local_5;
    goto LAB_005eec87;
  case 4:
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(&local_6,"[LOGIN]");
    if (DAT_00d75734 == (undefined4 *)0x0) {
      FUN_005ef100();
    }
    *(undefined4 **)(in_ECX + 0x118) = DAT_00d75734;
    if (DAT_00d75734 == (undefined4 *)0x0) {
      FUN_005ef100();
    }
    FUN_005f3600();
    puVar2 = DAT_00d75734;
    if (DAT_00d75734 == (undefined4 *)0x0) {
      FUN_005ef100();
      (**(code **)*DAT_00d75734)();
      return;
    }
    break;
  case 5:
    pcVar4 = "[SELECT WORLD SERVER]";
    puVar1 = &local_7;
LAB_005eec87:
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(puVar1,pcVar4);
    if (DAT_00d75734 == (undefined4 *)0x0) {
      FUN_005ef100();
    }
    *(undefined4 **)(in_ECX + 0x118) = DAT_00d75734;
    return;
  case 6:
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(&local_8,"[CHARACTER MANAGEMENT]");
    if (DAT_00d75734 == (undefined4 *)0x0) {
      FUN_005ef100();
    }
    *(undefined4 **)(in_ECX + 0x118) = DAT_00d75734;
    return;
  case 7:
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(&local_9,"[Opening]");
    if (DAT_00d75750 == (undefined4 *)0x0) {
      FUN_005efd70();
    }
    *(undefined4 **)(in_ECX + 0x118) = DAT_00d75750;
    puVar2 = DAT_00d75750;
    if (DAT_00d75750 == (undefined4 *)0x0) {
      FUN_005efd70();
      (**(code **)*DAT_00d75750)();
      return;
    }
    break;
  case 8:
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(&local_a,"[GAME]");
    *(undefined4 **)(in_ECX + 0x118) = *(undefined4 **)(in_ECX + 0x114);
    puVar2 = *(undefined4 **)(in_ECX + 0x114);
    break;
  default:
    goto switchD_005eec4a_default;
  }
  (**(code **)*puVar2)();
switchD_005eec4a_default:
  return;
}


// === GrandFantasia.exe FULL DECOMPILE batch_0003.c (funcs 81..120 / 52225) ===

// --- FUN_00403450 @ 00403450 (3 bytes) ---

undefined1 FUN_00403450(void)

{
  return 1;
}



// --- FUN_00403460 @ 00403460 (5 bytes) ---

undefined1 FUN_00403460(void)

{
  return 1;
}



// --- FUN_00403470 @ 00403470 (5 bytes) ---

undefined1 FUN_00403470(void)

{
  return 1;
}



// --- FUN_00403480 @ 00403480 (5 bytes) ---

undefined1 FUN_00403480(void)

{
  return 1;
}



// --- FUN_00403490 @ 00403490 (5 bytes) ---

undefined1 FUN_00403490(void)

{
  return 0;
}



// --- FUN_004034a0 @ 004034a0 (5 bytes) ---

undefined1 FUN_004034a0(void)

{
  return 0;
}



// --- FUN_004034b0 @ 004034b0 (13 bytes) ---

void FUN_004034b0(undefined1 *param_1)

{
  *param_1 = 0;
  return;
}



// --- FUN_004034c0 @ 004034c0 (46 bytes) ---

undefined4 FUN_004034c0(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  *param_1 = 0;
  *param_2 = 0;
  _memset(param_3,0,0x100);
  return 1;
}



// --- FUN_004034f0 @ 004034f0 (5 bytes) ---

undefined4 FUN_004034f0(void)

{
  return 0;
}



// --- FUN_00403500 @ 00403500 (3 bytes) ---

undefined4 FUN_00403500(void)

{
  return 0;
}



// --- FUN_00403510 @ 00403510 (1 bytes) ---

void FUN_00403510(void)

{
  return;
}



// --- FUN_00403520 @ 00403520 (1 bytes) ---

void FUN_00403520(void)

{
  return;
}



// --- FUN_00403530 @ 00403530 (3 bytes) ---

undefined4 FUN_00403530(void)

{
  return 0;
}



// --- FUN_00403540 @ 00403540 (3 bytes) ---

void FUN_00403540(void)

{
  return;
}



// --- FUN_00403550 @ 00403550 (3 bytes) ---

void FUN_00403550(void)

{
  return;
}



// --- FUN_00403560 @ 00403560 (10 bytes) ---

void __fastcall FUN_00403560(int *param_1)

{
  (**(code **)(*param_1 + 0x38))(0xffffffff);
  return;
}



// --- FUN_00403570 @ 00403570 (3 bytes) ---

void FUN_00403570(void)

{
  return;
}



// --- FUN_00403580 @ 00403580 (7 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00403580(void)

{
  return (float10)_DAT_00c45680;
}



// --- FUN_00403590 @ 00403590 (10 bytes) ---

undefined4 FUN_00403590(undefined4 param_1)

{
  return param_1;
}



// --- FUN_004035a0 @ 004035a0 (5 bytes) ---

undefined4 FUN_004035a0(void)

{
  return 0;
}



// --- FUN_004035b0 @ 004035b0 (5 bytes) ---

undefined4 FUN_004035b0(void)

{
  return 0;
}



// --- FUN_004035c0 @ 004035c0 (10 bytes) ---

undefined4 FUN_004035c0(undefined4 *param_1)

{
  return *param_1;
}



// --- FUN_004035d0 @ 004035d0 (11 bytes) ---

undefined4 FUN_004035d0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



// --- FUN_004035e0 @ 004035e0 (11 bytes) ---

undefined4 FUN_004035e0(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// --- FUN_004035f0 @ 004035f0 (15 bytes) ---

undefined4 FUN_004035f0(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + 0xc + param_2 * 4);
}



// --- FUN_00403600 @ 00403600 (3 bytes) ---

void FUN_00403600(void)

{
  return;
}



// --- FUN_00403670 @ 00403670 (43 bytes) ---

void FUN_00403670(void)

{
  if (DAT_00d5e318 == (undefined4 *)0x0) {
    DAT_00d5e318 = (undefined4 *)FUN_00401370(4);
    if (DAT_00d5e318 != (undefined4 *)0x0) {
      *DAT_00d5e318 = MallocExtension::vftable;
      return;
    }
    DAT_00d5e318 = (undefined4 *)0x0;
  }
  return;
}



// --- FUN_004036a0 @ 004036a0 (68 bytes) ---

void FUN_004036a0(undefined4 *param_1)

{
  int iVar1;
  
  if (DAT_00d5e318 == (undefined4 *)0x0) {
    DAT_00d5e318 = (undefined4 *)FUN_00401370(4);
    if (DAT_00d5e318 == (undefined4 *)0x0) {
      DAT_00d5e318 = (undefined4 *)0x0;
    }
    else {
      *DAT_00d5e318 = MallocExtension::vftable;
    }
  }
  iVar1 = FUN_0040a770();
  if (iVar1 == 0) {
    DAT_00d5e318 = param_1;
  }
  return;
}



// --- FUN_00403740 @ 00403740 (61 bytes) ---

undefined1 FUN_00403740(undefined4 param_1)

{
  undefined1 uVar1;
  
  if (DAT_00d5e318 == (int *)0x0) {
    DAT_00d5e318 = (int *)FUN_00401370(4);
    if (DAT_00d5e318 == (int *)0x0) {
      DAT_00d5e318 = (int *)0x0;
    }
    else {
      *DAT_00d5e318 = (int)MallocExtension::vftable;
    }
  }
  uVar1 = (**(code **)(*DAT_00d5e318 + 8))(param_1);
  return uVar1;
}



// --- FUN_00403780 @ 00403780 (61 bytes) ---

undefined1 FUN_00403780(undefined4 param_1)

{
  undefined1 uVar1;
  
  if (DAT_00d5e318 == (int *)0x0) {
    DAT_00d5e318 = (int *)FUN_00401370(4);
    if (DAT_00d5e318 == (int *)0x0) {
      DAT_00d5e318 = (int *)0x0;
    }
    else {
      *DAT_00d5e318 = (int)MallocExtension::vftable;
    }
  }
  uVar1 = (**(code **)(*DAT_00d5e318 + 0xc))(param_1);
  return uVar1;
}



// --- FUN_004037c0 @ 004037c0 (61 bytes) ---

undefined1 FUN_004037c0(undefined4 param_1)

{
  undefined1 uVar1;
  
  if (DAT_00d5e318 == (int *)0x0) {
    DAT_00d5e318 = (int *)FUN_00401370(4);
    if (DAT_00d5e318 == (int *)0x0) {
      DAT_00d5e318 = (int *)0x0;
    }
    else {
      *DAT_00d5e318 = (int)MallocExtension::vftable;
    }
  }
  uVar1 = (**(code **)(*DAT_00d5e318 + 0x10))(param_1);
  return uVar1;
}



// --- FUN_00403800 @ 00403800 (69 bytes) ---

undefined1 FUN_00403800(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  
  if (DAT_00d5e318 == (int *)0x0) {
    DAT_00d5e318 = (int *)FUN_00401370(4);
    if (DAT_00d5e318 == (int *)0x0) {
      DAT_00d5e318 = (int *)0x0;
    }
    else {
      *DAT_00d5e318 = (int)MallocExtension::vftable;
    }
  }
  uVar1 = (**(code **)(*DAT_00d5e318 + 0x14))(param_1,param_2,param_3);
  return uVar1;
}



// --- FUN_00403850 @ 00403850 (62 bytes) ---

void FUN_00403850(undefined4 param_1,undefined4 param_2)

{
  if (DAT_00d5e318 == (int *)0x0) {
    DAT_00d5e318 = (int *)FUN_00401370(4);
    if (DAT_00d5e318 == (int *)0x0) {
      DAT_00d5e318 = (int *)0x0;
    }
    else {
      *DAT_00d5e318 = (int)MallocExtension::vftable;
    }
  }
  (**(code **)(*DAT_00d5e318 + 0x18))(param_1,param_2);
  return;
}



// --- FUN_00403890 @ 00403890 (65 bytes) ---

undefined1 FUN_00403890(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  if (DAT_00d5e318 == (int *)0x0) {
    DAT_00d5e318 = (int *)FUN_00401370(4);
    if (DAT_00d5e318 == (int *)0x0) {
      DAT_00d5e318 = (int *)0x0;
    }
    else {
      *DAT_00d5e318 = (int)MallocExtension::vftable;
    }
  }
  uVar1 = (**(code **)(*DAT_00d5e318 + 0x20))(param_1,param_2);
  return uVar1;
}



// --- FUN_004038e0 @ 004038e0 (65 bytes) ---

undefined1 FUN_004038e0(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  if (DAT_00d5e318 == (int *)0x0) {
    DAT_00d5e318 = (int *)FUN_00401370(4);
    if (DAT_00d5e318 == (int *)0x0) {
      DAT_00d5e318 = (int *)0x0;
    }
    else {
      *DAT_00d5e318 = (int)MallocExtension::vftable;
    }
  }
  uVar1 = (**(code **)(*DAT_00d5e318 + 0x24))(param_1,param_2);
  return uVar1;
}



// --- FUN_004039f0 @ 004039f0 (75 bytes) ---

void FUN_004039f0(undefined4 param_1)

{
  if (DAT_00d5e318 == (int *)0x0) {
    DAT_00d5e318 = (int *)FUN_00401370(4);
    if (DAT_00d5e318 != (int *)0x0) {
      *DAT_00d5e318 = (int)MallocExtension::vftable;
      (**(code **)(*DAT_00d5e318 + 0x38))(param_1);
      return;
    }
    DAT_00d5e318 = (int *)0x0;
  }
  (**(code **)(*DAT_00d5e318 + 0x38))(param_1);
  return;
}



// --- FUN_00403a40 @ 00403a40 (75 bytes) ---

void FUN_00403a40(undefined4 param_1)

{
  if (DAT_00d5e318 == (int *)0x0) {
    DAT_00d5e318 = (int *)FUN_00401370(4);
    if (DAT_00d5e318 != (int *)0x0) {
      *DAT_00d5e318 = (int)MallocExtension::vftable;
      (**(code **)(*DAT_00d5e318 + 0x48))(param_1);
      return;
    }
    DAT_00d5e318 = (int *)0x0;
  }
  (**(code **)(*DAT_00d5e318 + 0x48))(param_1);
  return;
}



// --- FUN_00403a90 @ 00403a90 (75 bytes) ---

void FUN_00403a90(undefined4 param_1)

{
  if (DAT_00d5e318 == (int *)0x0) {
    DAT_00d5e318 = (int *)FUN_00401370(4);
    if (DAT_00d5e318 != (int *)0x0) {
      *DAT_00d5e318 = (int)MallocExtension::vftable;
      (**(code **)(*DAT_00d5e318 + 0x4c))(param_1);
      return;
    }
    DAT_00d5e318 = (int *)0x0;
  }
  (**(code **)(*DAT_00d5e318 + 0x4c))(param_1);
  return;
}



// --- FUN_00403ae0 @ 00403ae0 (75 bytes) ---

void FUN_00403ae0(undefined4 param_1)

{
  if (DAT_00d5e318 == (int *)0x0) {
    DAT_00d5e318 = (int *)FUN_00401370(4);
    if (DAT_00d5e318 != (int *)0x0) {
      *DAT_00d5e318 = (int)MallocExtension::vftable;
      (**(code **)(*DAT_00d5e318 + 0x50))(param_1);
      return;
    }
    DAT_00d5e318 = (int *)0x0;
  }
  (**(code **)(*DAT_00d5e318 + 0x50))(param_1);
  return;
}



// --- FUN_00403b30 @ 00403b30 (79 bytes) ---

void FUN_00403b30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  char local_68 [100];
  
  FUN_00403300(local_68,100,"%6I64u: %8I64u [%6I64u: %8I64u] @",param_2,0,param_3,0,param_2,0,
               param_3,0);
  pcVar2 = local_68;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(local_68,(int)pcVar2 - (int)(local_68 + 1));
  return;
}




// === GrandFantasia.exe FULL DECOMPILE batch_0162.c (funcs 6441..6480 / 52225) ===

// --- FUN_0057a7d0 @ 0057a7d0 (148 bytes) ---

undefined4 __fastcall FUN_0057a7d0(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  bool local_5;
  
  uVar2 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  local_5 = false;
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x40) + 0x18))();
    local_5 = iVar1 == -0x7ffffffa;
    *(int *)(*(int *)(param_1 + 0x40) + 0x1c) = iVar1;
  }
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x44) + 0x18))();
    if (iVar1 == -0x7ffffffa) {
      local_5 = true;
    }
    *(int *)(*(int *)(param_1 + 0x44) + 0x1c) = iVar1;
  }
  piVar3 = (int *)(param_1 + 0x48);
  do {
    if ((int *)*piVar3 != (int *)0x0) {
      iVar1 = (**(code **)(*(int *)*piVar3 + 0x18))();
      if (iVar1 == -0x7ffffffa) {
        local_5 = true;
      }
      *(int *)(*piVar3 + 0x1c) = iVar1;
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (uVar2 < 8);
  if (local_5) {
    *(undefined4 *)(param_1 + 8) = 0x80000006;
  }
  return *(undefined4 *)(param_1 + 8);
}



// --- FUN_0057a870 @ 0057a870 (132 bytes) ---

undefined4 __thiscall FUN_0057a870(int param_1,int param_2,char *param_3)

{
  char *_SizeInBytes;
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if (0x14 < param_2) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x1e0 + param_2 * 4);
  if (iVar2 != 0) {
    FUN_004d98b0(iVar2);
    *(undefined4 *)(param_1 + 0x1e0 + param_2 * 4) = 0;
  }
  if (param_3 != (char *)0x0) {
    pcVar3 = param_3;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    _SizeInBytes = pcVar3 + (1 - (int)(param_3 + 1));
    pcVar3 = (char *)FUN_004d9830(pcVar3 + (3 - (int)(param_3 + 1)));
    *(char **)(param_1 + 0x1e0 + param_2 * 4) = pcVar3;
    _strcpy_s(pcVar3,(rsize_t)_SizeInBytes,param_3);
    iVar2 = *(int *)(param_1 + 0x1e0 + param_2 * 4);
    (_SizeInBytes + iVar2)[0] = '\0';
    (_SizeInBytes + iVar2)[1] = '\0';
  }
  return 1;
}



// --- FUN_0057a900 @ 0057a900 (174 bytes) ---

uint __thiscall FUN_0057a900(int *param_1,int param_2,int param_3)

{
  uint in_EAX;
  undefined4 uVar1;
  int iVar2;
  undefined3 uVar3;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar1 = (**(code **)(*param_1 + 0x6c))();
    *(undefined4 *)(param_3 + 0xc) = uVar1;
    if ((void *)(param_2 + 4) == (void *)0x0) {
      *(undefined4 *)(param_3 + 0x40) = 0;
      *(undefined4 *)(param_3 + 0x44) = 0;
      *(undefined4 *)(param_3 + 0x48) = 0;
      *(undefined4 *)(param_3 + 0x4c) = 0;
    }
    else {
      _memcpy_s((void *)(param_3 + 0x40),0x10,(void *)(param_2 + 4),0x10);
    }
    FUN_0057a650(param_2 + 300);
    FUN_0057a6c0(param_2 + 0x28);
    iVar2 = *(byte *)(param_2 + 0x24) - 0x11;
    uVar3 = (undefined3)((uint)iVar2 >> 8);
    switch(iVar2) {
    case 1:
    case 9:
      *(undefined4 *)(param_3 + 8) = 2;
      return CONCAT31(uVar3,1);
    case 2:
      *(undefined4 *)(param_3 + 8) = 1;
      return CONCAT31(uVar3,1);
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 0xb:
      *(undefined4 *)(param_3 + 8) = 3;
    }
    return CONCAT31(uVar3,1);
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_0057a9e0 @ 0057a9e0 (15 bytes) ---

void __fastcall FUN_0057a9e0(int param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x90));
}



// --- FUN_0057b0b0 @ 0057b0b0 (110 bytes) ---

int * __thiscall FUN_0057b0b0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  
  if (param_2 == (int *)0x0) {
    param_2 = *(int **)(param_1 + 0x698);
  }
  iVar2 = (**(code **)(*param_2 + 0x6c))(0);
  piVar1 = *(int **)(iVar2 + 0x10);
  if (piVar1 == (int *)0x0) {
    return (int *)0x18;
  }
  puVar3 = (undefined *)(**(code **)(*piVar1 + 8))();
  while( true ) {
    if (puVar3 == (undefined *)0x0) {
      return (int *)0x18;
    }
    if (puVar3 == &DAT_00d72300) break;
    puVar3 = *(undefined **)(puVar3 + 4);
  }
  return piVar1 + 6;
}



// --- FUN_0057b120 @ 0057b120 (48 bytes) ---

undefined4 * __thiscall
FUN_0057b120(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  *param_1 = param_2;
  param_1[2] = param_4;
  param_1[1] = 0;
  param_1[3] = param_5;
  FUN_0057a5e0(param_3);
  return param_1;
}



// --- FUN_0057b150 @ 0057b150 (38 bytes) ---

undefined4 __thiscall FUN_0057b150(undefined4 param_1,byte param_2)

{
  FUN_0057a740();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x234);
  }
  return param_1;
}



// --- FUN_0057b180 @ 0057b180 (114 bytes) ---

uint __thiscall FUN_0057b180(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x88) == 0) {
    *(undefined4 *)(param_1 + 8) = 0x80000002;
    return uVar1;
  }
  piVar2 = (int *)(param_1 + 0x48);
  if (param_2 < 8) {
    while ((*piVar2 == 0 || (*(uint *)(*(int *)(*piVar2 + 8) + 0xc) != param_2))) {
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
      if (7 < uVar1) {
        return 0;
      }
    }
    return *(uint *)(param_1 + 0x48 + param_2 * 4);
  }
  do {
    if (*piVar2 != 0) {
      return *(uint *)(param_1 + 0x48 + uVar1 * 4);
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 < 8);
  return 0;
}



// --- FUN_0057b200 @ 0057b200 (255 bytes) ---

int __fastcall FUN_0057b200(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *local_8;
  
  if (param_1[0x22] == 0) {
    param_1[2] = -0x7ffffffe;
    return 0;
  }
  iVar1 = param_1[0x11];
  if (iVar1 == 0) {
    local_8 = param_1;
    iVar1 = (**(code **)(*param_1 + 0x70))();
    while( true ) {
      if (iVar1 == 0) {
        param_1[2] = -0x7ffffffb;
        return 0;
      }
      if (*(int *)(iVar1 + 8) == 2) break;
      iVar1 = (**(code **)(*param_1 + 0x74))();
    }
    local_8 = (int *)0x0;
    iVar2 = (**(code **)(*(int *)param_1[0x22] + 0xc))((int *)param_1[0x22],iVar1 + 0x40,&local_8,0)
    ;
    if (iVar2 < 0) {
      param_1[2] = -0x7ffffff9;
      return 0;
    }
    iVar2 = FUN_004d95b0(0x10c);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)FUN_0057c240(iVar1,local_8,param_1[6]);
      if ((puVar3 != (undefined4 *)0x0) && (param_1[2] == 0)) {
        puVar3[3] = 0;
        FUN_0045c950(puVar3);
        FUN_00579640();
        return param_1[0x11];
      }
    }
    param_1[2] = -0x7ffffff9;
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(1);
    }
    iVar1 = 0;
  }
  return iVar1;
}



// --- FUN_0057b310 @ 0057b310 (255 bytes) ---

int __fastcall FUN_0057b310(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *local_8;
  
  if (param_1[0x22] == 0) {
    param_1[2] = -0x7ffffffe;
    return 0;
  }
  iVar1 = param_1[0x10];
  if (iVar1 == 0) {
    local_8 = param_1;
    iVar1 = (**(code **)(*param_1 + 0x70))();
    while( true ) {
      if (iVar1 == 0) {
        param_1[2] = -0x7ffffffb;
        return 0;
      }
      if (*(int *)(iVar1 + 8) == 1) break;
      iVar1 = (**(code **)(*param_1 + 0x74))();
    }
    local_8 = (int *)0x0;
    iVar2 = (**(code **)(*(int *)param_1[0x22] + 0xc))((int *)param_1[0x22],iVar1 + 0x40,&local_8,0)
    ;
    if (iVar2 < 0) {
      param_1[2] = -0x7ffffff9;
      return 0;
    }
    iVar2 = FUN_004d95b0(0x470);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)FUN_0057d270(iVar1,local_8,param_1[5]);
      if ((puVar3 != (undefined4 *)0x0) && (param_1[2] == 0)) {
        puVar3[3] = 0;
        FUN_0045c950(puVar3);
        FUN_00579520();
        return param_1[0x10];
      }
    }
    param_1[2] = -0x7ffffff9;
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(1);
    }
    iVar1 = 0;
  }
  return iVar1;
}



// --- FUN_0057b420 @ 0057b420 (481 bytes) ---

undefined4 FUN_0057b420(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar2 = param_1 + 4;
  iVar1 = FUN_0053a7c0(iVar2,&DAT_00c89454);
  if ((((iVar1 == 0) && (iVar1 = FUN_0053a7c0(iVar2,&DAT_00c89464), iVar1 == 0)) &&
      (iVar1 = FUN_0053a7c0(iVar2,&DAT_00c89474), iVar1 == 0)) &&
     (((iVar1 = FUN_0053a7c0(iVar2,&DAT_00c89484), iVar1 == 0 &&
       (iVar1 = FUN_0053a7c0(iVar2,&DAT_00c89494), iVar1 == 0)) &&
      ((iVar1 = FUN_0053a7c0(iVar2,&DAT_00c894a4), iVar1 == 0 &&
       (iVar1 = FUN_0053a7c0(iVar2,&DAT_00c894b4), iVar1 == 0)))))) {
    iVar1 = FUN_0053a7c0(iVar2,&DAT_00c894c4);
    if (iVar1 == 0) {
      iVar1 = FUN_0053a7c0(iVar2,&DAT_00c894d4);
      if (iVar1 != 0) {
        *(int *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) + 1;
        return 1;
      }
      iVar2 = FUN_0053a7c0(iVar2,&DAT_00c894e4);
      if (iVar2 == 0) {
        return 1;
      }
      iVar2 = FUN_004d95b0(0x14);
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)FUN_0057b120(*(undefined4 *)(param_2 + 0x2c),param_1 + 0x20,2,0);
        puVar3[3] = puVar3[3] & 0xfffffffd | 0x11;
        goto LAB_0057b5ce;
      }
    }
    else {
      iVar2 = FUN_004d95b0(0x14);
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)FUN_0057b120(*(undefined4 *)(param_2 + 0x2c),param_1 + 0x20,0,0);
        puVar3[3] = puVar3[3] & 0xfffffffd | 0x11;
        goto LAB_0057b5ce;
      }
    }
    puVar3 = (undefined4 *)0x0;
    uRam0000000c = uRam0000000c & 0xfffffffd | 0x11;
  }
  else {
    puVar3 = (undefined4 *)FUN_004d95b0(0x14);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = *(undefined4 *)(param_2 + 0x2c);
      puVar3[1] = 0;
      puVar3[2] = 1;
      puVar3[3] = 0;
      FUN_0057a5e0(param_1 + 0x20);
    }
    puVar3[3] = puVar3[3] | 0x12;
  }
LAB_0057b5ce:
  puVar3[4] = *(undefined4 *)(param_1 + 0x18);
  iVar2 = FUN_0057beb0(puVar3);
  if (iVar2 == -1) {
    FUN_004d98b0(puVar3[1]);
    FUN_004d9690(puVar3,0x14);
  }
  return 1;
}



// --- FUN_0057b610 @ 0057b610 (419 bytes) ---

undefined4 __fastcall FUN_0057b610(int *param_1)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int *local_40;
  undefined4 local_3c;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int *local_8;
  
  local_8 = param_1;
  _memset(&local_50,0,0x40);
  piVar2 = (int *)param_1[3];
  local_40 = param_1 + 0x25;
  local_50 = 0x40;
  local_4c = 1;
  local_48 = 0;
  local_44 = 1;
  local_3c = DAT_00d72658;
  if (piVar2 != (int *)0x0) {
    for (puVar1 = (undefined *)(**(code **)(*piVar2 + 8))(); puVar1 != (undefined *)0x0;
        puVar1 = *(undefined **)(puVar1 + 4)) {
      if (puVar1 == &DAT_00d72168) {
        iVar3 = FUN_0057b0b0(0);
        bVar4 = *(int *)(iVar3 + 0x20) == 0;
        iVar3 = local_10;
        if (bVar4) {
          piVar2 = (int *)(**(code **)(*piVar2 + 0x74))();
          local_c = (**(code **)(*piVar2 + 0x48))(0);
          iVar3 = (**(code **)(*piVar2 + 0x4c))(0);
          FUN_0054af30(0x280,0x1e0,0,DAT_00d72658,0,0,1,0,0,1,0);
        }
        local_14 = 0;
        local_10 = (**(code **)(*(int *)local_8[0x22] + 0x28))
                             ((int *)local_8[0x22],0,&local_50,1,local_8);
        param_1 = local_8;
        if (bVar4) {
          FUN_0054af30(local_c,iVar3,4,DAT_00d72658,0,0,1,0,0,1,0);
          param_1 = local_8;
        }
        break;
      }
    }
  }
  if (-1 < local_10) {
    piVar2 = param_1 + 0x12;
    iVar3 = 8;
    do {
      if (*piVar2 != 0) {
        FUN_0057a540(*(undefined4 *)(*piVar2 + 0x44));
      }
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    piVar2 = param_1 + 0x12;
    iVar3 = 8;
    do {
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 0x18))();
      }
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if ((int *)param_1[0x10] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x10] + 0x18))();
    }
    if ((int *)param_1[0x11] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x11] + 0x18))();
    }
    (**(code **)(*param_1 + 0x24))();
  }
  return 0;
}



// --- FUN_0057b7c0 @ 0057b7c0 (144 bytes) ---

int __fastcall FUN_0057b7c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c753c0;
  FUN_004d98b0(param_1[6]);
  FUN_004d98b0(param_1[5]);
  puVar1 = (undefined4 *)param_1[9];
  param_1[0xc] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    param_1[0xc] = *puVar1;
    iVar2 = puVar1[2];
    while (iVar2 != 0) {
      FUN_004d98b0(*(undefined4 *)(iVar2 + 4));
      FUN_004d9690(iVar2,0x14);
      if (param_1[0xc] == 0) break;
      puVar1 = (undefined4 *)param_1[0xc];
      param_1[0xc] = *puVar1;
      iVar2 = puVar1[2];
    }
  }
  FUN_00578f70();
  param_1[8] = &PTR_FUN_00c732b4;
  FUN_00578f70();
  param_1[8] = &PTR_FUN_00c4bb3c;
  *param_1 = NiRefObject::vftable;
  LOCK();
  iVar2 = DAT_00d6f980;
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return iVar2;
}



// --- FUN_0057b850 @ 0057b850 (53 bytes) ---

undefined4 __thiscall FUN_0057b850(int param_1,undefined4 param_2,int *param_3)

{
  if ((*(int *)(param_1 + 0x88) != 0) && (param_3 != (int *)0x0)) {
    (**(code **)(*param_3 + 0x10))(param_3,FUN_0057b420,param_2,0);
    return 0;
  }
  return 0x80000002;
}



// --- FUN_0057b890 @ 0057b890 (88 bytes) ---

undefined4 * __fastcall FUN_0057b890(undefined4 *param_1)

{
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c753c0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[0xb] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[8] = &PTR_FUN_00c753b4;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  FUN_00578f70();
  return param_1;
}



// --- FUN_0057b8f0 @ 0057b8f0 (35 bytes) ---

undefined4 __thiscall FUN_0057b8f0(undefined4 param_1,byte param_2)

{
  FUN_0057b7c0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x40);
  }
  return param_1;
}



// --- FUN_0057b920 @ 0057b920 (32 bytes) ---

undefined4 * __fastcall FUN_0057b920(undefined4 *param_1)

{
  FUN_0057b890();
  *param_1 = &PTR_FUN_00c753c8;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  return param_1;
}



// --- FUN_0057b940 @ 0057b940 (41 bytes) ---

undefined4 * __thiscall FUN_0057b940(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c753c8;
  FUN_0057b7c0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x50);
  }
  return param_1;
}



// --- FUN_0057b970 @ 0057b970 (250 bytes) ---

undefined4 FUN_0057b970(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  code *pcVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *local_8;
  
  puVar7 = (undefined4 *)0x0;
  if ((param_2 == (int *)0x0) || (piVar3 = (int *)param_2[0x22], piVar3 == (int *)0x0)) {
    return 0;
  }
  piVar6 = (int *)(param_1 + 4);
  local_8 = (int *)0x0;
  iVar2 = (**(code **)(*piVar3 + 0xc))(piVar3,piVar6,&local_8,0);
  if (iVar2 < 0) {
    return 1;
  }
  iVar2 = FUN_004d95b0(0x50);
  if (iVar2 != 0) {
    puVar7 = (undefined4 *)FUN_0057b920();
  }
  uVar4 = 0x10;
  piVar3 = piVar6;
  do {
    if (*(int *)(((int)&DAT_00c89504 - (int)piVar6) + (int)piVar3) != *piVar3) break;
    uVar4 = uVar4 - 4;
    piVar3 = piVar3 + 1;
  } while (3 < uVar4);
  uVar4 = 0x10;
  iVar2 = (int)&DAT_00c894f4 - (int)piVar6;
  do {
    if (*(int *)(iVar2 + (int)piVar6) != *piVar6) break;
    uVar4 = uVar4 - 4;
    piVar6 = piVar6 + 1;
  } while (3 < uVar4);
  cVar1 = *(char *)(param_1 + 0x24);
  if (((cVar1 == '\x12') || (cVar1 == '\x13')) || (cVar1 == '\x1a')) {
    FUN_0057a900(param_1,puVar7);
    (**(code **)(*param_2 + 0x7c))(puVar7,local_8);
    pcVar5 = *(code **)(*param_2 + 100);
  }
  else {
    if (puVar7 == (undefined4 *)0x0) goto LAB_0057ba52;
    pcVar5 = *(code **)*puVar7;
    puVar7 = (undefined4 *)&DAT_00000001;
  }
  (*pcVar5)(puVar7);
LAB_0057ba52:
  (**(code **)(*local_8 + 8))(local_8);
  return 1;
}



// --- FUN_0057ba70 @ 0057ba70 (343 bytes) ---

undefined4 __thiscall FUN_0057ba70(int *param_1,int param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  cVar1 = *(char *)(param_2 + 0x24);
  if ((((cVar1 != '\x13') && (cVar1 != '\x12')) && (cVar1 != '\x1a')) &&
     ((((cVar1 == '\x18' || (cVar1 == '\x16')) ||
       ((cVar1 == '\x17' || ((cVar1 == '\x15' || (cVar1 == '\x14')))))) || (cVar1 == '\x1c')))) {
    uVar5 = 0;
    piVar2 = param_1 + 0x12;
    while (*piVar2 != 0) {
      uVar5 = uVar5 + 1;
      piVar2 = piVar2 + 1;
      if (7 < uVar5) {
        param_1[2] = -0x7ffffff5;
        return 1;
      }
    }
    if (uVar5 == 0xffffffff) {
      param_1[2] = -0x7ffffff5;
      return 1;
    }
    FUN_0057a540(param_3);
    if (param_1[2] == 0) {
      puVar3 = (undefined4 *)FUN_004d95b0(0x50);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        FUN_0057b890();
        *puVar3 = &PTR_FUN_00c753c8;
        puVar3[0x10] = 0;
        puVar3[0x11] = 0;
        puVar3[0x12] = 0;
        puVar3[0x13] = 0;
      }
      FUN_0057a900(param_2,puVar3);
      (**(code **)(*param_1 + 0x7c))(puVar3,param_3);
      iVar4 = (**(code **)(*param_1 + 100))(puVar3);
      if (((iVar4 == puVar3[3] + 1) && (iVar4 = FUN_004d95b0(0x160), iVar4 != 0)) &&
         (iVar4 = FUN_0057da10(puVar3,param_3,param_1[8],param_1[9]), iVar4 != 0)) {
        (**(code **)(*param_3 + 4))(param_3);
        *(uint *)(iVar4 + 0x20) = uVar5;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined4 *)(iVar4 + 0xc) = 0;
        FUN_0045c950(iVar4);
        FUN_005797b0(iVar4);
      }
    }
  }
  return 1;
}



// --- FUN_0057bbd0 @ 0057bbd0 (26 bytes) ---

undefined1 FUN_0057bbd0(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = FUN_0057ba70(param_1,param_2);
  return uVar1;
}



// --- FUN_0057bbf0 @ 0057bbf0 (125 bytes) ---

undefined4 __fastcall FUN_0057bbf0(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x88) == 0) {
    *(undefined4 *)(param_1 + 8) = 0x80000002;
    return 0x80000002;
  }
  if (*(char *)(param_1 + 0x28) != '\0') {
    return 0x80000031;
  }
  cVar1 = FUN_0057a9e0();
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x88) + 0x24))
                      (*(int **)(param_1 + 0x88),0,param_1 + 0x94,FUN_0057bbd0,param_1,0);
    if (-1 < iVar2) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x88) + 0x10))
                        (*(int **)(param_1 + 0x88),0,FUN_0057b970,param_1,1);
      if (-1 < iVar2) {
        *(undefined1 *)(param_1 + 0x28) = 1;
        return 0;
      }
    }
  }
  *(undefined4 *)(param_1 + 8) = 0x80000003;
  return 0x80000003;
}



// --- FUN_0057bc70 @ 0057bc70 (191 bytes) ---

int * FUN_0057bc70(undefined4 *param_1)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  if ((param_1 == (undefined4 *)0x0) ||
     (puVar1 = (undefined *)(**(code **)*param_1)(), puVar1 == (undefined *)0x0)) {
    return (int *)0x0;
  }
  while (puVar1 != &DAT_00d72668) {
    puVar1 = *(undefined **)(puVar1 + 4);
    if (puVar1 == (undefined *)0x0) {
      return (int *)0x0;
    }
  }
  iVar2 = FUN_004d95b0(0x234);
  if (iVar2 == 0) {
    return (int *)0x0;
  }
  piVar3 = (int *)FUN_0057a3a0();
  if (piVar3 != (int *)0x0) {
    puVar5 = param_1 + 10;
    bVar8 = false;
    iVar2 = -0x15;
    uVar6 = 0;
    do {
      if (bVar8 == iVar2 < 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *puVar5;
      }
      FUN_0057a870(uVar6,uVar4);
      uVar7 = uVar6 + 1;
      puVar5 = puVar5 + 1;
      bVar8 = SBORROW4(uVar7,0x15);
      iVar2 = uVar6 - 0x14;
      uVar6 = uVar7;
    } while (uVar7 < 0x15);
    DAT_00d72654 = param_1[8];
    DAT_00d72658 = param_1[9];
    iVar2 = (**(code **)(*piVar3 + 0x5c))(param_1);
    if (iVar2 == 0) {
      FUN_0057bbf0();
      return piVar3;
    }
    (**(code **)*piVar3)(1);
  }
  return (int *)0x0;
}



// --- FUN_0057bd30 @ 0057bd30 (30 bytes) ---

undefined4 __thiscall FUN_0057bd30(int param_1,uint param_2)

{
  if (*(ushort *)(param_1 + 0x1e) < param_2) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x18) + param_2 * 4);
}



// --- FUN_0057bd50 @ 0057bd50 (88 bytes) ---

void __fastcall FUN_0057bd50(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)param_1[3];
  param_1[2] = 0;
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)*piVar1;
    if (puVar2 != (undefined4 *)0x0) {
      if (puVar2[-1] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar2 + -1);
      }
      (**(code **)*puVar2)(3);
    }
    if (piVar1[2] != 0) {
      FUN_004122a0(1);
    }
    FUN_004d9690(piVar1,0xc);
  }
  FUN_004d98b0(*param_1);
  return;
}



// --- FUN_0057bdb0 @ 0057bdb0 (41 bytes) ---

void FUN_0057bdb0(void)

{
  int iVar1;
  
  iVar1 = DAT_00d72670;
  if (DAT_00d72670 != 0) {
    FUN_0057bd50();
    FUN_004d9690(iVar1,0x18);
  }
  DAT_00d72670 = 0;
  return;
}



// --- FUN_0057bdf0 @ 0057bdf0 (160 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0057bdf0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  param_1[2] = *param_1;
  param_1[3] = param_1[1];
  *param_1 = param_2;
  iVar1 = param_1[6];
  iVar2 = FUN_004dcc30();
  param_1[1] = iVar2 + iVar1;
  return;
}



// --- FUN_0057be90 @ 0057be90 (30 bytes) ---

undefined4 __fastcall FUN_0057be90(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0x80000002;
    return 0x80000002;
  }
  FUN_00578f70();
  return 0;
}



// --- FUN_0057beb0 @ 0057beb0 (208 bytes) ---

undefined4 __thiscall FUN_0057beb0(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  bool bVar7;
  
  puVar5 = *(undefined4 **)(param_1 + 0x24);
  do {
    do {
      if (puVar5 == (undefined4 *)0x0) {
        if (*(int *)(param_2 + 8) == 0) {
          *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
        }
        if (*(int *)(param_2 + 8) == 1) {
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
        }
        if (*(int *)(param_2 + 8) == 2) {
          *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
        }
        puVar5 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x20) + 4))();
        puVar5[2] = param_2;
        *puVar5 = 0;
        puVar5[1] = *(undefined4 *)(param_1 + 0x28);
        if (*(undefined4 **)(param_1 + 0x28) == (undefined4 *)0x0) {
          *(undefined4 **)(param_1 + 0x24) = puVar5;
        }
        else {
          **(undefined4 **)(param_1 + 0x28) = puVar5;
        }
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
        *(undefined4 **)(param_1 + 0x28) = puVar5;
        return *(undefined4 *)(param_1 + 0x2c);
      }
      iVar2 = puVar5[2];
      puVar5 = (undefined4 *)*puVar5;
    } while (iVar2 == 0);
    pbVar6 = *(byte **)(iVar2 + 4);
    pbVar3 = *(byte **)(param_2 + 4);
    do {
      bVar1 = *pbVar3;
      bVar7 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_0057bef6:
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_0057befb;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar7 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_0057bef6;
      pbVar3 = pbVar3 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_0057befb:
    if (((iVar4 == 0) && (*(int *)(param_2 + 8) == *(int *)(iVar2 + 8))) &&
       (*(int *)(param_2 + 0xc) == *(int *)(iVar2 + 0xc))) {
      return 0xffffffff;
    }
  } while( true );
}



// --- FUN_0057bf80 @ 0057bf80 (123 bytes) ---

undefined4 * __thiscall FUN_0057bf80(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR__scalar_deleting_destructor__00c75408;
  param_1[2] = 0;
  param_1[3] = 0xffffffff;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  piVar1 = (int *)param_1[2];
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[2] = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  *(undefined1 *)(param_2 + 7) = 1;
  return param_1;
}



// --- FUN_0057c010 @ 0057c010 (122 bytes) ---

undefined8 __fastcall FUN_0057c010(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  *param_1 = &PTR__scalar_deleting_destructor__00c75408;
  if (param_1[6] != 0) {
    FUN_00578f70();
  }
  if ((undefined4 *)param_1[6] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[6])(1);
  }
  iVar4 = param_1[2];
  *(undefined1 *)(iVar4 + 0x1c) = 0;
  piVar3 = (int *)param_1[2];
  if (piVar3 != (int *)0x0) {
    piVar1 = piVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    iVar4 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      iVar4 = (**(code **)(*piVar3 + 4))();
    }
    param_1[2] = 0;
  }
  piVar3 = (int *)param_1[2];
  if (piVar3 != (int *)0x0) {
    piVar1 = piVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    iVar4 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      iVar4 = (**(code **)(*piVar3 + 4))();
    }
  }
  *param_1 = NiRefObject::vftable;
  iVar2 = DAT_00d6f980;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return CONCAT44(iVar2,iVar4);
}



// --- FUN_0057c090 @ 0057c090 (85 bytes) ---

undefined4 __thiscall FUN_0057c090(int param_1,int param_2,uint param_3)

{
  if (((*(uint *)(param_2 + 0x14) & 0x400) != 0) &&
     (*(uint *)(param_2 + 0x18) !=
      (*(int *)(*(int *)(param_1 + 8) + 0x10) << 0x10 | *(uint *)(*(int *)(param_1 + 8) + 0xc)))) {
    return 0;
  }
  if ((((*(uint *)(param_2 + 0x14) & 0x200) != 0) &&
      ((1 << ((byte)*(undefined4 *)(param_2 + 0x34) & 0x1f) | param_3) != *(uint *)(param_1 + 0x10))
      ) && (param_3 != *(uint *)(param_1 + 0x10))) {
    return 0;
  }
  return 1;
}



// --- `scalar_deleting_destructor' @ 0057c0f0 (35 bytes) ---

/* Library Function - Single Match
    public: virtual void * __thiscall MemMapReadOnly::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void * __thiscall MemMapReadOnly::_scalar_deleting_destructor_(MemMapReadOnly *this,uint param_1)

{
  FUN_0057c010();
  if ((param_1 & 1) != 0) {
    FUN_004d9690(this,0x20);
  }
  return this;
}



// --- FUN_0057c120 @ 0057c120 (147 bytes) ---

undefined4 __thiscall FUN_0057c120(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    puVar2 = (undefined4 *)FUN_004d95b0(0x10);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[3] = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      *puVar2 = &PTR_FUN_00c732b4;
    }
    *(undefined4 **)(param_1 + 0x18) = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0x8000000d;
      return 0x8000000d;
    }
  }
  piVar1 = *(int **)(param_1 + 0x18);
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 4))();
  puVar2[2] = param_2;
  *puVar2 = 0;
  puVar2[1] = piVar1[2];
  if ((undefined4 *)piVar1[2] != (undefined4 *)0x0) {
    *(undefined4 *)piVar1[2] = puVar2;
    piVar1[3] = piVar1[3] + 1;
    piVar1[2] = (int)puVar2;
    return 0;
  }
  piVar1[3] = piVar1[3] + 1;
  piVar1[1] = (int)puVar2;
  piVar1[2] = (int)puVar2;
  return 0;
}



// --- FUN_0057c1e0 @ 0057c1e0 (78 bytes) ---

undefined4 __fastcall FUN_0057c1e0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x100) + 0x1c))(*(int **)(param_1 + 0x100));
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return *(undefined4 *)(param_1 + 0x1c);
  }
  if (((iVar1 != -0x7ff8ffe2) && (iVar1 != -0x7ff8fff4)) && (iVar1 != -0x7ff8fffb)) {
    *(undefined4 *)(param_1 + 0x1c) = 0x80000009;
    return *(undefined4 *)(param_1 + 0x1c);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0x80000006;
  return *(undefined4 *)(param_1 + 0x1c);
}



// --- FUN_0057c240 @ 0057c240 (245 bytes) ---

undefined4 * __thiscall
FUN_0057c240(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  FUN_0057de00(param_2);
  *param_1 = &PTR_FUN_00c75440;
  param_1[0x40] = param_3;
  param_1[0x41] = 0x40;
  if (param_3 != (int *)0x0) {
    iVar1 = (**(code **)(*param_3 + 0x2c))(param_3,&DAT_00c89704);
    if (iVar1 == 0) {
      uVar2 = 0;
      if ((param_4 & 0x10000000) != 0) {
        uVar2 = 4;
      }
      if ((param_4 & 0x20000000) != 0) {
        uVar2 = uVar2 | 8;
      }
      if ((param_4 & 0x40000000) != 0) {
        uVar2 = uVar2 | 1;
      }
      if ((int)param_4 < 0) {
        uVar2 = uVar2 | 2;
      }
      local_10 = (**(code **)(*(int *)param_1[0x40] + 0x34))
                           ((int *)param_1[0x40],DAT_00d72658,uVar2);
      if (local_10 == 0) {
        local_8 = param_1[0x41];
        local_18 = 0x14;
        local_14 = 0x10;
        local_c = local_10;
        iVar1 = (**(code **)(*(int *)param_1[0x40] + 0x18))((int *)param_1[0x40],1,&local_18);
        if (iVar1 == 0) {
          iVar1 = (**(code **)(*(int *)param_1[0x40] + 0x1c))((int *)param_1[0x40]);
          if (iVar1 == 0) {
            return param_1;
          }
          param_1[7] = 0x80000006;
          return param_1;
        }
      }
    }
    param_1[7] = 0x80000008;
  }
  return param_1;
}



// --- FUN_0057c340 @ 0057c340 (88 bytes) ---

undefined4 * __thiscall FUN_0057c340(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x40];
  *param_1 = &PTR_FUN_00c75440;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1);
    (**(code **)(*(int *)param_1[0x40] + 8))((int *)param_1[0x40]);
  }
  param_1[0x40] = 0;
  FUN_0057dff0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10c);
  }
  return param_1;
}



// --- FUN_0057c3a0 @ 0057c3a0 (74 bytes) ---

void __thiscall FUN_0057c3a0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  
  if (param_2 < 8) {
    iVar2 = (param_2 + 8) * 0x10;
    puVar3 = (undefined1 *)(iVar2 + param_1);
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    puVar3[2] = *(undefined1 *)(iVar2 + param_1);
    puVar3[3] = puVar3[1];
    *(undefined4 *)(puVar3 + 0xc) = *(undefined4 *)(puVar3 + 8);
    *(undefined4 *)(puVar3 + 8) = uVar1;
    *puVar3 = 0xff;
    puVar3[1] = 1;
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 1 << ((byte)param_2 & 0x1f);
  }
  return;
}



// --- FUN_0057c3f0 @ 0057c3f0 (71 bytes) ---

void __thiscall FUN_0057c3f0(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  
  if (param_2 < 8) {
    iVar1 = (param_2 + 8) * 0x10;
    puVar2 = (undefined1 *)(iVar1 + param_1);
    puVar2[2] = *(undefined1 *)(iVar1 + param_1);
    puVar2[3] = puVar2[1];
    *(undefined4 *)(puVar2 + 0xc) = *(undefined4 *)(puVar2 + 8);
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 8) = 0;
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & ~(1 << ((byte)param_2 & 0x1f));
  }
  return;
}



// --- FUN_0057c440 @ 0057c440 (1025 bytes) ---

int __fastcall FUN_0057c440(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int local_24;
  uint local_20;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_0064e3f0();
  iVar4 = 0;
  if (param_1[0x40] == 0) {
    param_1[7] = -0x7ffffffc;
    return -0x7ffffffc;
  }
  pcVar1 = *(code **)(*param_1 + 0x18);
  local_c = 0;
  local_10 = 0;
  param_1[0x42] = 0;
  (*pcVar1)();
  local_8 = 1;
  iVar2 = (**(code **)(*(int *)param_1[0x40] + 0x28))
                    ((int *)param_1[0x40],0x14,&local_24,&local_8,0);
  while (iVar2 == 0) {
    if (local_8 == 0) {
      param_1[7] = 0;
      goto LAB_0057c563;
    }
    switch(local_24) {
    case 0:
      local_c = local_c + local_20;
      break;
    case 4:
      local_10 = local_10 + local_20;
      break;
    case 8:
      iVar4 = iVar4 + local_20;
      break;
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
      iVar2 = local_24 + -0xc;
      param_1[0x42] = param_1[0x42] | 1 << ((byte)iVar2 & 0x1f);
      if ((local_20 & 0x80) == 0) {
        FUN_0057c3f0(iVar2);
      }
      else {
        FUN_0057c3a0(iVar2);
      }
    }
    (**(code **)(*param_1 + 0x18))();
    local_8 = 1;
    iVar2 = (**(code **)(*(int *)param_1[0x40] + 0x28))
                      ((int *)param_1[0x40],0x14,&local_24,&local_8,0);
  }
  if (((iVar2 == -0x7ff8ffe2) || (iVar2 == -0x7ff8fff4)) || (iVar2 == -0x7ff8fffb)) {
    param_1[7] = -0x7ffffffa;
  }
  else {
    param_1[7] = -0x7ffffff7;
  }
LAB_0057c563:
  param_1[0xb] = param_1[9];
  param_1[9] = local_c;
  param_1[0x13] = param_1[0x11];
  param_1[0x11] = local_10;
  param_1[0x1b] = param_1[0x19];
  param_1[0x19] = iVar4;
  if (param_1[0x42] == 0) {
    *(char *)((int)param_1 + 0x82) = (char)param_1[0x20];
    *(undefined1 *)((int)param_1 + 0x83) = *(undefined1 *)((int)param_1 + 0x81);
    param_1[0x23] = param_1[0x22];
    *(char *)((int)param_1 + 0x92) = (char)param_1[0x24];
    *(undefined1 *)((int)param_1 + 0x93) = *(undefined1 *)((int)param_1 + 0x91);
    param_1[0x27] = param_1[0x26];
    *(char *)((int)param_1 + 0xa2) = (char)param_1[0x28];
    *(undefined1 *)((int)param_1 + 0xa3) = *(undefined1 *)((int)param_1 + 0xa1);
    param_1[0x2b] = param_1[0x2a];
    *(char *)((int)param_1 + 0xb2) = (char)param_1[0x2c];
    *(undefined1 *)((int)param_1 + 0xb3) = *(undefined1 *)((int)param_1 + 0xb1);
    param_1[0x2f] = param_1[0x2e];
    *(char *)((int)param_1 + 0xc2) = (char)param_1[0x30];
    *(undefined1 *)((int)param_1 + 0xc3) = *(undefined1 *)((int)param_1 + 0xc1);
    param_1[0x33] = param_1[0x32];
    *(char *)((int)param_1 + 0xd2) = (char)param_1[0x34];
    *(undefined1 *)((int)param_1 + 0xd3) = *(undefined1 *)((int)param_1 + 0xd1);
    param_1[0x37] = param_1[0x36];
    *(char *)((int)param_1 + 0xe2) = (char)param_1[0x38];
    *(undefined1 *)((int)param_1 + 0xe3) = *(undefined1 *)((int)param_1 + 0xe1);
    param_1[0x3b] = param_1[0x3a];
    *(char *)((int)param_1 + 0xf2) = (char)param_1[0x3c];
    uVar3 = *(undefined1 *)((int)param_1 + 0xf1);
  }
  else {
    if ((*(byte *)(param_1 + 0x42) & 1) == 0) {
      *(char *)((int)param_1 + 0x82) = (char)param_1[0x20];
      *(undefined1 *)((int)param_1 + 0x83) = *(undefined1 *)((int)param_1 + 0x81);
      param_1[0x23] = param_1[0x22];
    }
    if ((*(byte *)(param_1 + 0x42) & 2) == 0) {
      *(char *)((int)param_1 + 0x92) = (char)param_1[0x24];
      *(undefined1 *)((int)param_1 + 0x93) = *(undefined1 *)((int)param_1 + 0x91);
      param_1[0x27] = param_1[0x26];
    }
    if ((*(byte *)(param_1 + 0x42) & 4) == 0) {
      *(char *)((int)param_1 + 0xa2) = (char)param_1[0x28];
      *(undefined1 *)((int)param_1 + 0xa3) = *(undefined1 *)((int)param_1 + 0xa1);
      param_1[0x2b] = param_1[0x2a];
    }
    if ((*(byte *)(param_1 + 0x42) & 8) == 0) {
      *(char *)((int)param_1 + 0xb2) = (char)param_1[0x2c];
      *(undefined1 *)((int)param_1 + 0xb3) = *(undefined1 *)((int)param_1 + 0xb1);
      param_1[0x2f] = param_1[0x2e];
    }
    if ((*(byte *)(param_1 + 0x42) & 0x10) == 0) {
      *(char *)((int)param_1 + 0xc2) = (char)param_1[0x30];
      *(undefined1 *)((int)param_1 + 0xc3) = *(undefined1 *)((int)param_1 + 0xc1);
      param_1[0x33] = param_1[0x32];
    }
    if ((*(byte *)(param_1 + 0x42) & 0x20) == 0) {
      *(char *)((int)param_1 + 0xd2) = (char)param_1[0x34];
      *(undefined1 *)((int)param_1 + 0xd3) = *(undefined1 *)((int)param_1 + 0xd1);
      param_1[0x37] = param_1[0x36];
    }
    if ((*(byte *)(param_1 + 0x42) & 0x40) == 0) {
      *(char *)((int)param_1 + 0xe2) = (char)param_1[0x38];
      *(undefined1 *)((int)param_1 + 0xe3) = *(undefined1 *)((int)param_1 + 0xe1);
      param_1[0x3b] = param_1[0x3a];
    }
    if ((*(byte *)(param_1 + 0x42) & 0x80) != 0) goto LAB_0057c81f;
    *(char *)((int)param_1 + 0xf2) = (char)param_1[0x3c];
    uVar3 = *(undefined1 *)((int)param_1 + 0xf1);
  }
  *(undefined1 *)((int)param_1 + 0xf3) = uVar3;
  param_1[0x3f] = param_1[0x3e];
LAB_0057c81f:
  local_10 = -1;
  (**(code **)(*(int *)param_1[0x40] + 0x28))((int *)param_1[0x40],0x14,0,&local_10,0);
  return param_1[7];
}




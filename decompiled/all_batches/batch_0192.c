// === GrandFantasia.exe FULL DECOMPILE batch_0192.c (funcs 7641..7680 / 52225) ===

// --- FUN_005ef5a0 @ 005ef5a0 (33 bytes) ---

void FUN_005ef5a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DAT_00d715ac = "main.log";
  FUN_004fe9a0((int)&param_3 + 3,param_3);
  return;
}



// --- FUN_005ef5d0 @ 005ef5d0 (33 bytes) ---

void FUN_005ef5d0(undefined4 param_1)

{
  DAT_00d715ac = "main.log";
  FUN_004fe9a0((int)&param_1 + 3,param_1);
  return;
}



// --- FUN_005ef600 @ 005ef600 (33 bytes) ---

void FUN_005ef600(undefined4 param_1)

{
  DAT_00d715ac = "error.log";
  FUN_004fe9a0((int)&param_1 + 3,param_1);
  return;
}



// --- FUN_005ef630 @ 005ef630 (20 bytes) ---

int FUN_005ef630(void)

{
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  return DAT_00d75734;
}



// --- FUN_005ef650 @ 005ef650 (20 bytes) ---

int FUN_005ef650(void)

{
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  return DAT_00d75748;
}



// --- FUN_005ef670 @ 005ef670 (20 bytes) ---

int FUN_005ef670(void)

{
  if (DAT_00d75738 == 0) {
    FUN_005ef280();
  }
  return DAT_00d75738;
}



// --- FUN_005ef690 @ 005ef690 (20 bytes) ---

int FUN_005ef690(void)

{
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  return DAT_00d7574c;
}



// --- FUN_005ef6b0 @ 005ef6b0 (20 bytes) ---

int FUN_005ef6b0(void)

{
  if (DAT_00d7573c == 0) {
    FUN_005ef380();
  }
  return DAT_00d7573c;
}



// --- FUN_005ef6d0 @ 005ef6d0 (65 bytes) ---

void __thiscall FUN_005ef6d0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 8);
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
    *(int **)(param_1 + 8) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_005ef720 @ 005ef720 (83 bytes) ---

void FUN_005ef720(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((int)(0xffffffff / ZEXT48(param_1)) == 0) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370(pcVar2);
  return;
}



// --- FUN_005ef780 @ 005ef780 (120 bytes) ---

void __thiscall FUN_005ef780(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1[0x27] == 0) {
    cVar3 = (**(code **)(*piVar1 + 0x140))();
    if (cVar3 != '\0') {
      DAT_00d384b4 = DAT_00d384b0;
      piVar1[0x27] = 1;
    }
  }
  piVar1 = *(int **)(param_1 + 0xc);
  iVar2 = piVar1[0x27];
  if ((((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 4)) &&
     (((char)piVar1[0x26] == '\0' || (iVar2 == 4)))) {
    uVar4 = (**(code **)(*piVar1 + 0x74))(param_2);
    FUN_004fb8a0(uVar4,param_2);
  }
  return;
}



// --- FUN_005ef800 @ 005ef800 (97 bytes) ---

void __fastcall FUN_005ef800(int param_1)

{
  int *piVar1;
  char cVar2;
  
  FUN_004fb9a0();
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1[0x27] == 1) {
    cVar2 = (**(code **)(*piVar1 + 0x144))();
    piVar1[0x27] = -(uint)(cVar2 != '\0') & 3;
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1[0x27] == 3) {
    cVar2 = (**(code **)(*piVar1 + 0x148))();
    piVar1[0x27] = 0;
    if (cVar2 != '\0') {
      piVar1[0x29] = piVar1[0x29] + 1;
    }
  }
  return;
}



// --- FUN_005ef870 @ 005ef870 (49 bytes) ---

undefined4 * __fastcall FUN_005ef870(undefined4 *param_1)

{
  FUN_004bb490();
  *param_1 = &PTR_FUN_00c8a3c8;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = &PTR_FUN_00c732b4;
  param_1[10] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[7] = &PTR_FUN_00c732b4;
  return param_1;
}



// --- FUN_005ef8b0 @ 005ef8b0 (141 bytes) ---

void __fastcall FUN_005ef8b0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf7d83;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c8a3c8;
  param_1[7] = &PTR_FUN_00c732b4;
  local_8._0_1_ = 2;
  local_8._1_3_ = 0;
  FUN_00578f70();
  param_1[7] = &PTR_FUN_00c4bb3c;
  param_1[3] = &PTR_FUN_00c732b4;
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_00578f70();
  param_1[3] = &PTR_FUN_00c4bb3c;
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_00c53178;
  FUN_00456260();
  ExceptionList = local_10;
  return;
}



// --- FUN_005ef940 @ 005ef940 (171 bytes) ---

void __fastcall FUN_005ef940(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    do {
      piVar1 = *(int **)(param_1 + 0x10);
      iVar2 = *piVar1;
      *(int *)(param_1 + 0x10) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      else {
        *(undefined4 *)(iVar2 + 4) = 0;
      }
      piVar3 = (int *)piVar1[2];
      (**(code **)(*(int *)(param_1 + 0xc) + 8))(piVar1);
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
      (**(code **)(*piVar3 + 0x88))(DAT_00d6fcd8);
    } while (*(int *)(param_1 + 0x18) != 0);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    do {
      piVar1 = *(int **)(param_1 + 0x20);
      iVar2 = *piVar1;
      *(int *)(param_1 + 0x20) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x24) = 0;
      }
      else {
        *(undefined4 *)(iVar2 + 4) = 0;
      }
      piVar3 = (int *)piVar1[2];
      (**(code **)(*(int *)(param_1 + 0x1c) + 8))(piVar1);
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
      (**(code **)(*piVar3 + 0x88))(DAT_00d6fcd8);
    } while (*(int *)(param_1 + 0x28) != 0);
  }
  FUN_004bb4c0();
  return;
}



// --- FUN_005ef9f0 @ 005ef9f0 (35 bytes) ---

undefined4 __thiscall FUN_005ef9f0(undefined4 param_1,byte param_2)

{
  FUN_005ef8b0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x2c);
  }
  return param_1;
}



// --- FUN_005efa20 @ 005efa20 (215 bytes) ---

void __thiscall FUN_005efa20(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *local_c;
  int local_8;
  
  uVar5 = DAT_00d6fcd8;
  uVar1 = param_2[1];
  uVar8 = 0;
  local_8 = param_1;
  if (uVar1 != 0) {
    do {
      piVar2 = *(int **)(*param_2 + uVar8 * 4);
      piVar6 = (int *)FUN_004648d0(&local_c);
      iVar3 = *(int *)(*piVar6 + 8);
      if (local_c != (int *)0x0) {
        LOCK();
        iVar4 = local_c[1] + -1;
        local_c[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*local_c + 4))();
        }
      }
      if (((*(byte *)(iVar3 + 0x1c) & 1) == 0) || (*(char *)(iVar3 + 0x20) == -1)) {
        (**(code **)(*piVar2 + 0x88))(uVar5);
      }
      else {
        if ((*(uint *)(iVar3 + 0x1c) >> 9 & 1) == 0) {
          piVar6 = (int *)(local_8 + 0x1c);
        }
        else {
          piVar6 = (int *)(local_8 + 0xc);
        }
        puVar7 = (undefined4 *)(**(code **)(*piVar6 + 4))();
        puVar7[2] = piVar2;
        *puVar7 = 0;
        puVar7[1] = piVar6[2];
        if ((undefined4 *)piVar6[2] == (undefined4 *)0x0) {
          piVar6[1] = (int)puVar7;
          piVar6[2] = (int)puVar7;
          piVar6[3] = piVar6[3] + 1;
        }
        else {
          *(undefined4 *)piVar6[2] = puVar7;
          piVar6[2] = (int)puVar7;
          piVar6[3] = piVar6[3] + 1;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  return;
}



// --- FUN_005efb00 @ 005efb00 (118 bytes) ---

ushort __fastcall FUN_005efb00(int param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x922);
  if (*(ushort *)(param_1 + 0x920) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(param_1 + 0x926) + (uint)uVar1);
  }
  FUN_005ef4d0(uVar1,&stack0x00000004);
  if (*(ushort *)(param_1 + 0x930) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(param_1 + 0x936) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&stack0x00000008);
  return uVar1;
}



// --- FUN_005efb80 @ 005efb80 (40 bytes) ---

void FUN_005efb80(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(param_1,(int)pcVar2 - (int)(param_1 + 1));
  return;
}



// --- FUN_005efbb0 @ 005efbb0 (68 bytes) ---

/* WARNING: Removing unreachable block (ram,0x005efbd6) */

undefined4 __thiscall FUN_005efbb0(int param_1,int param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 != 0) {
    iVar1 = FUN_005ef720(param_2);
    *(int *)(param_1 + 4) = iVar1;
    *(int *)(param_1 + 8) = iVar1;
    *(int *)(param_1 + 0xc) = iVar1 + param_2;
    return CONCAT31((int3)((uint)(iVar1 + param_2) >> 8),1);
  }
  return 0;
}



// --- FUN_005efc00 @ 005efc00 (81 bytes) ---

void __fastcall FUN_005efc00(undefined4 *param_1)

{
  param_1[1] = &PTR_FUN_00c8ba34;
  *param_1 = &PTR_FUN_00c8a8e4;
  param_1[1] = &PTR_LAB_00c8a8e0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0x15] = 0;
  return;
}



// --- FUN_005efc70 @ 005efc70 (201 bytes) ---

void __fastcall FUN_005efc70(int param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bf7e08;
  local_10 = ExceptionList;
  piVar1 = *(int **)(param_1 + 0x54);
  local_8 = 3;
  ExceptionList = &local_10;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    ExceptionList = &local_10;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (*(int *)(param_1 + 0x28) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x28));
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  piVar1 = *(int **)(param_1 + 0x1c);
  local_8._0_1_ = 1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x18);
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (param_1 != 0) {
    *(undefined ***)(param_1 + 4) = &PTR_FUN_00c8ba34;
    ExceptionList = local_10;
    return;
  }
  ppuRam00000000 = &PTR_FUN_00c8ba34;
  ExceptionList = local_10;
  return;
}



// --- FUN_005efd40 @ 005efd40 (30 bytes) ---

undefined4 __thiscall FUN_005efd40(undefined4 param_1,byte param_2)

{
  FUN_005efc70();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005efd70 @ 005efd70 (116 bytes) ---

void __fastcall FUN_005efd70(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x58,param_1);
  local_8 = 0;
  if (iVar1 == 0) {
    DAT_00d75750 = 0;
  }
  else {
    DAT_00d75750 = FUN_005efc00(iVar1);
  }
  local_8 = 0xffffffff;
  if (DAT_00d75750 == 0) {
    FUN_004fe8f0(0,"ms_pkInstance","error.log",
                 "d:\\workspace\\dj_ud\\elfonline\\elfclient\\xlib\\Singleton.h",0x18);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_005efdf0 @ 005efdf0 (33 bytes) ---

int __fastcall FUN_005efdf0(int param_1)

{
  uint uVar1;
  uint3 uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x81c);
  uVar2 = (uint3)(uVar1 >> 8);
  if (uVar1 == 0x40009) {
    if (*(uint *)(param_1 + 0x820) < 0x388) {
LAB_005efe0e:
      return (uint)uVar2 << 8;
    }
  }
  else if (uVar1 < 0x4000a) goto LAB_005efe0e;
  return CONCAT31(uVar2,1);
}



// --- FUN_005efe20 @ 005efe20 (144 bytes) ---

void __thiscall FUN_005efe20(int param_1,FILE *param_2)

{
  int iVar1;
  
  _fprintf(param_2,"<tr><td>\n");
  if (*(uint *)(param_1 + 0x818) < 0x10) {
    iVar1 = param_1 + 0x804;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x804);
  }
  _fprintf(param_2,&DAT_00c8aa70,iVar1);
  _fprintf(param_2,"</td></tr>\n");
  if (*(uint *)(param_1 + 0x81c) == 0x40009) {
    if (0x387 < *(uint *)(param_1 + 0x820)) {
      return;
    }
  }
  else if (0x40009 < *(uint *)(param_1 + 0x81c)) {
    return;
  }
  _fprintf(param_2,"<tr><td>\n");
  _fprintf(param_2,&DAT_00c8a970);
  _fprintf(param_2,"</td></tr>\n");
  return;
}



// --- FUN_005efeb0 @ 005efeb0 (309 bytes) ---

void __thiscall FUN_005efeb0(char *param_1,LPCSTR param_2)

{
  uint uVar1;
  LANGID LVar2;
  DWORD dwLen;
  LPCVOID lpData;
  BOOL BVar3;
  uint *local_c;
  DWORD local_8;
  
  local_c = (uint *)0x0;
  dwLen = GetFileVersionInfoSizeA(param_2,&local_8);
  if (dwLen != 0) {
    lpData = (LPCVOID)FUN_00401090(dwLen + 1);
    BVar3 = GetFileVersionInfoA(param_2,local_8,dwLen,lpData);
    if (BVar3 != 0) {
      FUN_00413c30(param_1 + 0x400,0x400,"/VarFileInfo/Translation");
      BVar3 = VerQueryValueA(lpData,param_1,&local_c,&local_8);
      if ((BVar3 == 0) || (local_8 != 4)) {
        LVar2 = GetUserDefaultLangID();
        FUN_00413c30(param_1,0x400,"/StringFileInfo/%04X04B0/ProductVersion",LVar2);
      }
      else {
        uVar1 = *local_c;
        FUN_00413c30(param_1,0x400,"/StringFileInfo/%02X%02X%02X%02X/ProductVersion",
                     uVar1 >> 8 & 0xff,uVar1 & 0xff,uVar1 >> 0x18,uVar1 >> 0x10 & 0xff);
      }
      BVar3 = VerQueryValueA(lpData,param_1,&local_c,&local_8);
      if (BVar3 != 0) {
        if (local_8 < 0x100) {
          _strcpy_s(param_1,0x400,(char *)local_c);
        }
        else {
          _strncpy_s(param_1,0x400,(char *)local_c,0xfa);
          param_1[0xfa] = '\0';
        }
      }
    }
    if (lpData != (LPCVOID)0x0) {
      FUN_00401190(lpData);
    }
  }
  return;
}



// --- FUN_005efff0 @ 005efff0 (388 bytes) ---

void FUN_005efff0(LPCSTR param_1)

{
  char *lpSubBlock;
  uint uVar1;
  LPCSTR lptstrFilename;
  LANGID LVar2;
  DWORD dwLen;
  LPCVOID lpData;
  BOOL BVar3;
  char *pcVar4;
  char local_410 [1024];
  char *local_10;
  DWORD local_c;
  uint *local_8;
  
  lptstrFilename = param_1;
  local_8 = (uint *)0x0;
  dwLen = GetFileVersionInfoSizeA(param_1,&local_c);
  if (dwLen != 0) {
    lpData = (LPCVOID)FUN_00401090(dwLen + 1);
    BVar3 = GetFileVersionInfoA(lptstrFilename,local_c,dwLen,lpData);
    pcVar4 = local_10;
    if (BVar3 != 0) {
      lpSubBlock = local_10 + 0x400;
      FUN_00413c30(lpSubBlock,0x400,"\\VarFileInfo\\Translation");
      BVar3 = VerQueryValueA(lpData,lpSubBlock,&local_8,&local_c);
      if ((BVar3 == 0) || (local_c != 4)) {
        LVar2 = GetUserDefaultLangID();
        FUN_00413c30(lpSubBlock,0x400,"/StringFileInfo/%04X04B0/FileVersion",LVar2);
      }
      else {
        uVar1 = *local_8;
        FUN_00413c30(lpSubBlock,0x400,"/StringFileInfo/%02X%02X%02X%02X/FileVersion",
                     uVar1 >> 8 & 0xff,uVar1 & 0xff,uVar1 >> 0x18,uVar1 >> 0x10 & 0xff);
      }
      BVar3 = VerQueryValueA(lpData,lpSubBlock,&local_8,&local_c);
      if (BVar3 != 0) {
        local_10 = (char *)0x0;
        param_1._0_3_ = CONCAT12(DAT_00c8aafe,DAT_00c8aafc);
        if (local_c < 0x100) {
          _strcpy_s(lpSubBlock,0x400,(char *)local_8);
        }
        else {
          _strncpy_s(lpSubBlock,0x400,(char *)local_8,0xfa);
          pcVar4[0x4fa] = '\0';
        }
        _strcpy_s(local_410,0x400,lpSubBlock);
        pcVar4 = _strtok_s(local_410,(char *)&param_1,&local_10);
        if (pcVar4 == (char *)0x0) {
          return;
        }
      }
    }
    if (lpData != (LPCVOID)0x0) {
      FUN_00401190(lpData);
    }
  }
  return;
}



// --- FUN_005f0180 @ 005f0180 (61 bytes) ---

void __fastcall FUN_005f0180(undefined1 *param_1)

{
  *(undefined4 *)(param_1 + 0x818) = 0xf;
  *(undefined4 *)(param_1 + 0x814) = 0;
  param_1[0x804] = 0;
  *(undefined4 *)(param_1 + 0x824) = 0;
  *(undefined4 *)(param_1 + 0x828) = 0;
  *(undefined4 *)(param_1 + 0x81c) = 0;
  *(undefined4 *)(param_1 + 0x820) = 0;
  *param_1 = 0;
  param_1[0x400] = 0;
  return;
}



// --- FUN_005f01c0 @ 005f01c0 (50 bytes) ---

void __fastcall FUN_005f01c0(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x818)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x804));
  }
  *(undefined4 *)(param_1 + 0x818) = 0xf;
  *(undefined4 *)(param_1 + 0x814) = 0;
  *(undefined1 *)(param_1 + 0x804) = 0;
  return;
}



// --- FUN_005f0200 @ 005f0200 (565 bytes) ---

void __fastcall FUN_005f0200(int param_1)

{
  uint uVar1;
  LSTATUS LVar2;
  BYTE local_120 [256];
  undefined1 local_20 [4];
  DWORD local_1c;
  int local_18 [3];
  ushort local_c [2];
  HKEY local_8;
  
  LVar2 = RegOpenKeyExA((HKEY)0x80000002,"SOFTWARE\\Microsoft\\DirectX",0,0x20019,&local_8);
  if (LVar2 == 0) {
    local_18[1] = 0x100;
    LVar2 = RegQueryValueExA(local_8,"Version",(LPDWORD)0x0,&local_1c,local_120,
                             (LPDWORD)(local_18 + 1));
    if (LVar2 == 0) {
      FID_conflict__sscanf((char *)local_120,"%d.%d.%d.%d",local_18,local_c,local_20,local_18 + 2);
      *(uint *)(param_1 + 0x81c) = local_18[0] << 0x10 | (uint)local_c[0];
      *(int *)(param_1 + 0x820) = local_18[2];
    }
    RegCloseKey(local_8);
  }
  switch(*(uint *)(param_1 + 0x81c)) {
  case 0x40005:
    FUN_005000d0(&DAT_00c8abc0);
    return;
  case 0x40006:
    FUN_005000d0(&DAT_00c8abbc);
    return;
  case 0x40007:
    FUN_005000d0(&DAT_00c8abb8);
    return;
  case 0x40008:
    break;
  case 0x40009:
    switch(*(undefined4 *)(param_1 + 0x820)) {
    case 900:
      FUN_005000d0(&DAT_00c8ab98);
      return;
    case 0x385:
      FUN_005000d0(&DAT_00c8ab90);
      return;
    case 0x386:
      FUN_005000d0(&DAT_00c8ab88);
      return;
    case 0x387:
      FUN_005000d0(&DAT_00c8ab80);
      return;
    case 0x388:
      FUN_005000d0("9.0c update");
      return;
    default:
      FUN_005000d0(&DAT_00c8ab70);
      return;
    }
  default:
    if (0x40004 < *(uint *)(param_1 + 0x81c)) {
      FUN_004096a0("9.x or high",0xb);
      return;
    }
    FUN_004096a0("5.0 below",9);
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x820);
  if (uVar1 < 0x10386) {
    if (uVar1 == 0x10385) {
      FUN_005000d0("8.1a or 8.1b");
      return;
    }
    if ((uVar1 == 0x1032a) || (uVar1 == 0x10371)) {
      FUN_005000d0(&DAT_00c8abb4);
      return;
    }
  }
  else if (uVar1 == 0x20386) {
    FUN_005000d0(&DAT_00c8ab9c);
    return;
  }
  FUN_005000d0(&DAT_00c8aba0);
  return;
}



// --- FUN_005f0460 @ 005f0460 (8 bytes) ---

void FUN_005f0460(void)

{
  FUN_005f0200();
  return;
}



// --- FUN_005f0470 @ 005f0470 (81 bytes) ---

undefined4 FUN_005f0470(PHANDLE param_1)

{
  HANDLE pvVar1;
  DWORD DVar2;
  BOOL BVar3;
  PHANDLE TokenHandle;
  
  BVar3 = 1;
  DVar2 = 0x28;
  *param_1 = (HANDLE)0x0;
  TokenHandle = param_1;
  pvVar1 = GetCurrentThread();
  BVar3 = OpenThreadToken(pvVar1,DVar2,BVar3,TokenHandle);
  if (BVar3 != 0) {
    return 1;
  }
  DVar2 = GetLastError();
  if (DVar2 == 0x3f0) {
    DVar2 = 0x28;
    pvVar1 = GetCurrentProcess();
    BVar3 = OpenProcessToken(pvVar1,DVar2,param_1);
    if (BVar3 != 0) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_005f04d0 @ 005f04d0 (105 bytes) ---

undefined4 FUN_005f04d0(LPCSTR param_1,HANDLE param_2,PTOKEN_PRIVILEGES param_3)

{
  BOOL BVar1;
  DWORD DVar2;
  _TOKEN_PRIVILEGES local_18;
  DWORD local_8;
  
  local_18.PrivilegeCount = 1;
  local_18.Privileges[0].Attributes = 2;
  BVar1 = LookupPrivilegeValueA((LPCSTR)0x0,param_1,&local_18.Privileges[0].Luid);
  if (BVar1 != 0) {
    local_8 = 0x10;
    BVar1 = AdjustTokenPrivileges(param_2,0,&local_18,0x10,param_3,&local_8);
    if (BVar1 != 0) {
      DVar2 = GetLastError();
      if (DVar2 != 0x514) {
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_005f0540 @ 005f0540 (53 bytes) ---

undefined4 FUN_005f0540(HANDLE param_1,PTOKEN_PRIVILEGES param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  
  BVar1 = AdjustTokenPrivileges(param_1,0,param_2,0,(PTOKEN_PRIVILEGES)0x0,(PDWORD)0x0);
  if (BVar1 != 0) {
    DVar2 = GetLastError();
    if (DVar2 != 0x514) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_005f0580 @ 005f0580 (261 bytes) ---

bool FUN_005f0580(int param_1)

{
  int iVar1;
  undefined2 local_60c;
  undefined1 local_60a [510];
  undefined2 local_40c;
  undefined1 local_40a [510];
  wchar_t local_20c;
  undefined1 local_20a [510];
  undefined2 local_c;
  undefined4 local_a;
  
  if (param_1 != 0) {
    local_c = 0;
    local_a = 0;
    local_60c = 0;
    _memset(local_60a,0,0x1fe);
    local_20c = L'\0';
    _memset(local_20a,0,0x1fe);
    local_40c = 0;
    _memset(local_40a,0,0x1fe);
    iVar1 = FUN_00a2dfc8(param_1,&local_c,3,&local_60c,0x100,&local_20c,0x100,&local_40c,0x100);
    if (iVar1 == 0) {
      iVar1 = __wcsicmp(&local_20c,L"game");
      if (iVar1 != 0) {
        iVar1 = __wcsicmp(&local_20c,L"Client");
        if (iVar1 != 0) {
          iVar1 = __wcsicmp(&local_20c,L"ntdll");
          return iVar1 == 0;
        }
      }
      return true;
    }
  }
  return false;
}



// --- FUN_005f0690 @ 005f0690 (112 bytes) ---

undefined4 FUN_005f0690(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_3 == (uint *)0x0) {
switchD_005f06b2_default:
    return 0;
  }
  switch(*(undefined4 *)(param_2 + 8)) {
  case 0:
    if (((*param_3 & 2) != 0) && (iVar1 = FUN_005f0580(*(undefined4 *)(param_2 + 0xc)), iVar1 == 0))
    {
      FID_conflict__wprintf
                ((char *)L"Excluding module data sections: %s \n",*(undefined4 *)(param_2 + 0xc));
      *param_3 = *param_3 & 0xfffffffd;
    }
    return 1;
  case 1:
  case 2:
  case 3:
  case 4:
    return 1;
  case 5:
    goto switchD_005f06b2_default;
  default:
    return 0;
  }
}



// --- FUN_005f0720 @ 005f0720 (94 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

BOOL FUN_005f0720(void)

{
  HMODULE hModule;
  FARPROC lpBaseAddress;
  HANDLE hProcess;
  BOOL BVar1;
  undefined *lpBuffer;
  SIZE_T nSize;
  SIZE_T *lpNumberOfBytesWritten;
  SIZE_T local_8;
  
  hModule = LoadLibraryA("kernel32.dll");
  if (hModule != (HMODULE)0x0) {
    lpBaseAddress = GetProcAddress(hModule,"SetUnhandledExceptionFilter");
    if (lpBaseAddress != (FARPROC)0x0) {
      _DAT_00d758d8 = *(undefined4 *)lpBaseAddress;
      DAT_00d758dc = lpBaseAddress[4];
      lpNumberOfBytesWritten = &local_8;
      nSize = 5;
      lpBuffer = &DAT_00c8abf4;
      local_8 = 0;
      hProcess = GetCurrentProcess();
      BVar1 = WriteProcessMemory(hProcess,lpBaseAddress,lpBuffer,nSize,lpNumberOfBytesWritten);
      return BVar1;
    }
  }
  return 0;
}



// --- FUN_005f0780 @ 005f0780 (52 bytes) ---

void FUN_005f0780(void)

{
  HANDLE hProcess;
  LPVOID lpBaseAddress;
  undefined *lpBuffer;
  SIZE_T nSize;
  SIZE_T *lpNumberOfBytesWritten;
  SIZE_T local_8;
  
  if (DAT_00d758d4 != (LPVOID)0x0) {
    lpNumberOfBytesWritten = &local_8;
    nSize = 5;
    lpBuffer = &DAT_00d758d8;
    lpBaseAddress = DAT_00d758d4;
    hProcess = GetCurrentProcess();
    WriteProcessMemory(hProcess,lpBaseAddress,lpBuffer,nSize,lpNumberOfBytesWritten);
    DAT_00d758d4 = (LPVOID)0x0;
  }
  return;
}



// --- FUN_005f07c0 @ 005f07c0 (71 bytes) ---

void FUN_005f07c0(LPVOID param_1,LPCVOID param_2,SIZE_T param_3)

{
  HANDLE hProcess;
  LPVOID lpBaseAddress;
  SIZE_T nSize;
  SIZE_T *lpNumberOfBytesWritten;
  DWORD local_c;
  DWORD local_8;
  
  VirtualProtect(param_1,param_3,4,&local_8);
  lpNumberOfBytesWritten = (SIZE_T *)0x0;
  lpBaseAddress = param_1;
  nSize = param_3;
  hProcess = GetCurrentProcess();
  WriteProcessMemory(hProcess,lpBaseAddress,param_2,nSize,lpNumberOfBytesWritten);
  VirtualProtect(param_1,param_3,local_8,&local_c);
  return;
}




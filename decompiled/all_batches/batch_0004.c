// === GrandFantasia.exe FULL DECOMPILE batch_0004.c (funcs 121..160 / 52225) ===

// --- FUN_00403b80 @ 00403b80 (201 bytes) ---

void FUN_00403b80(undefined4 param_1,char *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char local_68 [100];
  
  iVar6 = 0;
  iVar5 = 0;
  iVar2 = *param_3;
  while (iVar2 != 0) {
    iVar5 = iVar5 + param_3[1];
    iVar6 = iVar6 + iVar2;
    param_3 = param_3 + param_3[2] + 3;
    iVar2 = *param_3;
  }
  pcVar4 = "heap profile: ";
  do {
    pcVar3 = pcVar4;
    pcVar4 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_00404210("heap profile: ",pcVar3 + -0xc45588);
  FUN_00403300(local_68,100,"%6I64u: %8I64u [%6I64u: %8I64u] @",iVar6,0,iVar5,0,iVar6,0,iVar5,0);
  pcVar4 = local_68;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(local_68,(int)pcVar4 - (int)(local_68 + 1));
  FUN_00404210(&DAT_00c45598,1);
  pcVar4 = param_2;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(param_2,(int)pcVar4 - (int)(param_2 + 1));
  FUN_00404210(&DAT_00c4559c,1);
  return;
}



// --- FUN_00403c50 @ 00403c50 (187 bytes) ---

void FUN_00403c50(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  char local_88 [100];
  char local_24 [32];
  
  FUN_00403300(local_88,100,"%6I64u: %8I64u [%6I64u: %8I64u] @",*param_2,0,param_2[1],0,*param_2,0,
               param_2[1],0);
  pcVar2 = local_88;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(local_88,(int)pcVar2 - (int)(local_88 + 1));
  uVar4 = 0;
  if (param_2[2] != 0) {
    puVar3 = param_2 + 3;
    do {
      FUN_00403300(local_24,0x20,&DAT_00c455a0,*puVar3);
      pcVar2 = local_24;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      FUN_00404210(local_24,(int)pcVar2 - (int)(local_24 + 1));
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar4 < (uint)param_2[2]);
  }
  FUN_00404210(&DAT_00c455a4,1);
  return;
}



// --- FUN_00403d10 @ 00403d10 (15 bytes) ---

void FUN_00403d10(void)

{
  FUN_00a3eea0();
  return;
}



// --- FUN_00403d20 @ 00403d20 (31 bytes) ---

undefined4 * __thiscall FUN_00403d20(undefined4 *param_1,byte param_2)

{
  *param_1 = MallocExtension::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00403d50 @ 00403d50 (14 bytes) ---

int __fastcall FUN_00403d50(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x18)) {
    return *(int *)(param_1 + 4);
  }
  return param_1 + 4;
}



// --- FUN_00403d60 @ 00403d60 (81 bytes) ---

void FUN_00403d60(char *param_1)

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



// --- FUN_00403dc0 @ 00403dc0 (28 bytes) ---

exception * __thiscall FUN_00403dc0(exception *param_1,exception *param_2)

{
  std::exception::exception(param_1,param_2);
  *(undefined ***)param_1 = std::bad_alloc::vftable;
  return param_1;
}



// --- FUN_00403de0 @ 00403de0 (31 bytes) ---

undefined4 * __thiscall FUN_00403de0(undefined4 *param_1,byte param_2)

{
  *param_1 = SysAllocator::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00403e10 @ 00403e10 (35 bytes) ---

void __thiscall FUN_00403e10(int param_1,int param_2)

{
  *(int *)(param_1 + 0x14) = param_2;
  if (0xf < *(uint *)(param_1 + 0x18)) {
    *(undefined1 *)(*(int *)(param_1 + 4) + param_2) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 4 + param_2) = 0;
  return;
}



// --- FUN_00403e40 @ 00403e40 (83 bytes) ---

void FUN_00403e40(char *param_1)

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



// --- FUN_00403ea0 @ 00403ea0 (72 bytes) ---

void __thiscall FUN_00403ea0(int param_1,char param_2,rsize_t param_3)

{
  void *_Src;
  
  if ((param_2 != '\0') && (0xf < *(uint *)(param_1 + 0x18))) {
    _Src = *(void **)(param_1 + 4);
    if (param_3 != 0) {
      _memcpy_s((undefined4 *)(param_1 + 4),0x10,_Src,param_3);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(_Src);
  }
  *(rsize_t *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined1 *)(param_1 + 4 + param_3) = 0;
  return;
}



// --- FUN_00403ef0 @ 00403ef0 (112 bytes) ---

void __thiscall FUN_00403ef0(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bedc60;
  pvStack_10 = ExceptionList;
  uVar3 = param_2 | 0xf;
  if (uVar3 != 0xffffffff) {
    uVar1 = *(uint *)(param_1 + 0x18);
    uVar2 = uVar1 >> 1;
    param_2 = uVar3;
    if ((uVar3 / 3 < uVar2) && (uVar1 <= -uVar2 - 2)) {
      param_2 = uVar2 + uVar1;
    }
  }
  local_8 = 0;
  ExceptionList = &pvStack_10;
  FUN_00403e40(param_2 + 1);
  FUN_00403f88();
  return;
}



// --- Catch_All@00403f60 @ 00403f60 (34 bytes) ---

undefined * Catch_All_00403f60(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + 8);
  *(BADSPACEBASE **)(unaff_EBP + -0x10) = register0x00000010;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  uVar1 = FUN_00403e40(*(int *)(unaff_EBP + 8) + 1);
  *(undefined4 *)(unaff_EBP + 8) = uVar1;
  return &DAT_00403f82;
}



// --- FUN_00403f88 @ 00403f88 (101 bytes) ---

void FUN_00403f88(void)

{
  rsize_t _MaxCount;
  undefined4 *puVar1;
  void *_Src;
  undefined4 *puVar2;
  int unaff_EBP;
  uint unaff_ESI;
  int unaff_EDI;
  
  _MaxCount = *(rsize_t *)(unaff_EBP + 0xc);
  if (_MaxCount != 0) {
    if (*(uint *)(unaff_EDI + 0x18) < 0x10) {
      _Src = (void *)(unaff_EDI + 4);
    }
    else {
      _Src = *(void **)(unaff_EDI + 4);
    }
    _memcpy_s(*(void **)(unaff_EBP + 8),unaff_ESI + 1,_Src,_MaxCount);
  }
  if (0xf < *(uint *)(unaff_EDI + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EDI + 4));
  }
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  puVar2 = (undefined4 *)(unaff_EDI + 4);
  *(undefined1 *)puVar2 = 0;
  *puVar2 = puVar1;
  *(uint *)(unaff_EDI + 0x18) = unaff_ESI;
  *(rsize_t *)(unaff_EDI + 0x14) = _MaxCount;
  if (0xf < unaff_ESI) {
    puVar2 = puVar1;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *(undefined1 *)((int)puVar2 + _MaxCount) = 0;
  return;
}



// --- Catch_All@00403ff0 @ 00403ff0 (46 bytes) ---

void Catch_All_00403ff0(void)

{
  int iVar1;
  code *pcVar2;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x14);
  if (0xf < *(uint *)(iVar1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar1 + 4));
  }
  *(undefined4 *)(iVar1 + 0x18) = 0xf;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined1 *)(iVar1 + 4) = 0;
  __CxxThrowException_8(0,0);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}



// --- FUN_00404030 @ 00404030 (189 bytes) ---

bool __thiscall FUN_00404030(int param_1,uint param_2,char param_3)

{
  uint uVar1;
  void *_Src;
  uint _MaxCount;
  
  if (param_2 == 0xffffffff) {
    FUN_004f9455();
  }
  uVar1 = *(uint *)(param_1 + 0x18);
  if (uVar1 < param_2) {
    FUN_00403ef0(param_2,*(undefined4 *)(param_1 + 0x14));
    return param_2 != 0;
  }
  if ((param_3 == '\0') || (0xf < param_2)) {
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (0xf < uVar1) {
        **(undefined1 **)(param_1 + 4) = 0;
        return false;
      }
      *(undefined1 *)(param_1 + 4) = 0;
    }
    return param_2 != 0;
  }
  _MaxCount = *(uint *)(param_1 + 0x14);
  if (param_2 < *(uint *)(param_1 + 0x14)) {
    _MaxCount = param_2;
  }
  if (0xf < uVar1) {
    _Src = *(void **)(param_1 + 4);
    if (_MaxCount != 0) {
      _memcpy_s((void *)(param_1 + 4),0x10,_Src,_MaxCount);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(_Src);
  }
  *(uint *)(param_1 + 0x14) = _MaxCount;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined1 *)(param_1 + 4 + _MaxCount) = 0;
  return param_2 != 0;
}



// --- FUN_00404100 @ 00404100 (258 bytes) ---

int __thiscall FUN_00404100(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  
  if (*(uint *)(param_2 + 0x14) < param_3) {
    FUN_004f9494();
  }
  uVar1 = *(int *)(param_2 + 0x14) - param_3;
  if (uVar1 < param_4) {
    param_4 = uVar1;
  }
  uVar1 = *(uint *)(param_1 + 0x14);
  if ((-uVar1 - 1 <= param_4) || (uVar1 + param_4 < uVar1)) {
    FUN_004f9455();
  }
  if (param_4 != 0) {
    uVar1 = *(int *)(param_1 + 0x14) + param_4;
    if (uVar1 == 0xffffffff) {
      FUN_004f9455();
    }
    if (*(uint *)(param_1 + 0x18) < uVar1) {
      FUN_00403ef0(uVar1,*(undefined4 *)(param_1 + 0x14));
    }
    else if (uVar1 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        **(undefined1 **)(param_1 + 4) = 0;
        return param_1;
      }
      *(undefined1 *)(param_1 + 4) = 0;
      return param_1;
    }
    if (uVar1 != 0) {
      if (*(uint *)(param_2 + 0x18) < 0x10) {
        param_2 = param_2 + 4;
      }
      else {
        param_2 = *(int *)(param_2 + 4);
      }
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        iVar2 = param_1 + 4;
      }
      else {
        iVar2 = *(int *)(param_1 + 4);
      }
      _memcpy_s((void *)(*(int *)(param_1 + 0x14) + iVar2),
                *(uint *)(param_1 + 0x18) - *(int *)(param_1 + 0x14),(void *)(param_2 + param_3),
                param_4);
      *(uint *)(param_1 + 0x14) = uVar1;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        *(undefined1 *)(*(int *)(param_1 + 4) + uVar1) = 0;
        return param_1;
      }
      *(undefined1 *)(param_1 + 4 + uVar1) = 0;
    }
  }
  return param_1;
}



// --- FUN_00404210 @ 00404210 (261 bytes) ---

int __thiscall FUN_00404210(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x18);
  puVar3 = (undefined4 *)(param_1 + 4);
  puVar2 = puVar3;
  if (0xf < uVar4) {
    puVar2 = (undefined4 *)*puVar3;
  }
  if (puVar2 <= param_2) {
    puVar2 = puVar3;
    if (0xf < uVar4) {
      puVar2 = (undefined4 *)*puVar3;
    }
    if (param_2 < (undefined4 *)(*(int *)(param_1 + 0x14) + (int)puVar2)) {
      if (0xf < uVar4) {
        puVar3 = (undefined4 *)*puVar3;
      }
      iVar1 = FUN_00404100(param_1,(int)param_2 - (int)puVar3,param_3);
      return iVar1;
    }
  }
  uVar4 = *(uint *)(param_1 + 0x14);
  if ((-uVar4 - 1 <= param_3) || (uVar4 + param_3 < uVar4)) {
    FUN_004f9455();
  }
  if (param_3 != 0) {
    uVar4 = *(int *)(param_1 + 0x14) + param_3;
    if (uVar4 == 0xffffffff) {
      FUN_004f9455();
    }
    if (*(uint *)(param_1 + 0x18) < uVar4) {
      FUN_00403ef0(uVar4,*(undefined4 *)(param_1 + 0x14));
    }
    else if (uVar4 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        puVar3 = (undefined4 *)*puVar3;
      }
      *(undefined1 *)puVar3 = 0;
      return param_1;
    }
    if (uVar4 != 0) {
      if (0xf < *(uint *)(param_1 + 0x18)) {
        puVar3 = (undefined4 *)*puVar3;
      }
      _memcpy_s((void *)(*(int *)(param_1 + 0x14) + (int)puVar3),
                *(uint *)(param_1 + 0x18) - *(int *)(param_1 + 0x14),param_2,param_3);
      *(uint *)(param_1 + 0x14) = uVar4;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        *(undefined1 *)(*(int *)(param_1 + 4) + uVar4) = 0;
        return param_1;
      }
      *(undefined1 *)(param_1 + 4 + uVar4) = 0;
    }
  }
  return param_1;
}



// --- FUN_00404340 @ 00404340 (40 bytes) ---

undefined1 FUN_00404340(undefined4 param_1)

{
  undefined1 uVar1;
  
  FUN_0040aac0(10,"AddNewHook(%p)",param_1);
  uVar1 = FUN_00404f80(param_1);
  return uVar1;
}



// --- FUN_00404370 @ 00404370 (40 bytes) ---

undefined1 FUN_00404370(undefined4 param_1)

{
  undefined1 uVar1;
  
  FUN_0040aac0(10,"RemoveNewHook(%p)",param_1);
  uVar1 = FUN_004050f0(param_1);
  return uVar1;
}



// --- FUN_004043a0 @ 004043a0 (40 bytes) ---

undefined1 FUN_004043a0(undefined4 param_1)

{
  undefined1 uVar1;
  
  FUN_0040aac0(10,"AddDeleteHook(%p)",param_1);
  uVar1 = FUN_00404f80(param_1);
  return uVar1;
}



// --- FUN_004043d0 @ 004043d0 (40 bytes) ---

undefined1 FUN_004043d0(undefined4 param_1)

{
  undefined1 uVar1;
  
  FUN_0040aac0(10,"RemoveDeleteHook(%p)",param_1);
  uVar1 = FUN_004050f0(param_1);
  return uVar1;
}



// --- FUN_00404400 @ 00404400 (40 bytes) ---

undefined1 FUN_00404400(undefined4 param_1)

{
  undefined1 uVar1;
  
  FUN_0040aac0(10,"AddPreMmapHook(%p)",param_1);
  uVar1 = FUN_00404f80(param_1);
  return uVar1;
}



// --- FUN_00404430 @ 00404430 (40 bytes) ---

undefined1 FUN_00404430(undefined4 param_1)

{
  undefined1 uVar1;
  
  FUN_0040aac0(10,"RemovePreMmapHook(%p)",param_1);
  uVar1 = FUN_004050f0(param_1);
  return uVar1;
}



// --- FUN_00404460 @ 00404460 (69 bytes) ---

undefined1 FUN_00404460(undefined4 param_1)

{
  undefined1 uVar1;
  
  FUN_0040aac0(10,"SetMmapReplacement(%p)",param_1);
  if (DAT_00d5e3d4 != 0) {
    FUN_0040a900("Check failed: mmap_replacement_.empty(): Only one MMapReplacement is allowed.\n",
                 0x4e);
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  uVar1 = FUN_00404f80(param_1);
  return uVar1;
}



// --- FUN_004044b0 @ 004044b0 (40 bytes) ---

undefined1 FUN_004044b0(undefined4 param_1)

{
  undefined1 uVar1;
  
  FUN_0040aac0(10,"RemoveMmapReplacement(%p)",param_1);
  uVar1 = FUN_004050f0(param_1);
  return uVar1;
}



// --- FUN_004044e0 @ 004044e0 (40 bytes) ---

undefined1 FUN_004044e0(undefined4 param_1)

{
  undefined1 uVar1;
  
  FUN_0040aac0(10,"AddMmapHook(%p)",param_1);
  uVar1 = FUN_00404f80(param_1);
  return uVar1;
}



// --- FUN_00404510 @ 00404510 (40 bytes) ---

undefined1 FUN_00404510(undefined4 param_1)

{
  undefined1 uVar1;
  
  FUN_0040aac0(10,"RemoveMmapHook(%p)",param_1);
  uVar1 = FUN_004050f0(param_1);
  return uVar1;
}



// --- FUN_00404540 @ 00404540 (40 bytes) ---

undefined1 FUN_00404540(undefined4 param_1)

{
  undefined1 uVar1;
  
  FUN_0040aac0(10,"AddMunmapHook(%p)",param_1);
  uVar1 = FUN_00404f80(param_1);
  return uVar1;
}



// --- FUN_00404570 @ 00404570 (40 bytes) ---

undefined1 FUN_00404570(undefined4 param_1)

{
  undefined1 uVar1;
  
  FUN_0040aac0(10,"RemoveMunmapHook(%p)",param_1);
  uVar1 = FUN_004050f0(param_1);
  return uVar1;
}



// --- FUN_004045a0 @ 004045a0 (69 bytes) ---

undefined1 FUN_004045a0(undefined4 param_1)

{
  undefined1 uVar1;
  
  FUN_0040aac0(10,"SetMunmapReplacement(%p)",param_1);
  if (DAT_00d5e3f8 != 0) {
    FUN_0040a900("Check failed: munmap_replacement_.empty(): Only one MunmapReplacement is allowed.\n"
                 ,0x52);
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  uVar1 = FUN_00404f80(param_1);
  return uVar1;
}



// --- FUN_004045f0 @ 004045f0 (40 bytes) ---

undefined1 FUN_004045f0(undefined4 param_1)

{
  undefined1 uVar1;
  
  FUN_0040aac0(10,"RemoveMunmapReplacement(%p)",param_1);
  uVar1 = FUN_004050f0(param_1);
  return uVar1;
}



// --- FUN_00404620 @ 00404620 (40 bytes) ---

undefined1 FUN_00404620(undefined4 param_1)

{
  undefined1 uVar1;
  
  FUN_0040aac0(10,"AddMremapHook(%p)",param_1);
  uVar1 = FUN_00404f80(param_1);
  return uVar1;
}



// --- FUN_00404650 @ 00404650 (40 bytes) ---

undefined1 FUN_00404650(undefined4 param_1)

{
  undefined1 uVar1;
  
  FUN_0040aac0(10,"RemoveMremapHook(%p)",param_1);
  uVar1 = FUN_004050f0(param_1);
  return uVar1;
}



// --- FUN_00404680 @ 00404680 (40 bytes) ---

undefined1 FUN_00404680(undefined4 param_1)

{
  undefined1 uVar1;
  
  FUN_0040aac0(10,"AddPreSbrkHook(%p)",param_1);
  uVar1 = FUN_00404f80(param_1);
  return uVar1;
}



// --- FUN_004046b0 @ 004046b0 (40 bytes) ---

undefined1 FUN_004046b0(undefined4 param_1)

{
  undefined1 uVar1;
  
  FUN_0040aac0(10,"RemovePreSbrkHook(%p)",param_1);
  uVar1 = FUN_004050f0(param_1);
  return uVar1;
}



// --- FUN_004046e0 @ 004046e0 (40 bytes) ---

undefined1 FUN_004046e0(undefined4 param_1)

{
  undefined1 uVar1;
  
  FUN_0040aac0(10,"AddSbrkHook(%p)",param_1);
  uVar1 = FUN_00404f80(param_1);
  return uVar1;
}



// --- FUN_00404710 @ 00404710 (40 bytes) ---

undefined1 FUN_00404710(undefined4 param_1)

{
  undefined1 uVar1;
  
  FUN_0040aac0(10,"RemoveSbrkHook(%p)",param_1);
  uVar1 = FUN_004050f0(param_1);
  return uVar1;
}



// --- FUN_00404740 @ 00404740 (37 bytes) ---

void FUN_00404740(undefined4 param_1)

{
  FUN_0040aac0(10,"SetNewHook(%p)",param_1);
  FUN_00405070(param_1);
  return;
}



// --- FUN_00404770 @ 00404770 (37 bytes) ---

void FUN_00404770(undefined4 param_1)

{
  FUN_0040aac0(10,"SetDeleteHook(%p)",param_1);
  FUN_00405070(param_1);
  return;
}




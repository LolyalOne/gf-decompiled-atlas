// === GrandFantasia.exe FULL DECOMPILE batch_0285.c (funcs 11361..11400 / 52225) ===

// --- FUN_0067ef70 @ 0067ef70 (162 bytes) ---

uint __thiscall FUN_0067ef70(int param_1,uint param_2)

{
  uint uVar1;
  ushort uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x3cc);
  if ((uVar1 != 0) && ((int)(*(int *)(param_1 + 0x3d0) - uVar1) >> 2 != 0)) {
    uVar2 = (ushort)*(char *)(param_1 + 0x390);
    uVar1 = (uint)uVar2;
    if (uVar2 != 0xffff) {
      uVar1 = 0;
      switch(uVar2) {
      case 0:
        uVar1 = 0x80;
        break;
      case 1:
        uVar1 = 1;
        break;
      case 2:
        uVar1 = 2;
        break;
      case 3:
        uVar1 = 4;
        break;
      case 4:
        uVar1 = 8;
      }
      if ((*(int *)(param_1 + 0x368) == 0) ||
         ((uint)(*(int *)(param_1 + 0x36c) - *(int *)(param_1 + 0x368) >> 2) <= param_2)) {
        FUN_004dd294();
      }
      return CONCAT31((int3)((uint)*(int *)(param_1 + 0x368) >> 8),
                      (*(uint *)(*(int *)(param_1 + 0x368) + param_2 * 4) & uVar1) != 0);
    }
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_0067f030 @ 0067f030 (11 bytes) ---

bool __fastcall FUN_0067f030(int param_1)

{
  return *(int *)(param_1 + 0x428) != 0;
}



// --- FUN_0067f040 @ 0067f040 (121 bytes) ---

undefined4 __thiscall FUN_0067f040(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 0x408);
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x408);
    if (param_1 == -0x404) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      return 0;
    }
    if (param_1 == -0x404) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0x408)) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0xc) == param_2) break;
    FUN_009e5710();
  }
  return 1;
}



// --- FUN_0067f0c0 @ 0067f0c0 (276 bytes) ---

uint __thiscall FUN_0067f0c0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  for (uVar4 = 0;
      (iVar1 = *(int *)(param_1 + 0x1528), iVar1 != 0 &&
      (uVar4 < (uint)(*(int *)(param_1 + 0x152c) - iVar1 >> 1))); uVar4 = uVar4 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x152c) - iVar1 >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    if (param_2 == *(ushort *)(*(int *)(param_1 + 0x1528) + uVar4 * 2)) {
      return CONCAT31((int3)((uint)*(int *)(param_1 + 0x1528) >> 8),1);
    }
  }
  uVar4 = param_1 + 0x42c;
  iVar1 = **(int **)(param_1 + 0x430);
  do {
    iVar2 = *(int *)(param_1 + 0x430);
    uVar3 = uVar4;
    if (uVar4 == 0) {
      uVar3 = FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      return uVar3 & 0xffffff00;
    }
    uVar3 = 0;
    while( true ) {
      if (uVar4 == 0) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(param_1 + 0x430)) {
        FUN_004dd294();
      }
      if ((*(int *)(iVar1 + 0x14) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14) >> 1) <= uVar3)) break;
      if (iVar1 == *(int *)(param_1 + 0x430)) {
        FUN_004dd294();
      }
      if ((*(int *)(iVar1 + 0x14) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      if (*(short *)(*(int *)(iVar1 + 0x14) + uVar3 * 2) == (short)param_2) {
        return CONCAT31((int3)((uint)*(int *)(iVar1 + 0x14) >> 8),1);
      }
      uVar3 = uVar3 + 1;
    }
    FUN_006298d0();
  } while( true );
}



// --- FUN_0067f1e0 @ 0067f1e0 (606 bytes) ---

void __thiscall FUN_0067f1e0(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  
  if (*(int *)(param_1 + 0x1b4) == 0) {
    if (*(int **)(param_1 + 0x1c4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x1c4) + 0x28))();
      *(undefined4 *)(param_1 + 0x1c4) = 0;
      return;
    }
  }
  else {
    if (*(int *)(param_1 + 0x1c4) == 0) {
      puVar5 = (undefined4 *)FUN_00401370(0x1c);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5[1] = 0;
        *(undefined1 *)(puVar5 + 2) = 0;
        puVar5[3] = 1000;
        *(undefined2 *)(puVar5 + 4) = 2;
        *(undefined2 *)((int)puVar5 + 0x12) = 0;
        *(undefined1 *)(puVar5 + 5) = 1;
        *puVar5 = &PTR_FUN_00c91ecc;
        puVar5[6] = param_1;
      }
      *(undefined4 **)(param_1 + 0x1c4) = puVar5;
      FUN_00a24ea0(puVar5,1000);
    }
    if (param_2 == '\0') {
      iVar1 = **(int **)(param_1 + 0x1b0);
      while( true ) {
        iVar2 = *(int *)(param_1 + 0x1b0);
        if (param_1 == -0x1ac) {
          FUN_004dd294();
        }
        if (iVar1 == iVar2) break;
        if (param_1 == -0x1ac) {
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(param_1 + 0x1b0)) {
          FUN_004dd294();
        }
        iVar2 = **(int **)(iVar1 + 0x14);
        while( true ) {
          if (iVar1 == *(int *)(param_1 + 0x1b0)) {
            FUN_004dd294();
          }
          iVar3 = *(int *)(iVar1 + 0x14);
          if (iVar1 == -0x10) {
            FUN_004dd294();
          }
          if (iVar2 == iVar3) break;
          if (iVar1 == -0x10) {
            FUN_004dd294();
          }
          if (iVar2 == *(int *)(iVar1 + 0x14)) {
            FUN_004dd294();
          }
          if (*(int *)(iVar2 + 0xc) == 0xcb27) {
            if (DAT_00d7574c == 0) {
              FUN_005ef300();
            }
            FUN_00603a70();
            cVar4 = FUN_00624420();
            if (cVar4 == '\0') {
              if (DAT_00d7574c == 0) {
                FUN_005ef300();
              }
              FUN_00603a70();
              cVar4 = FUN_006244c0();
              if (cVar4 == '\0') {
                if (DAT_00d7574c == 0) {
                  FUN_005ef300();
                }
                FUN_00603a70();
                cVar4 = FUN_00624460();
                if (cVar4 == '\0') {
                  if (DAT_00d7574c == 0) {
                    FUN_005ef300();
                  }
                  FUN_00603a70();
                  cVar4 = FUN_006244f0();
                  if (cVar4 == '\0') {
                    if (DAT_00d7574c == 0) {
                      FUN_005ef300();
                    }
                    FUN_00603a70();
                    cVar4 = FUN_00624490();
                    if (cVar4 == '\0') goto LAB_0067f3da;
                  }
                }
              }
            }
          }
          else {
LAB_0067f3da:
            if (iVar2 == *(int *)(iVar1 + 0x14)) {
              FUN_004dd294();
            }
            *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + -10;
            if (iVar2 == *(int *)(iVar1 + 0x14)) {
              FUN_004dd294();
            }
            if (*(int *)(iVar2 + 0x10) < 0) {
              if (iVar2 == *(int *)(iVar1 + 0x14)) {
                FUN_004dd294();
              }
              *(undefined4 *)(iVar2 + 0x10) = 0;
            }
          }
          FUN_008452b0();
        }
        FUN_008452b0();
      }
    }
  }
  return;
}



// --- FUN_0067f440 @ 0067f440 (163 bytes) ---

undefined4 __fastcall FUN_0067f440(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint local_14;
  int local_10;
  int local_8;
  
  local_8 = 0;
  FUN_00682420(&local_14,&local_8);
  uVar2 = local_14;
  local_8 = *(int *)(param_1 + 0x1b0);
  if ((local_14 == 0) || (local_14 != param_1 + 0x1acU)) {
    FUN_004dd294();
  }
  iVar3 = local_10;
  if (local_10 != local_8) {
    local_8 = 0xcb29;
    if (uVar2 == 0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(uVar2 + 4)) {
      FUN_004dd294();
    }
    FUN_00682420(&local_14,&local_8);
    if (iVar3 == *(int *)(uVar2 + 4)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(iVar3 + 0x14);
    if ((local_14 == 0) || (local_14 != iVar3 + 0x10U)) {
      FUN_004dd294();
    }
    if (local_10 != iVar1) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_0067f4f0 @ 0067f4f0 (21 bytes) ---

bool __thiscall FUN_0067f4f0(int param_1,short param_2,int param_3)

{
  int iVar1;
  int iStack_c;
  int iStack_8;
  
  if (param_2 == 0) {
    return true;
  }
  FUN_006823b0(&iStack_c,&param_2);
  iVar1 = *(int *)(param_1 + 0x43c);
  if ((iStack_c == 0) || (iStack_c != param_1 + 0x438)) {
    FUN_004dd294();
  }
  if (iStack_8 == iVar1) {
    return false;
  }
  if (iStack_c == 0) {
    FUN_004dd294();
  }
  if (iStack_8 == *(int *)(iStack_c + 4)) {
    FUN_004dd294();
  }
  return param_3 <= *(int *)(iStack_8 + 0x14);
}



// --- FUN_0067f505 @ 0067f505 (98 bytes) ---

bool __fastcall FUN_0067f505(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  
  FUN_006823b0(unaff_EBP + -8,unaff_EBP + 8);
  iVar1 = *(int *)(unaff_EBP + -8);
  iVar2 = *(int *)(param_1 + 0x43c);
  if ((iVar1 == 0) || (iVar1 != param_1 + 0x438)) {
    FUN_004dd294();
  }
  iVar3 = *(int *)(unaff_EBP + -4);
  if (iVar3 == iVar2) {
    return false;
  }
  if (iVar1 == 0) {
    FUN_004dd294();
  }
  if (iVar3 == *(int *)(iVar1 + 4)) {
    FUN_004dd294();
  }
  return *(int *)(unaff_EBP + 0xc) <= *(int *)(iVar3 + 0x14);
}



// --- FUN_0067f570 @ 0067f570 (132 bytes) ---

uint __fastcall FUN_0067f570(int param_1)

{
  uint in_EAX;
  uint uVar1;
  int local_14;
  int local_10;
  int local_8;
  
  if (*(int *)(param_1 + 0x428) == 0) {
    return in_EAX & 0xffffff00;
  }
  local_8 = 0;
  uVar1 = FUN_006a22c0(&local_14,&local_8);
  local_8 = *(int *)(param_1 + 0x424);
  if ((local_14 == 0) || (local_14 != param_1 + 0x420)) {
    uVar1 = FUN_004dd294();
  }
  if (local_10 == local_8) {
    return uVar1 & 0xffffff00;
  }
  if (local_14 == 0) {
    FUN_004dd294();
  }
  if (local_10 == *(int *)(local_14 + 4)) {
    FUN_004dd294();
  }
  return CONCAT31((int3)((uint)*(int *)(local_10 + 0x10) >> 8),
                  *(int *)(local_10 + 0x10) == *(int *)(param_1 + 0x114));
}



// --- FUN_0067f600 @ 0067f600 (251 bytes) ---

bool __fastcall FUN_0067f600(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_1c [8];
  int local_14;
  int local_10;
  int local_8;
  
  local_8 = 0;
  FUN_00682420(&local_14,&local_8);
  iVar2 = local_14;
  iVar1 = *(int *)(param_1 + 0x1b0);
  if ((local_14 == 0) || (local_14 != param_1 + 0x1ac)) {
    FUN_004dd294();
  }
  iVar3 = local_10;
  if (local_10 == iVar1) {
    return false;
  }
  local_8 = 0xdd22;
  if (iVar2 == 0) {
    FUN_004dd294();
  }
  if (iVar3 == *(int *)(iVar2 + 4)) {
    FUN_004dd294();
  }
  FUN_00682420(&local_14,&local_8);
  if (iVar3 == *(int *)(iVar2 + 4)) {
    FUN_004dd294();
  }
  local_8 = *(int *)(iVar3 + 0x14);
  if ((local_14 == 0) || (local_14 != iVar3 + 0x10)) {
    FUN_004dd294();
  }
  if (local_10 != local_8) {
    return true;
  }
  local_8 = 0xdd23;
  if (iVar3 == *(int *)(iVar2 + 4)) {
    FUN_004dd294();
  }
  piVar4 = (int *)FUN_00682420(local_1c,&local_8);
  local_14 = *piVar4;
  local_10 = piVar4[1];
  if (iVar3 == *(int *)(iVar2 + 4)) {
    FUN_004dd294();
  }
  iVar1 = *(int *)(iVar3 + 0x14);
  if ((local_14 == 0) || (local_14 != iVar3 + 0x10)) {
    FUN_004dd294();
  }
  return local_10 != iVar1;
}



// --- FUN_0067f700 @ 0067f700 (163 bytes) ---

undefined4 __fastcall FUN_0067f700(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint local_14;
  int local_10;
  int local_8;
  
  local_8 = 0;
  FUN_00682420(&local_14,&local_8);
  uVar2 = local_14;
  local_8 = *(int *)(param_1 + 0x1b0);
  if ((local_14 == 0) || (local_14 != param_1 + 0x1acU)) {
    FUN_004dd294();
  }
  iVar3 = local_10;
  if (local_10 != local_8) {
    local_8 = 0xcb29;
    if (uVar2 == 0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(uVar2 + 4)) {
      FUN_004dd294();
    }
    FUN_00682420(&local_14,&local_8);
    if (iVar3 == *(int *)(uVar2 + 4)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(iVar3 + 0x14);
    if ((local_14 == 0) || (local_14 != iVar3 + 0x10U)) {
      FUN_004dd294();
    }
    if (local_10 != iVar1) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_0067f7b0 @ 0067f7b0 (163 bytes) ---

undefined2 __thiscall FUN_0067f7b0(int param_1,undefined4 param_2,short param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_c;
  int local_8;
  
  FUN_00682340(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0x1500);
  if ((local_c == 0) || (local_c != param_1 + 0x14fc)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(local_8 + 0x14) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(local_8 + 0x18) - *(int *)(local_8 + 0x14) >> 1;
    }
    uVar3 = (uint)param_3;
    if (uVar3 <= uVar2) {
      if (local_8 == *(int *)(local_c + 4)) {
        FUN_004dd294();
      }
      if ((*(int *)(local_8 + 0x14) == 0) ||
         ((uint)(*(int *)(local_8 + 0x18) - *(int *)(local_8 + 0x14) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      return *(undefined2 *)(*(int *)(local_8 + 0x14) + uVar3 * 2);
    }
  }
  return 0xffff;
}



// --- FUN_0067f860 @ 0067f860 (189 bytes) ---

void __fastcall FUN_0067f860(int param_1)

{
  int *piVar1;
  rsize_t _DstSize;
  void *pvVar2;
  int *piVar3;
  void *_Src;
  int iVar4;
  uint uVar5;
  
  for (uVar5 = 0;
      (pvVar2 = *(void **)(param_1 + 0x3cc), pvVar2 != (void *)0x0 &&
      (uVar5 < (uint)(*(int *)(param_1 + 0x3d0) - (int)pvVar2 >> 2))); uVar5 = uVar5 + 1) {
    if ((pvVar2 == (void *)0x0) || ((uint)(*(int *)(param_1 + 0x3d0) - (int)pvVar2 >> 2) <= uVar5))
    {
      FUN_004dd294();
    }
    piVar3 = *(int **)(*(int *)(param_1 + 0x3cc) + uVar5 * 4);
    piVar1 = piVar3 + 1;
    LOCK();
    iVar4 = *piVar1 + -1;
    *piVar1 = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  _Src = *(void **)(param_1 + 0x3d0);
  if (_Src < pvVar2) {
    FUN_004dd294();
  }
  pvVar2 = *(void **)(param_1 + 0x3cc);
  if (*(void **)(param_1 + 0x3d0) < pvVar2) {
    FUN_004dd294();
  }
  if (pvVar2 != _Src) {
    iVar4 = *(int *)(param_1 + 0x3d0) - (int)_Src >> 2;
    _DstSize = iVar4 * 4;
    if (0 < iVar4) {
      _memmove_s(pvVar2,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 0x3d0) = (void *)(_DstSize + (int)pvVar2);
  }
  return;
}



// --- FUN_0067f920 @ 0067f920 (180 bytes) ---

void __fastcall FUN_0067f920(int param_1)

{
  rsize_t _DstSize;
  void *pvVar1;
  void *_Src;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    pvVar1 = *(void **)(param_1 + 0x13e8);
    if ((pvVar1 == (void *)0x0) || ((uint)(*(int *)(param_1 + 0x13ec) - (int)pvVar1 >> 2) <= uVar3))
    {
      _Src = *(void **)(param_1 + 0x13ec);
      if (_Src < pvVar1) {
        FUN_004dd294();
      }
      pvVar1 = *(void **)(param_1 + 0x13e8);
      if (*(void **)(param_1 + 0x13ec) < pvVar1) {
        FUN_004dd294();
      }
      if (pvVar1 != _Src) {
        iVar2 = *(int *)(param_1 + 0x13ec) - (int)_Src >> 2;
        _DstSize = iVar2 * 4;
        if (0 < iVar2) {
          _memmove_s(pvVar1,_DstSize,_Src,_DstSize);
        }
        *(void **)(param_1 + 0x13ec) = (void *)(_DstSize + (int)pvVar1);
      }
      return;
    }
    if ((pvVar1 == (void *)0x0) || ((uint)(*(int *)(param_1 + 0x13ec) - (int)pvVar1 >> 2) <= uVar3))
    {
      FUN_004dd294();
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x13e8) + uVar3 * 4);
    if (iVar2 != 0) break;
    uVar3 = uVar3 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_0067f9e0 @ 0067f9e0 (191 bytes) ---

void FUN_0067f9e0(int param_1)

{
  rsize_t _DstSize;
  int *piVar1;
  int *piVar2;
  void *_Src;
  void *_Dst;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 4);
  if (*(int **)(param_1 + 8) < piVar4) {
    FUN_004dd294();
  }
  while( true ) {
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 < *(int **)(param_1 + 4)) {
      FUN_004dd294();
    }
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (piVar4 == piVar1) break;
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (*(int **)(param_1 + 8) <= piVar4) {
      FUN_004dd294();
    }
    piVar2 = (int *)*piVar4;
    piVar1 = piVar2 + 1;
    LOCK();
    iVar3 = *piVar1 + -1;
    *piVar1 = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    if (*(int **)(param_1 + 8) <= piVar4) {
      FUN_004dd294();
    }
    piVar4 = piVar4 + 1;
  }
  _Src = *(void **)(param_1 + 8);
  if (_Src < *(void **)(param_1 + 4)) {
    FUN_004dd294();
  }
  _Dst = *(void **)(param_1 + 4);
  if (*(void **)(param_1 + 8) < _Dst) {
    FUN_004dd294();
  }
  if (_Dst != _Src) {
    iVar3 = *(int *)(param_1 + 8) - (int)_Src >> 2;
    _DstSize = iVar3 * 4;
    if (0 < iVar3) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 8) = (void *)(_DstSize + (int)_Dst);
  }
  return;
}



// --- FUN_0067faa0 @ 0067faa0 (101 bytes) ---

undefined4 __fastcall FUN_0067faa0(int param_1)

{
  int iVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 uVar2;
  int local_c;
  int local_8;
  
  FUN_00682540(&local_c,&stack0x00000004);
  iVar1 = *(int *)(param_1 + 0x470);
  if ((local_c == 0) || (uVar2 = extraout_var, local_c != param_1 + 0x46c)) {
    FUN_004dd294();
    uVar2 = extraout_var_00;
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
      uVar2 = extraout_var_01;
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
      uVar2 = extraout_var_02;
    }
    return CONCAT22(uVar2,*(undefined2 *)(local_8 + 0xe));
  }
  return CONCAT22(uVar2,0xffff);
}



// --- FUN_0067fb10 @ 0067fb10 (205 bytes) ---

undefined4 __thiscall FUN_0067fb10(int param_1,ushort param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  int local_8;
  
  uVar3 = *(uint *)(param_1 + 0x15a4);
  if (uVar3 != 0) {
    uVar3 = (int)(*(int *)(param_1 + 0x15a8) - uVar3) / 0xc;
  }
  if (uVar3 <= param_2) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x15a4) == 0) ||
     ((uint)((*(int *)(param_1 + 0x15a8) - *(int *)(param_1 + 0x15a4)) / 0xc) <=
      (uint)(int)(short)param_2)) {
    FUN_004dd294();
  }
  iVar1 = *(int *)(param_1 + 0x15a4) + (short)param_2 * 0xc;
  FUN_006a22c0(&local_c,&stack0x00000008);
  iVar2 = *(int *)(iVar1 + 4);
  if ((local_c == 0) || (local_c != iVar1)) {
    FUN_004dd294();
  }
  if (local_8 != iVar2) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(local_8 + 0x10);
  }
  return 0;
}



// --- FUN_0067fbe0 @ 0067fbe0 (321 bytes) ---

uint __thiscall FUN_0067fbe0(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 ***pppuVar7;
  int iVar8;
  undefined4 **local_34 [4];
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd6e2;
  local_10 = ExceptionList;
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (undefined4 **)((uint)local_34[0] & 0xffffff00);
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_1c = param_1 + 0x404;
  local_8 = 0;
  local_18 = **(int **)(param_1 + 0x408);
  local_14 = local_1c;
  while( true ) {
    iVar3 = local_18;
    uVar2 = local_1c;
    iVar8 = *(int *)(local_14 + 4);
    if ((local_1c == 0) || (uVar4 = local_14, local_1c != local_14)) {
      uVar4 = FUN_004dd294();
    }
    if (iVar3 == iVar8) break;
    if (uVar2 == 0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(uVar2 + 4)) {
      FUN_004dd294();
    }
    FUN_004095b0(iVar3 + 0x10,0,0xffffffff);
    uVar2 = local_24;
    pcVar5 = param_2;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar6 = (int)pcVar5 - (int)(param_2 + 1);
    uVar4 = local_24;
    if (uVar6 <= local_24) {
      uVar4 = uVar6;
    }
    pppuVar7 = (undefined4 ***)local_34[0];
    if (local_20 < 0x10) {
      pppuVar7 = local_34;
    }
    iVar8 = FUN_004fe2e0(pppuVar7,param_2,uVar4);
    if (((iVar8 == 0) && (uVar6 <= uVar2)) && (uVar2 == uVar6)) {
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34[0]);
      }
      ExceptionList = local_10;
      return 1;
    }
    FUN_009e5710();
  }
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34[0]);
  }
  ExceptionList = local_10;
  return uVar4 & 0xffffff00;
}



// --- FUN_0067fd30 @ 0067fd30 (133 bytes) ---

int __fastcall FUN_0067fd30(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  
  uVar5 = 0;
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x3cc);
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x3d0) - iVar2 >> 2) <= uVar5)) {
      return param_1 + 0x308;
    }
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x3d0) - iVar2 >> 2) <= uVar5)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x3cc) + uVar5 * 4);
    if ((iVar2 != 0) && (*(short *)(iVar2 + 0x126) == 1)) break;
    uVar5 = uVar5 + 1;
  }
  pcVar3 = *(char **)(iVar2 + 0x10);
  pcVar4 = pcVar3;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
  return param_1 + 0x308;
}



// --- FUN_0067fdc0 @ 0067fdc0 (124 bytes) ---

void __thiscall FUN_0067fdc0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  
  uVar5 = 0;
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x3cc);
    if (iVar2 == 0) {
      return;
    }
    if ((uint)(*(int *)(param_1 + 0x3d0) - iVar2 >> 2) <= uVar5) break;
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x3d0) - iVar2 >> 2) <= uVar5)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x3cc) + uVar5 * 4);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 8) == param_2)) {
      pcVar3 = *(char **)(iVar2 + 0x10);
      pcVar4 = pcVar3;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
      return;
    }
    uVar5 = uVar5 + 1;
  }
  return;
}



// --- FUN_0067fe40 @ 0067fe40 (289 bytes) ---

void __thiscall FUN_0067fe40(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined1 local_1c [8];
  int local_14;
  int local_10;
  int local_c;
  char local_5;
  
  cVar2 = ((char)(param_2 / 100000000) + (char)(param_2 >> 0x1f)) -
          (char)((longlong)param_2 * 0x55e63b89 >> 0x3f);
  local_5 = cVar2;
  FUN_0068a770(&local_10,&local_5);
  local_14 = *(int *)(param_1 + 0x488);
  if ((local_10 == 0) || (local_10 != param_1 + 0x484)) {
    FUN_004dd294();
  }
  if (local_c == local_14) {
    local_10 = CONCAT31(local_10._1_3_,cVar2);
    local_c = 1;
    FUN_0068a7e0(local_1c,&local_10);
  }
  else {
    if (local_10 == 0) {
      FUN_004dd294();
    }
    if (local_c == *(int *)(local_10 + 4)) {
      FUN_004dd294();
    }
    *(int *)(local_c + 0x10) = *(int *)(local_c + 0x10) + 1;
  }
  cVar2 = ((char)(param_2 / 1000000) + (char)(param_2 >> 0x1f)) -
          (char)((longlong)param_2 * 0x431bde83 >> 0x3f);
  param_2 = CONCAT13(cVar2,(undefined3)param_2);
  FUN_0068a770(&local_10,(int)&param_2 + 3);
  iVar1 = local_10;
  local_14 = *(int *)(param_1 + 0x494);
  if ((local_10 == 0) || (local_10 != param_1 + 0x490)) {
    FUN_004dd294();
  }
  if (local_c != local_14) {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (local_c == *(int *)(iVar1 + 4)) {
      FUN_004dd294();
    }
    *(int *)(local_c + 0x10) = *(int *)(local_c + 0x10) + 1;
    return;
  }
  local_10 = CONCAT31(local_10._1_3_,cVar2);
  local_c = 1;
  FUN_0068a7e0(local_1c,&local_10);
  return;
}



// --- FUN_0067ff70 @ 0067ff70 (615 bytes) ---

void __fastcall FUN_0067ff70(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 local_a0 [4];
  uint local_9c;
  undefined4 local_8c;
  uint local_88;
  undefined1 local_84 [4];
  uint local_80;
  undefined4 local_70;
  uint local_6c;
  undefined1 local_68 [4];
  uint local_64;
  undefined4 local_54;
  uint local_50;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  undefined4 local_2c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00bfd72f;
  local_10 = ExceptionList;
  local_88 = 0xf;
  local_8c = 0;
  local_9c = local_9c & 0xffffff00;
  local_6c = 0xf;
  local_70 = 0;
  local_80 = local_80 & 0xffffff00;
  local_34 = 0xf;
  local_38 = 0;
  local_48 = local_48 & 0xffffff00;
  local_50 = 0xf;
  local_54 = 0;
  local_64 = local_64 & 0xffffff00;
  uStack_7 = 0;
  puVar3 = (undefined4 *)(param_1 + 0xc68);
  local_14 = 0x75;
  ExceptionList = &local_10;
  do {
    local_8 = 3;
    uVar1 = FUN_004fea80(&DAT_00c91ef8,puVar3[-0x1d6]);
    uVar1 = FUN_006829f0(local_30,local_a0,uVar1);
    local_8 = 4;
    FUN_004095b0(uVar1,0,0xffffffff);
    local_8 = 3;
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
    uVar1 = FUN_004fea80(&DAT_00c91ef8,*puVar3);
    uVar1 = FUN_006829f0(local_30,local_84,uVar1);
    local_8 = 5;
    FUN_004095b0(uVar1,0,0xffffffff);
    local_8 = 3;
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
    uVar1 = FUN_004fea80(&DAT_00c91ef8,puVar3[-0x161]);
    uVar1 = FUN_006829f0(local_30,local_4c,uVar1);
    local_8 = 6;
    FUN_004095b0(uVar1,0,0xffffffff);
    local_8 = 3;
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
    uVar1 = FUN_004fea80(&DAT_00c91ef8,puVar3[0x75]);
    uVar1 = FUN_006829f0(local_30,local_68,uVar1);
    local_8 = 7;
    FUN_004095b0(uVar1,0,0xffffffff);
    local_8 = 3;
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
    puVar3 = puVar3 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  FUN_0060f850();
  FUN_004095b0(local_a0,0,0xffffffff);
  FUN_0060f850();
  FUN_004095b0(local_84,0,0xffffffff);
  FUN_0060f850();
  FUN_004095b0(local_4c,0,0xffffffff);
  FUN_0060f850();
  FUN_004095b0(local_68,0,0xffffffff);
  piVar2 = (int *)FUN_0060f850();
  (**(code **)(*piVar2 + 8))();
  if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_64);
  }
  local_50 = 0xf;
  local_54 = 0;
  local_64 = local_64 & 0xffffff00;
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48);
  }
  local_34 = 0xf;
  local_38 = 0;
  local_48 = local_48 & 0xffffff00;
  if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_80);
  }
  local_6c = 0xf;
  local_70 = 0;
  local_80 = local_80 & 0xffffff00;
  if (0xf < local_88) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_9c);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006801f0 @ 006801f0 (128 bytes) ---

void __thiscall FUN_006801f0(int param_1,char param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_2 != '\0') {
    *(undefined1 *)(param_1 + 0x1010) = *(undefined1 *)(param_1 + 0xc64);
    puVar1 = (undefined4 *)(param_1 + 0xc68);
    iVar2 = 0x75;
    do {
      *puVar1 = puVar1[0xeb];
      puVar1[0x75] = puVar1[0x160];
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_0067ff70();
    return;
  }
  *(undefined1 *)(param_1 + 0x1010) = *(undefined1 *)(param_1 + 0xc64);
  puVar1 = (undefined4 *)(param_1 + 0x1014);
  iVar2 = 0x75;
  do {
    *puVar1 = puVar1[-0xeb];
    puVar1[0x75] = puVar1[-0x76];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// --- FUN_00680270 @ 00680270 (264 bytes) ---

void __thiscall
FUN_00680270(int param_1,ushort param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  
  uVar3 = *(uint *)(param_1 + 0x15a4);
  if (uVar3 != 0) {
    uVar3 = (int)(*(int *)(param_1 + 0x15a8) - uVar3) / 0xc;
  }
  if (param_2 < uVar3) {
    if ((*(int *)(param_1 + 0x15a4) == 0) ||
       ((uint)((*(int *)(param_1 + 0x15a8) - *(int *)(param_1 + 0x15a4)) / 0xc) <=
        (uint)(int)(short)param_2)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(param_1 + 0x15a4) + (short)param_2 * 0xc;
    FUN_006a22c0(&local_c,&param_3);
    iVar2 = local_c;
    local_10 = *(int *)(iVar1 + 4);
    if ((local_c == 0) || (local_c != iVar1)) {
      FUN_004dd294();
    }
    if (local_8 == local_10) {
      local_c = CONCAT22(local_c._2_2_,param_3);
      local_8 = param_4;
      FUN_006a3a70(local_18,&local_c);
    }
    else {
      if (iVar2 == 0) {
        FUN_004dd294();
      }
      if (local_8 == *(int *)(iVar2 + 4)) {
        FUN_004dd294();
      }
      *(undefined4 *)(local_8 + 0x10) = param_5;
      if (local_8 == *(int *)(iVar2 + 4)) {
        FUN_004dd294();
      }
      if (*(int *)(local_8 + 0x10) == 0) {
        FUN_006a3000(local_14,iVar2,local_8);
        return;
      }
    }
  }
  return;
}



// --- FUN_00680380 @ 00680380 (217 bytes) ---

void __thiscall FUN_00680380(int param_1,char param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == '\0') {
    *(undefined1 *)(param_1 + 0x8b8) = *(undefined1 *)(param_1 + 0x50c);
    puVar1 = (undefined4 *)(param_1 + 0x8bc);
    iVar2 = 0x75;
    do {
      *puVar1 = puVar1[-0xeb];
      puVar1[0x75] = puVar1[-0x76];
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    return;
  }
  if (*(char *)(param_1 + 0x8b8) == '\0') {
    if (*(char *)(param_1 + 0x50c) == '\0') goto LAB_006803bf;
    uVar3 = 0;
  }
  else {
    if (*(char *)(param_1 + 0x50c) != '\0') goto LAB_006803bf;
    uVar3 = 1;
  }
  FUN_00636830(0,uVar3,3);
LAB_006803bf:
  *(undefined1 *)(param_1 + 0x8b8) = *(undefined1 *)(param_1 + 0x50c);
  puVar1 = (undefined4 *)(param_1 + 0x510);
  iVar2 = 0x75;
  do {
    *puVar1 = puVar1[0xeb];
    puVar1[0x75] = puVar1[0x160];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00637510(*(undefined1 *)(param_1 + 0x618),*(undefined1 *)(param_1 + 0x61c),
               *(undefined1 *)(param_1 + 0x620));
  FUN_0067ff70();
  return;
}



// --- FUN_00680470 @ 00680470 (413 bytes) ---

undefined1 __thiscall FUN_00680470(int param_1,undefined2 param_2,short param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 uStack00000007;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x1434) == 0) {
    return 0;
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0xcc))(param_2);
  FUN_006825b0(&local_c,&param_2);
  if (iVar3 == 0) {
    return 0;
  }
  iVar7 = *(int *)(param_1 + 0x1430);
  if ((local_c == 0) || (local_c != param_1 + 0x142c)) {
    FUN_004dd294();
  }
  if (local_8 == iVar7) {
    return 0;
  }
  uStack00000007 = 0;
  if (local_c == 0) {
    FUN_004dd294();
  }
  if (local_8 == *(int *)(local_c + 4)) {
    FUN_004dd294();
  }
  sVar1 = param_3;
  local_8 = *(int *)(local_8 + 0x10);
  if (local_8 == 0) {
    return 0;
  }
  if (param_3 == -1) {
    sVar1 = *(short *)(iVar3 + 0xbc);
    if ((sVar1 == 0) && (*(short *)(local_8 + 2) == 1)) {
      uStack00000007 = 1;
    }
    if (*(short *)(local_8 + 2) != sVar1) {
      return uStack00000007;
    }
    if (sVar1 == 0) {
      return uStack00000007;
    }
    return 1;
  }
  FUN_00682aa0(iVar3 + 0xc0);
  sVar2 = FUN_007b9f50();
  if (sVar2 <= sVar1) {
    uStack00000007 = 1;
  }
  iVar7 = (int)sVar1;
  iVar3 = 0;
  puVar4 = (undefined4 *)FUN_006821f0(iVar7);
  switch(*puVar4) {
  case 1:
  case 3:
  case 4:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x12:
    iVar3 = 1;
    break;
  case 2:
  case 5:
  case 6:
  case 0x14:
  case 0x15:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
    iVar3 = FUN_006821f0(iVar7);
    iVar3 = *(int *)(iVar3 + 4);
    break;
  case 0x13:
    iVar5 = FUN_006821f0(iVar7);
    if (*(int *)(iVar5 + 4) != 0) {
      iVar3 = FUN_006821f0(iVar7);
      iVar3 = *(int *)(iVar3 + 4);
    }
    iVar5 = FUN_006821f0(iVar7);
    if (*(int *)(iVar5 + 8) == 0) break;
  case 0:
  case 7:
  case 0x11:
  case 0x16:
    iVar3 = FUN_006821f0(iVar7);
    iVar3 = *(int *)(iVar3 + 8);
  }
  piVar6 = (int *)FUN_0060f2f0(iVar7);
  if (*piVar6 == iVar3) {
    uStack00000007 = 1;
  }
  FUN_006b4ab0();
  return uStack00000007;
}



// --- FUN_00680650 @ 00680650 (39 bytes) ---

void FUN_00680650(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = param_2;
  FUN_006a4080(&local_c);
  return;
}



// --- FUN_00680680 @ 00680680 (344 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00680723) */
/* WARNING: Removing unreachable block (ram,0x0068072c) */
/* WARNING: Removing unreachable block (ram,0x00680730) */
/* WARNING: Removing unreachable block (ram,0x0068073b) */
/* WARNING: Removing unreachable block (ram,0x00680741) */
/* WARNING: Removing unreachable block (ram,0x0068074a) */
/* WARNING: Removing unreachable block (ram,0x00680755) */
/* WARNING: Removing unreachable block (ram,0x0068075d) */
/* WARNING: Removing unreachable block (ram,0x00680769) */
/* WARNING: Removing unreachable block (ram,0x00680770) */
/* WARNING: Removing unreachable block (ram,0x0068077c) */
/* WARNING: Removing unreachable block (ram,0x00680787) */
/* WARNING: Removing unreachable block (ram,0x00680790) */
/* WARNING: Removing unreachable block (ram,0x0068079c) */
/* WARNING: Removing unreachable block (ram,0x006807a3) */
/* WARNING: Removing unreachable block (ram,0x006807ad) */
/* WARNING: Removing unreachable block (ram,0x006807b5) */
/* WARNING: Removing unreachable block (ram,0x006807be) */

undefined4 __fastcall FUN_00680680(int param_1)

{
  int *piVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfd741;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  if (0 < *(int *)(param_1 + 0x150)) {
    ExceptionList = &local_10;
    FUN_00ba9d20((undefined4 *)(param_1 + 0x150));
  }
  if (0 < *(int *)(param_1 + 0x154)) {
    FUN_00ba9d20((undefined4 *)(param_1 + 0x154));
  }
  piVar1 = (int *)(param_1 + 0x158);
  if (0 < *piVar1) {
    FUN_00ba9d20(piVar1);
  }
  *piVar1 = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006807e0 @ 006807e0 (373 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00680826) */
/* WARNING: Removing unreachable block (ram,0x006808b3) */

void __thiscall FUN_006807e0(int param_1,int param_2,char param_3)

{
  short *psVar1;
  uint uVar2;
  rsize_t _DstSize;
  int iVar3;
  uint uVar4;
  short *psVar5;
  undefined1 local_14 [8];
  short *local_c;
  uint local_8;
  
  local_8 = 0;
  iVar3 = FUN_009d2a70();
  if (iVar3 != 0) {
    do {
      psVar5 = *(short **)(param_1 + 0x1528);
      if (*(short **)(param_1 + 0x152c) < psVar5) {
        FUN_004dd294();
      }
      while( true ) {
        psVar1 = *(short **)(param_1 + 0x152c);
        if (psVar1 < *(short **)(param_1 + 0x1528)) {
          FUN_004dd294();
        }
        if (psVar5 == psVar1) goto LAB_0068089f;
        if (*(short **)(param_1 + 0x152c) <= psVar5) {
          FUN_004dd294();
        }
        if ((*(int *)(param_2 + 4) == 0) ||
           ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) <= local_8)) {
          FUN_004dd294();
        }
        if ((*psVar5 == *(short *)(*(int *)(param_2 + 4) + 2 + local_8 * 4)) && (param_3 == '\0'))
        break;
        if (*(short **)(param_1 + 0x152c) <= psVar5) {
          FUN_004dd294();
        }
        psVar5 = psVar5 + 1;
      }
      iVar3 = *(int *)(param_1 + 0x152c) - (int)(psVar5 + 1) >> 1;
      if (0 < iVar3) {
        _DstSize = iVar3 * 2;
        _memmove_s(psVar5,_DstSize,psVar5 + 1,_DstSize);
      }
      *(int *)(param_1 + 0x152c) = *(int *)(param_1 + 0x152c) + -2;
LAB_0068089f:
      local_c = *(short **)(param_1 + 0x152c);
      if (local_c < *(short **)(param_1 + 0x1528)) {
        FUN_004dd294();
      }
      if ((psVar5 == local_c) && (param_3 != '\0')) {
        if ((*(int *)(param_2 + 4) == 0) ||
           ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) <= local_8)) {
          FUN_004dd294();
        }
        local_c = (short *)(*(int *)(param_2 + 4) + 2 + local_8 * 4);
        uVar4 = *(uint *)(param_1 + 0x1528);
        if ((uVar4 == 0) ||
           ((uint)((int)(*(int *)(param_1 + 0x1530) - uVar4) >> 1) <=
            (uint)((int)(*(int *)(param_1 + 0x152c) - uVar4) >> 1))) {
          uVar2 = *(uint *)(param_1 + 0x152c);
          if (uVar2 < uVar4) {
            FUN_004dd294();
          }
          FUN_005fce90(local_14,param_1 + 0x1524,uVar2,local_c);
        }
        else {
          psVar5 = *(short **)(param_1 + 0x152c);
          *psVar5 = *local_c;
          *(short **)(param_1 + 0x152c) = psVar5 + 1;
        }
      }
      local_8 = local_8 + 1;
      uVar4 = FUN_009d2a70();
    } while (local_8 < uVar4);
  }
  return;
}



// --- FUN_00680960 @ 00680960 (316 bytes) ---

void __fastcall FUN_00680960(int param_1)

{
  uint uVar1;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 0x36c);
  if (uVar1 < *(uint *)(param_1 + 0x368)) {
    FUN_004dd294();
  }
  local_8 = *(uint *)(param_1 + 0x368);
  if (*(uint *)(param_1 + 0x36c) < local_8) {
    FUN_004dd294();
  }
  FUN_00605470(local_c,param_1 + 0x364,local_8,param_1 + 0x364,uVar1);
  uVar1 = *(uint *)(param_1 + 0x358);
  if (uVar1 < *(uint *)(param_1 + 0x354)) {
    FUN_004dd294();
  }
  local_8 = *(uint *)(param_1 + 0x354);
  if (*(uint *)(param_1 + 0x358) < local_8) {
    FUN_004dd294();
  }
  FUN_005fd130(local_c,param_1 + 0x350,local_8,param_1 + 0x350,uVar1);
  FUN_005fa380();
  *(undefined1 *)(param_1 + 0x324) = 0;
  FUN_005fa380();
  FUN_005fa380();
  *(undefined2 *)(param_1 + 0x330) = 0;
  *(undefined2 *)(param_1 + 0x326) = 0;
  *(undefined2 *)(param_1 + 0x2e0) = 0;
  *(undefined4 *)(param_1 + 0x2e8) = 0;
  *(undefined4 *)(param_1 + 0x32c) = 0;
  *(undefined4 *)(param_1 + 0x360) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0;
  *(undefined4 *)(param_1 + 0x2e4) = 0;
  *(undefined4 *)(param_1 + 0x374) = 0;
  *(undefined4 *)(param_1 + 0x37c) = 0;
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 0;
  *(undefined2 *)(param_1 + 0x380) = 0;
  *(undefined2 *)(param_1 + 0x378) = 0;
  *(undefined2 *)(param_1 + 0x392) = 0;
  *(undefined4 *)(param_1 + 0x394) = 0;
  *(undefined4 *)(param_1 + 0x398) = 0;
  *(undefined2 *)(param_1 + 0x3a0) = 0;
  *(undefined4 *)(param_1 + 0x3a4) = 0;
  *(undefined4 *)(param_1 + 0x3a8) = 0;
  *(undefined4 *)(param_1 + 0x3ac) = 0;
  *(undefined4 *)(param_1 + 0x3b0) = 0;
  return;
}



// --- FUN_00680aa0 @ 00680aa0 (456 bytes) ---

int __fastcall FUN_00680aa0(int param_1)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  undefined4 uVar4;
  uint3 uVar5;
  uint3 extraout_var;
  int *piVar6;
  
  iVar1 = *(int *)(param_1 + 0x150);
  bVar3 = false;
  if (0 < iVar1) {
    piVar2 = *(int **)(param_1 + 0x418);
    if (piVar2 < *(int **)(param_1 + 0x414)) {
      FUN_004dd294();
    }
    piVar6 = *(int **)(param_1 + 0x414);
    if (*(int **)(param_1 + 0x418) < piVar6) {
      FUN_004dd294();
    }
    for (; (piVar6 != piVar2 && (*piVar6 != iVar1)); piVar6 = piVar6 + 2) {
    }
    piVar2 = *(int **)(param_1 + 0x418);
    if (piVar2 < *(int **)(param_1 + 0x414)) {
      FUN_004dd294();
    }
    if (param_1 == -0x410) {
      FUN_004dd294();
    }
    if (piVar6 == piVar2) {
      *(undefined4 *)(param_1 + 0x150) = 0;
      bVar3 = true;
    }
  }
  iVar1 = *(int *)(param_1 + 0x154);
  if (0 < iVar1) {
    piVar2 = *(int **)(param_1 + 0x418);
    if (piVar2 < *(int **)(param_1 + 0x414)) {
      FUN_004dd294();
    }
    piVar6 = *(int **)(param_1 + 0x414);
    if (*(int **)(param_1 + 0x418) < piVar6) {
      FUN_004dd294();
    }
    for (; (piVar6 != piVar2 && (*piVar6 != iVar1)); piVar6 = piVar6 + 2) {
    }
    piVar2 = *(int **)(param_1 + 0x418);
    if (piVar2 < *(int **)(param_1 + 0x414)) {
      FUN_004dd294();
    }
    if (param_1 == -0x410) {
      FUN_004dd294();
    }
    if (piVar6 == piVar2) {
      *(undefined4 *)(param_1 + 0x154) = 0;
      bVar3 = true;
    }
  }
  iVar1 = *(int *)(param_1 + 0x158);
  if (0 < iVar1) {
    piVar2 = *(int **)(param_1 + 0x418);
    if (piVar2 < *(int **)(param_1 + 0x414)) {
      FUN_004dd294();
    }
    piVar6 = *(int **)(param_1 + 0x414);
    if (*(int **)(param_1 + 0x418) < piVar6) {
      FUN_004dd294();
    }
    for (; (piVar6 != piVar2 && (*piVar6 != iVar1)); piVar6 = piVar6 + 2) {
    }
    piVar2 = *(int **)(param_1 + 0x418);
    if (piVar2 < *(int **)(param_1 + 0x414)) {
      FUN_004dd294();
    }
    if (param_1 == -0x410) {
      FUN_004dd294();
    }
    if (piVar6 == piVar2) {
      *(undefined4 *)(param_1 + 0x158) = 0;
      bVar3 = true;
    }
  }
  uVar4 = FUN_00680680();
  uVar5 = (uint3)((uint)uVar4 >> 8);
  if ((char)uVar4 != '\0' || bVar3) {
    FUN_006366b0(*(undefined4 *)(param_1 + 0x150),*(undefined4 *)(param_1 + 0x154),
                 *(undefined4 *)(param_1 + 0x158));
    uVar5 = extraout_var;
  }
  return (uint)uVar5 << 8;
}



// --- FUN_00680c70 @ 00680c70 (144 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00680ca1) */

void __thiscall FUN_00680c70(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x414);
  if (*(int **)(param_1 + 0x418) < piVar3) {
    FUN_004dd294();
  }
  while( true ) {
    piVar1 = *(int **)(param_1 + 0x418);
    if (piVar1 < *(int **)(param_1 + 0x414)) {
      FUN_004dd294();
    }
    if (piVar3 == piVar1) break;
    if (*(int **)(param_1 + 0x418) <= piVar3) {
      FUN_004dd294();
    }
    if (*piVar3 == param_2) {
      piVar1 = *(int **)(param_1 + 0x418);
      piVar2 = piVar3;
      while (piVar2 = piVar2 + 2, piVar2 != piVar1) {
        *piVar3 = *piVar2;
        piVar3[1] = piVar2[1];
        piVar3 = piVar3 + 2;
      }
      *(int *)(param_1 + 0x418) = *(int *)(param_1 + 0x418) + -8;
      FUN_00680aa0();
      return;
    }
    if (*(int **)(param_1 + 0x418) <= piVar3) {
      FUN_004dd294();
    }
    piVar3 = piVar3 + 2;
  }
  return;
}



// --- FUN_00680d00 @ 00680d00 (732 bytes) ---

void __thiscall
FUN_00680d00(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 *param_5,
            undefined2 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_64;
  int *piStack_60;
  int *piStack_5c;
  int local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined1 local_30 [4];
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  undefined4 *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd763;
  local_10 = ExceptionList;
  piStack_5c = &param_4;
  piStack_60 = &local_2c;
  local_18 = param_2;
  uStack_64 = 0x680d46;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_00682420();
  local_34 = *(int *)(param_1 + 0x1b0);
  if ((local_2c == 0) || (local_2c != param_1 + 0x1ac)) {
    piStack_5c = (int *)0x680d5e;
    FUN_004dd294();
  }
  if (local_28 == local_34) {
    piStack_5c = (int *)0x680d75;
    local_2c = FUN_00893c20();
    *(undefined1 *)(local_2c + 0x1d) = 1;
    *(int *)(local_2c + 4) = local_2c;
    *(int *)local_2c = local_2c;
    *(int *)(local_2c + 8) = local_2c;
    local_28 = 0;
    local_34 = 0;
    local_38 = CONCAT22(param_6,param_5._0_2_);
    piStack_5c = &local_4c;
    local_44 = local_38;
    local_48 = param_3;
    piStack_60 = &local_3c;
    local_8 = 0;
    local_4c = param_2;
    local_40 = 0;
    uStack_64 = 0x680dcd;
    FUN_00682860();
    param_5 = &uStack_64;
    FUN_00682b60(local_30);
    puVar1 = (undefined4 *)FUN_00682d00(&local_4c,param_4);
    local_24 = *puVar1;
    piStack_5c = puVar1 + 1;
    local_8._0_1_ = 1;
    piStack_60 = (int *)0x680e03;
    FUN_00682b60();
    piStack_5c = &local_24;
    piStack_60 = &local_3c;
    local_8._0_1_ = 2;
    uStack_64 = 0x680e16;
    FUN_00683210();
    uStack_64 = *local_1c;
    piStack_5c = local_1c;
    piStack_60 = (int *)local_20;
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_0062b240(&local_38,piStack_60);
    piStack_5c = local_1c;
                    /* WARNING: Subroutine does not return */
    piStack_60 = (int *)&UNK_00680e3c;
    FUN_004013b0();
  }
  if (local_2c == 0) {
    piStack_5c = (int *)0x680f36;
    FUN_004dd294();
  }
  if (local_28 == *(int *)(local_2c + 4)) {
    piStack_5c = (int *)0x680f46;
    FUN_004dd294();
  }
  iVar2 = local_28;
  piStack_5c = &local_18;
  param_4 = local_28 + 0x10;
  piStack_60 = &local_38;
  uStack_64 = 0x680f5e;
  FUN_00682420();
  if (local_28 == *(int *)(local_2c + 4)) {
    piStack_5c = (int *)0x680f6e;
    FUN_004dd294();
  }
  iVar3 = local_38;
  local_18 = *(int *)(iVar2 + 0x14);
  if ((local_38 == 0) || (local_38 != param_4)) {
    piStack_5c = (int *)0x680f85;
    FUN_004dd294();
  }
  if (local_34 == local_18) {
    local_34 = 0;
    local_44 = CONCAT22(param_6,(short)param_5);
    local_48 = param_3;
    local_4c = param_2;
    local_40 = 0;
    local_38 = local_44;
    if (local_28 == *(int *)(local_2c + 4)) {
      piStack_5c = (int *)0x680fc7;
      FUN_004dd294();
    }
    piStack_5c = &local_4c;
    piStack_60 = &local_3c;
    uStack_64 = 0x680fd7;
    FUN_00682860();
  }
  else {
    if (iVar3 == 0) {
      piStack_5c = (int *)0x680fe2;
      FUN_004dd294();
    }
    if (local_34 == *(int *)(iVar3 + 4)) {
      piStack_5c = (int *)0x680fef;
      FUN_004dd294();
    }
    *(undefined4 *)(local_34 + 0x10) = param_3;
    if (local_34 == *(int *)(iVar3 + 4)) {
      piStack_5c = (int *)0x681002;
      FUN_004dd294();
    }
    *(undefined2 *)(local_34 + 0x14) = param_5._0_2_;
    if (local_34 == *(int *)(iVar3 + 4)) {
      piStack_5c = (int *)0x681017;
      FUN_004dd294();
    }
    *(undefined2 *)(local_34 + 0x16) = param_6;
  }
  if (param_2 == 0xcb29) {
    if (DAT_00d7574c == 0) {
      piStack_5c = (int *)0x681038;
      FUN_005ef300();
    }
    piStack_5c = (int *)0x681043;
    iVar2 = FUN_00603a70();
    if ((*(byte *)(iVar2 + 0x2ca) & 4) == 0) {
      piStack_5c = (int *)0x681051;
      iVar3 = FUN_00604210();
      iVar2 = local_14;
      if (*(int *)(iVar3 + 0x114) == *(int *)(local_14 + 0x114)) {
        if (DAT_00d7574c == 0) {
          piStack_5c = (int *)0x68106f;
          FUN_005ef300();
        }
        piStack_5c = (int *)0x68107a;
        FUN_00603a70();
        piStack_5c = (int *)0x681081;
        FUN_00625a00();
        ExceptionList = local_10;
        return;
      }
      if (DAT_00d7574c == 0) {
        piStack_5c = (int *)0x6810a1;
        FUN_005ef300();
      }
      piStack_5c = *(int **)(iVar2 + 0x114);
      piStack_60 = (int *)0x6810b3;
      FUN_00603a70();
      piStack_60 = (int *)0x6810ba;
      FUN_00625880();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006810d0 @ 006810d0 (367 bytes) ---

void __thiscall FUN_006810d0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = param_1;
  FUN_00682420(&local_10,&stack0x00000008);
  iVar3 = local_10;
  iVar2 = *(int *)(param_1 + 0x1b0);
  if ((local_10 == 0) || (local_10 != param_1 + 0x1ac)) {
    FUN_004dd294();
  }
  iVar1 = local_c;
  if (local_c != iVar2) {
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    FUN_00682420(&local_10,&param_2);
    if (iVar1 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    local_14 = *(int *)(iVar1 + 0x14);
    if ((local_10 == 0) || (local_10 != iVar1 + 0x10)) {
      FUN_004dd294();
    }
    if (local_c != local_14) {
      if (local_10 == 0) {
        FUN_004dd294();
      }
      if (local_c == *(int *)(local_10 + 4)) {
        FUN_004dd294();
      }
      param_2 = CONCAT13(*(int *)(local_c + 0xc) == 0xcb29,(undefined3)param_2);
      if (iVar1 == *(int *)(iVar3 + 4)) {
        FUN_004dd294();
      }
      FUN_0062a6c0(local_18,local_10,local_c);
      if (iVar1 == *(int *)(iVar3 + 4)) {
        FUN_004dd294();
      }
      if (*(int *)(iVar1 + 0x18) == 0) {
        FUN_0062d5e0(local_18,iVar3,iVar1);
      }
      if (param_2._3_1_ != '\0') {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar2 = FUN_00603a70();
        if ((*(byte *)(iVar2 + 0x2ca) & 4) == 0) {
          iVar2 = *(int *)(local_8 + 0x114);
          iVar3 = FUN_00604210();
          if (*(int *)(iVar3 + 0x114) == iVar2) {
            FUN_005ef690();
            FUN_00603a70();
            FUN_00625a00();
            return;
          }
          FUN_005ef690(iVar2);
          FUN_00603a70();
          FUN_00625880(iVar2);
        }
      }
    }
  }
  return;
}



// --- FUN_00681240 @ 00681240 (200 bytes) ---

void __thiscall FUN_00681240(int param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_3 == '\0') {
    FUN_0062dbb0(*(undefined4 *)(*(int *)(param_1 + 0x1b0) + 4));
    *(int *)(*(int *)(param_1 + 0x1b0) + 4) = *(int *)(param_1 + 0x1b0);
    *(undefined4 *)(param_1 + 0x1b4) = 0;
    *(undefined4 *)*(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1b0);
    *(int *)(*(int *)(param_1 + 0x1b0) + 8) = *(int *)(param_1 + 0x1b0);
  }
  puVar2 = *(undefined4 **)(param_2 + 4);
  if (*(undefined4 **)(param_2 + 8) < puVar2) {
    FUN_004dd294();
  }
  while( true ) {
    puVar1 = *(undefined4 **)(param_2 + 8);
    if (puVar1 < *(undefined4 **)(param_2 + 4)) {
      FUN_004dd294();
    }
    if (puVar2 == puVar1) break;
    if (*(undefined4 **)(param_2 + 8) <= puVar2) {
      FUN_004dd294();
      if (*(undefined4 **)(param_2 + 8) <= puVar2) {
        FUN_004dd294();
        if (*(undefined4 **)(param_2 + 8) <= puVar2) {
          FUN_004dd294();
          if (*(undefined4 **)(param_2 + 8) <= puVar2) {
            FUN_004dd294();
            if (*(undefined4 **)(param_2 + 8) <= puVar2) {
              FUN_004dd294();
            }
          }
        }
      }
    }
    FUN_00680d00(puVar2[2],puVar2[1],*puVar2,*(undefined2 *)(puVar2 + 3),
                 *(undefined2 *)((int)puVar2 + 0xe));
    if (*(undefined4 **)(param_2 + 8) <= puVar2) {
      FUN_004dd294();
    }
    puVar2 = puVar2 + 4;
  }
  return;
}



// --- FUN_00681310 @ 00681310 (293 bytes) ---

void __fastcall FUN_00681310(int param_1)

{
  undefined1 local_10 [4];
  uint local_c;
  uint local_8;
  
  _memset((void *)(param_1 + 8),0,0xf0);
  FUN_00413170(&DAT_00c4f132);
  *(undefined4 *)(param_1 + 0x128) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined1 *)(param_1 + 0x118) = 1;
  *(undefined1 *)(param_1 + 0x119) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0x7d1;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_0062dbb0(*(undefined4 *)(*(int *)(param_1 + 0x1b0) + 4));
  *(int *)(*(int *)(param_1 + 0x1b0) + 4) = *(int *)(param_1 + 0x1b0);
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1b0);
  *(int *)(*(int *)(param_1 + 0x1b0) + 8) = *(int *)(param_1 + 0x1b0);
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined1 *)(param_1 + 300) = 0;
  *(undefined1 *)(param_1 + 0x134) = 0;
  local_c = *(uint *)(param_1 + 0x140);
  if (local_c < *(uint *)(param_1 + 0x13c)) {
    FUN_004dd294();
  }
  local_8 = *(uint *)(param_1 + 0x13c);
  if (*(uint *)(param_1 + 0x140) < local_8) {
    FUN_004dd294();
  }
  FUN_00605470(local_10,param_1 + 0x138,local_8,param_1 + 0x138,local_c);
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  return;
}



// --- FUN_00681440 @ 00681440 (1128 bytes) ---

void __fastcall FUN_00681440(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 local_24 [4];
  undefined4 *local_20;
  undefined4 local_1c;
  undefined1 local_18 [4];
  uint local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd775;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_00681310();
  _memset((void *)(param_1 + 0x1c8),0,0x34);
  iVar1 = *(int *)(param_1 + 0x208);
  *(undefined2 *)(param_1 + 0x200) = 0;
  *(undefined2 *)(param_1 + 0x202) = 0;
  *(undefined2 *)(param_1 + 0x204) = 0;
  *(undefined1 *)(param_1 + 0x206) = 0;
  if (iVar1 != 0) {
    FUN_00695470();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x20c);
  if (iVar1 != 0) {
    FUN_00682c40();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined4 *)(param_1 + 0x220) = 0;
  *(undefined4 *)(param_1 + 0x224) = 0;
  *(undefined4 *)(param_1 + 0x228) = 0;
  *(undefined4 *)(param_1 + 0x22c) = 0;
  *(undefined4 *)(param_1 + 0x230) = 0;
  *(undefined4 *)(param_1 + 0x234) = 0;
  _memset((void *)(param_1 + 0x238),0,0x74);
  FUN_00680960();
  FUN_0067f9e0(param_1 + 1000);
  FUN_0067f9e0(param_1 + 0x3d8);
  FUN_0067f860();
  FUN_0067f920();
  FUN_005fc7b0(*(undefined4 *)(*(int *)(param_1 + 0x408) + 4));
  *(int *)(*(int *)(param_1 + 0x408) + 4) = *(int *)(param_1 + 0x408);
  *(undefined4 *)(param_1 + 0x40c) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x408) = *(undefined4 *)(param_1 + 0x408);
  *(int *)(*(int *)(param_1 + 0x408) + 8) = *(int *)(param_1 + 0x408);
  uVar2 = *(uint *)(param_1 + 0x418);
  if (uVar2 < *(uint *)(param_1 + 0x414)) {
    FUN_004dd294();
  }
  local_14 = *(uint *)(param_1 + 0x414);
  if (*(uint *)(param_1 + 0x418) < local_14) {
    FUN_004dd294();
  }
  if (local_14 != uVar2) {
    uVar3 = FUN_0061bd20(uVar2,*(undefined4 *)(param_1 + 0x418),local_14);
    *(undefined4 *)(param_1 + 0x418) = uVar3;
  }
  FUN_0062c2c0(*(undefined4 *)(*(int *)(param_1 + 0x430) + 4));
  *(int *)(*(int *)(param_1 + 0x430) + 4) = *(int *)(param_1 + 0x430);
  *(undefined4 *)(param_1 + 0x434) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x430) = *(undefined4 *)(param_1 + 0x430);
  *(int *)(*(int *)(param_1 + 0x430) + 8) = *(int *)(param_1 + 0x430);
  FUN_00629ee0(*(undefined4 *)(*(int *)(param_1 + 0x43c) + 4));
  *(int *)(*(int *)(param_1 + 0x43c) + 4) = *(int *)(param_1 + 0x43c);
  *(undefined4 *)(param_1 + 0x440) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x43c) = *(undefined4 *)(param_1 + 0x43c);
  *(int *)(*(int *)(param_1 + 0x43c) + 8) = *(int *)(param_1 + 0x43c);
  *(undefined4 *)(param_1 + 0x210) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x2ac) = 0;
  *(undefined2 *)(param_1 + 0x2dc) = 0;
  *(undefined1 *)(param_1 + 0x50c) = 0;
  _memset((void *)(param_1 + 0x510),0,0x1d4);
  _memset((void *)(param_1 + 0x6e4),0,0x1d4);
  *(undefined1 *)(param_1 + 0x8b8) = 0;
  _memset((void *)(param_1 + 0x8bc),0,0x1d4);
  _memset((void *)(param_1 + 0xa90),0,0x1d4);
  *(undefined4 *)(param_1 + 0x13bc) = 0;
  *(undefined1 *)(param_1 + 0xc64) = 0;
  _memset((void *)(param_1 + 0xc68),0,0x1d4);
  _memset((void *)(param_1 + 0xe3c),0,0x1d4);
  *(undefined1 *)(param_1 + 0x1010) = 0;
  _memset((void *)(param_1 + 0x1014),0,0x1d4);
  _memset((void *)(param_1 + 0x11e8),0,0x1d4);
  *(undefined4 *)(param_1 + 0x13c0) = 0;
  *(undefined1 *)(param_1 + 0x144a) = 0;
  *(undefined2 *)(param_1 + 0x1438) = 0;
  *(undefined2 *)(param_1 + 0x143a) = 0;
  FUN_00602f70(*(undefined4 *)(*(int *)(param_1 + 0x1440) + 4));
  *(int *)(*(int *)(param_1 + 0x1440) + 4) = *(int *)(param_1 + 0x1440);
  *(undefined4 *)(param_1 + 0x1444) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x1440) = *(undefined4 *)(param_1 + 0x1440);
  *(int *)(*(int *)(param_1 + 0x1440) + 8) = *(int *)(param_1 + 0x1440);
  *(undefined2 *)(param_1 + 0x1448) = 0;
  *(undefined4 *)(param_1 + 0x144c) = 0;
  *(undefined4 *)(param_1 + 0x1450) = 0;
  *(undefined4 *)(param_1 + 0x1454) = 0;
  *(undefined4 *)(param_1 + 0x1458) = 0;
  *(undefined4 *)(param_1 + 0x145c) = 0;
  *(undefined4 *)(param_1 + 0x1460) = 0;
  *(undefined4 *)(param_1 + 0x1464) = 0;
  _memset((void *)(param_1 + 0x1468),0,0x3c);
  *(undefined4 *)(param_1 + 0x14a4) = 0;
  *(undefined4 *)(param_1 + 0x14a8) = 0;
  *(undefined4 *)(param_1 + 0x14ac) = 0;
  *(undefined4 *)(param_1 + 0x14b0) = 0;
  *(undefined4 *)(param_1 + 0x14b4) = 0;
  *(undefined4 *)(param_1 + 0x14b8) = 0;
  *(undefined4 *)(param_1 + 0x14bc) = 0;
  *(undefined4 *)(param_1 + 0x14c0) = 0;
  *(undefined4 *)(param_1 + 0x14c4) = 0;
  *(undefined4 *)(param_1 + 0x14c8) = 0;
  *(undefined4 *)(param_1 + 0x150c) = 0;
  *(undefined4 *)(param_1 + 0x1510) = 0;
  *(undefined4 *)(param_1 + 0x1508) = 0;
  *(undefined2 *)(param_1 + 0x1534) = 0;
  *(undefined4 *)(param_1 + 0x1538) = 0;
  *(undefined4 *)(param_1 + 0x153c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1540) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined4 *)(param_1 + 0x1568) = 0;
  FUN_00629da0(*(undefined4 *)(*(int *)(param_1 + 0x1594) + 4));
  *(int *)(*(int *)(param_1 + 0x1594) + 4) = *(int *)(param_1 + 0x1594);
  *(undefined4 *)(param_1 + 0x1598) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x1594) = *(undefined4 *)(param_1 + 0x1594);
  *(int *)(*(int *)(param_1 + 0x1594) + 8) = *(int *)(param_1 + 0x1594);
  *(undefined1 *)(param_1 + 0x159c) = 0;
  *(undefined1 *)(param_1 + 0x159d) = 0;
  uVar2 = *(uint *)(param_1 + 0x15a8);
  if (uVar2 < *(uint *)(param_1 + 0x15a4)) {
    FUN_004dd294();
  }
  local_14 = *(uint *)(param_1 + 0x15a4);
  if (*(uint *)(param_1 + 0x15a8) < local_14) {
    FUN_004dd294();
  }
  FUN_00b117b0(local_18,param_1 + 0x15a0,local_14,param_1 + 0x15a0,uVar2);
  local_20 = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_20 + 0x15) = 1;
  local_20[1] = local_20;
  *local_20 = local_20;
  local_20[2] = local_20;
  local_1c = 0;
  local_8 = 0;
  FUN_006836e0(local_24);
  local_8 = 0xffffffff;
  FUN_006a33a0(local_18,local_24,*local_20,local_24,local_20);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_20);
}



// --- FUN_006818e0 @ 006818e0 (115 bytes) ---

void __fastcall FUN_006818e0(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfd7d3;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = SBaseAttrib::vftable;
  local_8 = 5;
  local_14 = param_1;
  if ((int *)param_1[0x71] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x71] + 0x28))();
    param_1[0x71] = 0;
  }
  local_8 = CONCAT31(local_8._1_3_,4);
  FUN_006a33a0(local_1c,param_1 + 0x6e,*(undefined4 *)param_1[0x6f],param_1 + 0x6e,
               (undefined4 *)param_1[0x6f]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x6f]);
}



// --- FUN_00681a70 @ 00681a70 (250 bytes) ---

void __fastcall FUN_00681a70(undefined4 *param_1)

{
  int iVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfd9dd;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = SCharAttrib::vftable;
  iVar1 = param_1[0x82];
  local_8 = 0x24;
  local_14 = param_1;
  if (iVar1 != 0) {
    FUN_00695470();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  iVar1 = param_1[0x83];
  if (iVar1 != 0) {
    FUN_00682c40();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  FUN_0067f9e0(param_1 + 0xfa);
  FUN_0067f9e0(param_1 + 0xf6);
  FUN_0067f860();
  FUN_0067f920();
  if ((int *)param_1[0x4ef] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4ef] + 0x28))();
  }
  local_8 = CONCAT31(local_8._1_3_,0x23);
  if (param_1[0x569] != 0) {
    FUN_00b0d190(param_1[0x569],param_1[0x56a],param_1 + 0x568,local_14);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x569]);
  }
  param_1[0x569] = 0;
  param_1[0x56a] = 0;
  param_1[0x56b] = 0;
  local_8 = CONCAT31(local_8._1_3_,0x22);
  FUN_0062b400(local_1c,param_1 + 0x564,*(undefined4 *)param_1[0x565],param_1 + 0x564,
               (undefined4 *)param_1[0x565]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x565]);
}



// --- FUN_006821f0 @ 006821f0 (62 bytes) ---

int __thiscall FUN_006821f0(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0xc) <= param_2)) {
    FUN_004dd294();
  }
  return *(int *)(param_1 + 4) + param_2 * 0xc;
}




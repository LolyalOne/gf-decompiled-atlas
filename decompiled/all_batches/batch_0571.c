// === GrandFantasia.exe FULL DECOMPILE batch_0571.c (funcs 22801..22840 / 52225) ===

// --- __towlower_l @ 00a2f8f0 (173 bytes) ---

/* Library Function - Single Match
    __towlower_l
   
   Library: Visual Studio 2005 Release */

wint_t __cdecl __towlower_l(wint_t _C,_locale_t _Locale)

{
  wchar_t *_DWMapFlag;
  wint_t wVar1;
  int iVar2;
  undefined2 in_stack_00000006;
  localeinfo_struct local_18;
  int local_10;
  char local_c;
  ushort local_8 [2];
  
  wVar1 = 0xffff;
  if (_C != 0xffff) {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_18,_Locale);
    _DWMapFlag = (local_18.locinfo)->lc_category[0].wlocale;
    if (_DWMapFlag == (wchar_t *)0x0) {
      wVar1 = _C;
      if ((ushort)(_C - 0x41) < 0x1a) {
        wVar1 = _C + 0x20;
      }
    }
    else if (_C < 0x100) {
      iVar2 = __iswctype_l(_C,1,&local_18);
      wVar1 = _C;
      if (iVar2 != 0) {
        wVar1 = (wint_t)*(byte *)((int)local_18.locinfo[1].lc_category[0].wlocale + (__C & 0xffff));
      }
    }
    else {
      iVar2 = ___crtLCMapStringW((LPCWSTR)&local_18,(DWORD)_DWMapFlag,(LPCWSTR)0x100,(int)&_C,
                                 (LPWSTR)&DAT_00000001,(int)local_8);
      wVar1 = _C;
      if (iVar2 != 0) {
        wVar1 = local_8[0];
      }
    }
    if (local_c != '\0') {
      *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
    }
  }
  return wVar1;
}



// --- _wcsncpy_s @ 00a2f99d (201 bytes) ---

/* Library Function - Single Match
    _wcsncpy_s
   
   Library: Visual Studio 2005 Release */

errno_t __cdecl _wcsncpy_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src,rsize_t _MaxCount)

{
  wchar_t wVar1;
  undefined4 *puVar2;
  wchar_t *pwVar3;
  rsize_t rVar4;
  errno_t eVar5;
  
  if (_MaxCount == 0) {
    if (_Dst == (wchar_t *)0x0) {
      if (_SizeInWords == 0) {
        return 0;
      }
    }
    else {
LAB_00a2f9c1:
      if (_SizeInWords != 0) {
        if (_MaxCount == 0) {
          *_Dst = L'\0';
          return 0;
        }
        if (_Src != (wchar_t *)0x0) {
          pwVar3 = _Dst;
          rVar4 = _SizeInWords;
          if (_MaxCount == 0xffffffff) {
            do {
              wVar1 = *_Src;
              *pwVar3 = wVar1;
              pwVar3 = pwVar3 + 1;
              _Src = _Src + 1;
              if (wVar1 == L'\0') break;
              rVar4 = rVar4 - 1;
            } while (rVar4 != 0);
          }
          else {
            do {
              wVar1 = *_Src;
              *pwVar3 = wVar1;
              pwVar3 = pwVar3 + 1;
              _Src = _Src + 1;
              if ((wVar1 == L'\0') || (rVar4 = rVar4 - 1, rVar4 == 0)) break;
              _MaxCount = _MaxCount - 1;
            } while (_MaxCount != 0);
            if (_MaxCount == 0) {
              *pwVar3 = L'\0';
            }
          }
          if (rVar4 != 0) {
            return 0;
          }
          if (_MaxCount == 0xffffffff) {
            _Dst[_SizeInWords - 1] = L'\0';
            return 0x50;
          }
          *_Dst = L'\0';
          puVar2 = (undefined4 *)FUN_004ddbe9();
          eVar5 = 0x22;
          *puVar2 = 0x22;
          goto LAB_00a2f9d2;
        }
        *_Dst = L'\0';
      }
    }
  }
  else if (_Dst != (wchar_t *)0x0) goto LAB_00a2f9c1;
  puVar2 = (undefined4 *)FUN_004ddbe9();
  eVar5 = 0x16;
  *puVar2 = 0x16;
LAB_00a2f9d2:
  FUN_004dd270(0,0,0,0,0);
  return eVar5;
}



// --- write_char @ 00a2fa66 (37 bytes) ---

/* Library Function - Single Match
    _write_char
   
   Library: Visual Studio 2005 Release */

void __cdecl write_char(wchar_t param_1)

{
  wint_t wVar1;
  FILE *in_EAX;
  int *unaff_ESI;
  
  if (((in_EAX->_flag & 0x40) == 0) || (in_EAX->_base != (char *)0x0)) {
    wVar1 = __fputwc_nolock(param_1,in_EAX);
    if (wVar1 == 0xffff) {
      *unaff_ESI = -1;
      return;
    }
  }
  *unaff_ESI = *unaff_ESI + 1;
  return;
}



// --- write_multi_char @ 00a2fa8b (37 bytes) ---

/* Library Function - Single Match
    _write_multi_char
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void __cdecl write_multi_char(undefined4 param_1,int param_2)

{
  int *in_EAX;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    write_char(param_1);
  } while (*in_EAX != -1);
  return;
}



// --- write_string @ 00a2fab0 (79 bytes) ---

/* Library Function - Single Match
    _write_string
   
   Library: Visual Studio 2005 Release */

void __cdecl write_string(int param_1)

{
  int *in_EAX;
  int *piVar1;
  undefined2 *in_ECX;
  int unaff_EDI;
  
  if (((*(byte *)(unaff_EDI + 0xc) & 0x40) == 0) || (*(int *)(unaff_EDI + 8) != 0)) {
    while (0 < param_1) {
      param_1 = param_1 + -1;
      write_char(*in_ECX);
      in_ECX = in_ECX + 1;
      if (*in_EAX == -1) {
        piVar1 = (int *)FUN_004ddbe9();
        if (*piVar1 != 0x2a) {
          return;
        }
        write_char(0x3f);
      }
    }
  }
  else {
    *in_EAX = *in_EAX + param_1;
  }
  return;
}



// --- FUN_00a2faff @ 00a2faff (2288 bytes) ---

void FUN_00a2faff(int param_1,ushort *param_2,localeinfo_struct *param_3,wchar_t *param_4)

{
  ushort uVar1;
  wchar_t wVar2;
  short *psVar3;
  int *piVar4;
  wchar_t *pwVar5;
  undefined4 *puVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  int extraout_ECX;
  uint uVar10;
  int iVar11;
  wchar_t *pwVar12;
  wchar_t *pwVar13;
  bool bVar14;
  longlong lVar15;
  uint local_470;
  uint local_46c;
  uint local_468;
  undefined4 local_464;
  int local_460;
  localeinfo_struct local_45c;
  int local_454;
  char local_450;
  int local_44c;
  wchar_t *local_448;
  ushort *local_444;
  int local_440;
  undefined2 local_43c;
  short local_43a;
  char local_438;
  undefined1 local_437;
  int local_434;
  uint local_430;
  int local_42c;
  int local_428;
  int local_424;
  wchar_t *local_420;
  uint local_41c;
  uint local_418;
  wchar_t *local_414;
  uint local_410;
  uint local_40c;
  wchar_t local_408 [8];
  undefined1 local_3f8 [495];
  undefined2 local_209;
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)local_3f8;
  local_434 = param_1;
  local_420 = param_4;
  local_44c = 0;
  local_40c = 0;
  local_430 = 0;
  local_410 = 0;
  local_428 = 0;
  local_440 = 0;
  local_42c = 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_45c,param_3);
  if ((local_434 == 0) || (param_2 == (ushort *)0x0)) {
    puVar6 = (undefined4 *)FUN_004ddbe9();
    *puVar6 = 0x16;
LAB_00a2fb6f:
    FUN_004dd270(0,0,0,0,0);
    if (local_450 != '\0') {
      *(uint *)(local_454 + 0x70) = *(uint *)(local_454 + 0x70) & 0xfffffffd;
    }
  }
  else {
    uVar1 = *param_2;
    local_424 = 0;
    local_418 = 0;
    local_448 = (wchar_t *)0x0;
    iVar11 = 0;
    while (local_41c = (uint)uVar1, uVar1 != 0) {
      local_444 = param_2 + 1;
      if (local_424 < 0) break;
      if ((ushort)(uVar1 - 0x20) < 0x59) {
        uVar7 = (byte)"FlsAlloc"[local_41c + 4] & 0xf;
      }
      else {
        uVar7 = 0;
      }
      local_460 = (int)(char)(&DAT_00c56d30)[uVar7 * 8 + iVar11] >> 4;
      switch(local_460) {
      case 0:
switchD_00a2fbef_caseD_0:
        local_42c = 1;
        write_char(local_41c);
        break;
      case 1:
        local_410 = 0xffffffff;
        local_464 = 0;
        local_440 = 0;
        local_430 = 0;
        local_428 = 0;
        local_40c = 0;
        local_42c = 0;
        break;
      case 2:
        if (local_41c == 0x20) {
          local_40c = local_40c | 2;
        }
        else if (local_41c == 0x23) {
          local_40c = local_40c | 0x80;
        }
        else if (local_41c == 0x2b) {
          local_40c = local_40c | 1;
        }
        else if (local_41c == 0x2d) {
          local_40c = local_40c | 4;
        }
        else if (local_41c == 0x30) {
          local_40c = local_40c | 8;
        }
        break;
      case 3:
        if (uVar1 == 0x2a) {
          local_420 = param_4 + 2;
          local_430 = *(uint *)param_4;
          if ((int)local_430 < 0) {
            local_40c = local_40c | 4;
            local_430 = -local_430;
          }
        }
        else {
          local_430 = local_41c + local_430 * 10 + -0x30;
        }
        break;
      case 4:
        local_410 = 0;
        break;
      case 5:
        if (uVar1 == 0x2a) {
          local_420 = param_4 + 2;
          local_410 = *(uint *)param_4;
          if ((int)local_410 < 0) {
            local_410 = 0xffffffff;
          }
        }
        else {
          local_410 = local_41c + local_410 * 10 + -0x30;
        }
        break;
      case 6:
        if (local_41c == 0x49) {
          uVar1 = *local_444;
          if ((uVar1 == 0x36) && (param_2[2] == 0x34)) {
            local_444 = param_2 + 3;
            local_40c = local_40c | 0x8000;
          }
          else if ((uVar1 == 0x33) && (param_2[2] == 0x32)) {
            local_444 = param_2 + 3;
            local_40c = local_40c & 0xffff7fff;
          }
          else if (((((uVar1 != 100) && (uVar1 != 0x69)) && (uVar1 != 0x6f)) &&
                   ((uVar1 != 0x75 && (uVar1 != 0x78)))) && (uVar1 != 0x58)) {
            local_460 = 0;
            goto switchD_00a2fbef_caseD_0;
          }
        }
        else if (local_41c == 0x68) {
          local_40c = local_40c | 0x20;
        }
        else if (local_41c == 0x6c) {
          if (*local_444 == 0x6c) {
            local_444 = param_2 + 2;
            local_40c = local_40c | 0x1000;
          }
          else {
            local_40c = local_40c | 0x10;
          }
        }
        else if (local_41c == 0x77) {
          local_40c = local_40c | 0x800;
        }
        break;
      case 7:
        if (local_41c < 0x65) {
          if (local_41c == 100) {
LAB_00a2fff8:
            local_40c = local_40c | 0x40;
LAB_00a2fffc:
            local_41c = 10;
LAB_00a30003:
            if (((local_40c & 0x8000) == 0) && ((local_40c & 0x1000) == 0)) {
              local_420 = param_4 + 2;
              if ((local_40c & 0x20) == 0) {
                uVar7 = *(uint *)param_4;
                if ((local_40c & 0x40) == 0) {
                  uVar10 = 0;
                }
                else {
                  uVar10 = (int)uVar7 >> 0x1f;
                }
              }
              else {
                if ((local_40c & 0x40) == 0) {
                  uVar7 = (uint)(ushort)*param_4;
                }
                else {
                  uVar7 = (uint)*param_4;
                }
                uVar10 = (int)uVar7 >> 0x1f;
              }
            }
            else {
              uVar7 = *(uint *)param_4;
              uVar10 = *(uint *)(param_4 + 2);
              local_420 = param_4 + 4;
            }
            if ((((local_40c & 0x40) != 0) && ((int)uVar10 < 1)) && ((int)uVar10 < 0)) {
              bVar14 = uVar7 != 0;
              uVar7 = -uVar7;
              uVar10 = -(uVar10 + bVar14);
              local_40c = local_40c | 0x100;
            }
            if ((local_40c & 0x9000) == 0) {
              uVar10 = 0;
            }
            lVar15 = CONCAT44(uVar10,uVar7);
            if ((int)local_410 < 0) {
              local_410 = 1;
            }
            else {
              local_40c = local_40c & 0xfffffff7;
              if (0x200 < (int)local_410) {
                local_410 = 0x200;
              }
            }
            if (uVar7 == 0 && uVar10 == 0) {
              local_428 = 0;
            }
            pwVar13 = &local_209;
            while ((uVar7 = local_410 - 1, 0 < (int)local_410 || (lVar15 != 0))) {
              local_410 = uVar7;
              lVar15 = __aulldvrm(lVar15,local_41c,(int)local_41c >> 0x1f);
              iVar11 = extraout_ECX + 0x30;
              if (0x39 < iVar11) {
                iVar11 = iVar11 + local_44c;
              }
              *(byte *)pwVar13 = (byte)iVar11;
              pwVar13 = (wchar_t *)((int)pwVar13 + -1);
            }
            local_418 = (int)&local_209 + -(int)pwVar13;
            local_414 = (wchar_t *)((int)pwVar13 + 1);
            local_410 = uVar7;
            if (((local_40c & 0x200) != 0) && ((local_418 == 0 || (*(byte *)local_414 != 0x30)))) {
              *(byte *)pwVar13 = 0x30;
              local_418 = (int)&local_209 + -(int)pwVar13 + 1;
              local_414 = pwVar13;
            }
          }
          else if (local_41c < 0x54) {
            if (local_41c == 0x53) {
              if ((local_40c & 0x830) == 0) {
                local_40c = local_40c | 0x20;
              }
              goto LAB_00a2fe4e;
            }
            if (local_41c != 0x41) {
              if (local_41c == 0x43) {
                if ((local_40c & 0x830) == 0) {
                  local_40c = local_40c | 0x20;
                }
LAB_00a2fed5:
                wVar2 = *param_4;
                local_468 = (uint)(ushort)wVar2;
                local_420 = param_4 + 2;
                local_42c = 1;
                if ((local_40c & 0x20) == 0) {
                  local_408[0] = wVar2;
                }
                else {
                  local_438 = (char)wVar2;
                  local_437 = 0;
                  iVar11 = __mbtowc_l(local_408,&local_438,
                                      (size_t)(local_45c.locinfo)->locale_name[3],&local_45c);
                  if (iVar11 < 0) {
                    local_440 = 1;
                  }
                }
                local_418 = 1;
                local_414 = local_408;
                goto LAB_00a30279;
              }
              if ((local_41c != 0x45) && (local_41c != 0x47)) goto LAB_00a30279;
            }
            local_41c = local_41c + 0x20;
            local_464 = 1;
LAB_00a2fe05:
            local_40c = local_40c | 0x40;
            local_418 = 0x200;
            pwVar12 = local_408;
            uVar7 = local_418;
            pwVar13 = local_408;
            if ((int)local_410 < 0) {
              local_410 = 6;
            }
            else if (local_410 == 0) {
              if ((short)local_41c == 0x67) {
                local_410 = 1;
              }
            }
            else {
              if (0x200 < (int)local_410) {
                local_410 = 0x200;
              }
              if (0xa3 < (int)local_410) {
                uVar7 = local_410 + 0x15d;
                local_414 = local_408;
                local_448 = (wchar_t *)FUN_004011d0(uVar7);
                pwVar12 = local_448;
                pwVar13 = local_448;
                if (local_448 == (wchar_t *)0x0) {
                  local_410 = 0xa3;
                  pwVar12 = local_408;
                  uVar7 = local_418;
                  pwVar13 = local_414;
                }
              }
            }
            local_414 = pwVar13;
            local_418 = uVar7;
            local_470 = *(uint *)param_4;
            local_420 = param_4 + 4;
            local_46c = *(uint *)(param_4 + 2);
            pcVar8 = (code *)FUN_004e2525(PTR_LAB_00d3a748,&local_470,pwVar12,local_418,
                                          (int)(char)local_41c,local_410,local_464,&local_45c);
            (*pcVar8)();
            uVar7 = local_40c & 0x80;
            if ((uVar7 != 0) && (local_410 == 0)) {
              pcVar8 = (code *)FUN_004e2525(PTR_LAB_00d3a754,pwVar12,&local_45c);
              (*pcVar8)();
            }
            if (((short)local_41c == 0x67) && (uVar7 == 0)) {
              pcVar8 = (code *)FUN_004e2525(PTR_LAB_00d3a750,pwVar12,&local_45c);
              (*pcVar8)();
            }
            pwVar13 = pwVar12;
            pwVar5 = local_414;
            if ((byte)*pwVar12 == 0x2d) {
              local_40c = local_40c | 0x100;
              pwVar13 = (wchar_t *)((int)pwVar12 + 1);
              pwVar5 = (wchar_t *)((int)pwVar12 + 1);
            }
LAB_00a2ff6e:
            local_414 = pwVar5;
            local_418 = _strlen((char *)pwVar13);
          }
          else {
            if (local_41c == 0x58) goto LAB_00a30104;
            if (local_41c == 0x5a) {
              psVar3 = *(short **)param_4;
              local_420 = param_4 + 2;
              pwVar13 = (wchar_t *)PTR_DAT_00d39fe0;
              pwVar5 = (wchar_t *)PTR_DAT_00d39fe0;
              if ((psVar3 == (short *)0x0) ||
                 (local_414 = *(wchar_t **)(psVar3 + 2), pwVar5 = (wchar_t *)PTR_DAT_00d39fe0,
                 local_414 == (wchar_t *)0x0)) goto LAB_00a2ff6e;
              local_418 = (uint)*psVar3;
              if ((local_40c & 0x800) != 0) {
                iVar11 = local_418 - ((int)local_418 >> 0x1f);
                goto LAB_00a30274;
              }
              local_42c = 0;
            }
            else {
              if (local_41c == 0x61) goto LAB_00a2fe05;
              if (local_41c == 99) goto LAB_00a2fed5;
            }
          }
LAB_00a30279:
          uVar7 = local_418;
          if (local_440 == 0) {
            if ((local_40c & 0x40) != 0) {
              if ((local_40c & 0x100) == 0) {
                if ((local_40c & 1) == 0) {
                  if ((local_40c & 2) == 0) goto LAB_00a302b5;
                  local_43c = 0x20;
                }
                else {
                  local_43c = 0x2b;
                }
              }
              else {
                local_43c = 0x2d;
              }
              local_428 = 1;
            }
LAB_00a302b5:
            iVar11 = local_430 + (-local_428 - local_418);
            if ((local_40c & 0xc) == 0) {
              write_multi_char(0x20,iVar11,local_434);
            }
            iVar9 = local_434;
            write_string(local_428);
            if (((local_40c & 8) != 0) && ((local_40c & 4) == 0)) {
              write_multi_char(0x30,iVar11,iVar9);
            }
            if ((local_42c == 0) && (0 < (int)uVar7)) {
              local_41c = uVar7;
              pwVar13 = local_414;
              do {
                local_41c = local_41c - 1;
                iVar9 = __mbtowc_l((wchar_t *)&local_468,(char *)pwVar13,
                                   (size_t)(local_45c.locinfo)->locale_name[3],&local_45c);
                if (iVar9 < 1) {
                  local_424 = -1;
                  break;
                }
                write_char(local_468);
                pwVar13 = (wchar_t *)((int)pwVar13 + iVar9);
              } while (0 < (int)local_41c);
            }
            else {
              write_string(uVar7);
            }
            if ((-1 < local_424) && ((local_40c & 4) != 0)) {
              write_multi_char(0x20,iVar11,local_434);
            }
          }
        }
        else {
          if (0x70 < local_41c) {
            if (local_41c == 0x73) {
LAB_00a2fe4e:
              uVar7 = local_410;
              if (local_410 == 0xffffffff) {
                uVar7 = 0x7fffffff;
              }
              local_420 = param_4 + 2;
              local_414 = *(wchar_t **)param_4;
              if ((local_40c & 0x20) == 0) {
                pwVar13 = local_414;
                if (local_414 == (wchar_t *)0x0) {
                  pwVar13 = (wchar_t *)PTR_u__null__00d39fe4;
                  local_414 = (wchar_t *)PTR_u__null__00d39fe4;
                }
                for (; (uVar7 != 0 && (uVar7 = uVar7 - 1, *pwVar13 != L'\0')); pwVar13 = pwVar13 + 1
                    ) {
                }
                iVar11 = (int)pwVar13 - (int)local_414;
LAB_00a30274:
                local_420 = param_4 + 2;
                local_42c = 1;
                local_418 = iVar11 >> 1;
              }
              else {
                if (local_414 == (wchar_t *)0x0) {
                  local_414 = (wchar_t *)PTR_DAT_00d39fe0;
                }
                local_418 = 0;
                pwVar13 = local_414;
                if (0 < (int)uVar7) {
                  do {
                    if ((byte)*pwVar13 == 0) break;
                    iVar11 = __isleadbyte_l((uint)(byte)*pwVar13,&local_45c);
                    if (iVar11 != 0) {
                      pwVar13 = (wchar_t *)((int)pwVar13 + 1);
                    }
                    pwVar13 = (wchar_t *)((int)pwVar13 + 1);
                    local_418 = local_418 + 1;
                  } while ((int)local_418 < (int)uVar7);
                }
              }
              goto LAB_00a30279;
            }
            if (local_41c == 0x75) goto LAB_00a2fffc;
            if (local_41c != 0x78) goto LAB_00a30279;
            local_44c = 0x27;
LAB_00a3012a:
            local_41c = 0x10;
            if ((local_40c & 0x80) != 0) {
              local_43a = (short)local_44c + 0x51;
              local_43c = 0x30;
              local_428 = 2;
            }
            goto LAB_00a30003;
          }
          if (local_41c == 0x70) {
            local_410 = 8;
LAB_00a30104:
            local_44c = 7;
            goto LAB_00a3012a;
          }
          if (local_41c < 0x65) goto LAB_00a30279;
          if (local_41c < 0x68) goto LAB_00a2fe05;
          if (local_41c == 0x69) goto LAB_00a2fff8;
          if (local_41c != 0x6e) {
            if (local_41c != 0x6f) goto LAB_00a30279;
            local_41c = 8;
            if ((local_40c & 0x80) != 0) {
              local_40c = local_40c | 0x200;
            }
            goto LAB_00a30003;
          }
          piVar4 = *(int **)param_4;
          local_420 = param_4 + 2;
          iVar11 = FUN_004ef7cd();
          if (iVar11 == 0) {
            puVar6 = (undefined4 *)FUN_004ddbe9();
            *puVar6 = 0x16;
            goto LAB_00a2fb6f;
          }
          if ((local_40c & 0x20) == 0) {
            *piVar4 = local_424;
          }
          else {
            *(undefined2 *)piVar4 = (undefined2)local_424;
          }
          local_440 = 1;
        }
        if (local_448 != (wchar_t *)0x0) {
          FUN_00401190(local_448);
          local_448 = (wchar_t *)0x0;
        }
      }
      iVar11 = local_460;
      param_4 = local_420;
      param_2 = local_444;
      uVar1 = *local_444;
    }
    if (local_450 != '\0') {
      *(uint *)(local_454 + 0x70) = *(uint *)(local_454 + 0x70) & 0xfffffffd;
    }
  }
  __security_check_cookie(local_8 ^ (uint)local_3f8);
  return;
}



// --- ___getgmtimebuf @ 00a3040f (72 bytes) ---

/* Library Function - Single Match
    ___getgmtimebuf
   
   Library: Visual Studio 2005 Release */

tm * __cdecl ___getgmtimebuf(void)

{
  int iVar1;
  undefined4 *puVar2;
  tm *ptVar3;
  int iVar4;
  tm *in_ECX;
  
  iVar1 = FUN_004e26ca();
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0xc;
    ptVar3 = (tm *)0x0;
  }
  else {
    if (*(int *)(iVar1 + 0x44) == 0) {
      iVar4 = FUN_004011d0(0x24);
      *(int *)(iVar1 + 0x44) = iVar4;
      if (iVar4 == 0) {
        puVar2 = (undefined4 *)FUN_004ddbe9();
        *puVar2 = 0xc;
        return in_ECX;
      }
    }
    ptVar3 = *(tm **)(iVar1 + 0x44);
  }
  return ptVar3;
}



// --- wfindenv @ 00a30457 (81 bytes) ---

/* Library Function - Single Match
    _wfindenv
   
   Library: Visual Studio 2005 Release */

int __cdecl wfindenv(wchar_t *param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  size_t unaff_EDI;
  
  piVar3 = DAT_00d70788;
  while( true ) {
    if ((wchar_t *)*piVar3 == (wchar_t *)0x0) {
      return -((int)piVar3 - (int)DAT_00d70788 >> 2);
    }
    iVar2 = __wcsnicoll(param_1,(wchar_t *)*piVar3,unaff_EDI);
    if ((iVar2 == 0) &&
       ((sVar1 = *(short *)(*piVar3 + unaff_EDI * 2), sVar1 == 0x3d || (sVar1 == 0)))) break;
    piVar3 = piVar3 + 1;
  }
  return (int)piVar3 - (int)DAT_00d70788 >> 2;
}



// --- copy_environ @ 00a304a8 (93 bytes) ---

/* Library Function - Single Match
    _copy_environ
   
   Library: Visual Studio 2005 Release */

undefined4 * __cdecl copy_environ(void)

{
  int iVar1;
  undefined4 *puVar2;
  wchar_t *pwVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *unaff_EDI;
  
  puVar2 = (undefined4 *)0x0;
  if (unaff_EDI != (int *)0x0) {
    iVar1 = *unaff_EDI;
    piVar4 = unaff_EDI;
    while (iVar1 != 0) {
      piVar4 = piVar4 + 1;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
      iVar1 = *piVar4;
    }
    puVar2 = (undefined4 *)FUN_00401210((int)puVar2 + 1,4);
    if (puVar2 == (undefined4 *)0x0) {
      __amsg_exit(9);
    }
    pwVar3 = (wchar_t *)*unaff_EDI;
    puVar5 = puVar2;
    while (pwVar3 != (wchar_t *)0x0) {
      pwVar3 = __wcsdup(pwVar3);
      *puVar5 = pwVar3;
      puVar5 = puVar5 + 1;
      unaff_EDI = unaff_EDI + 1;
      pwVar3 = (wchar_t *)*unaff_EDI;
    }
    *puVar5 = 0;
    return puVar2;
  }
  return puVar2;
}



// --- FUN_00a30505 @ 00a30505 (867 bytes) ---

int FUN_00a30505(undefined4 *param_1,int param_2)

{
  uint uVar1;
  wchar_t *_Str;
  undefined4 *puVar2;
  wchar_t *pwVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  wchar_t *_Dst;
  errno_t eVar7;
  BOOL BVar8;
  DWORD DVar9;
  LPCWSTR lpWideCharStr;
  int *piVar10;
  bool bVar11;
  wchar_t *_Src;
  LPCSTR local_1c;
  LPSTR local_18;
  int iVar12;
  
  iVar12 = 0;
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    return -1;
  }
  _Str = (wchar_t *)*param_1;
  if (((_Str == (wchar_t *)0x0) || (pwVar3 = _wcschr(_Str,L'='), pwVar3 == (wchar_t *)0x0)) ||
     (_Str == pwVar3)) {
LAB_00a305ad:
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0x16;
    return -1;
  }
  bVar11 = pwVar3[1] == L'\0';
  if (DAT_00d70788 == DAT_00d7078c) {
    DAT_00d70788 = (int *)copy_environ();
  }
  if (DAT_00d70788 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_00d70780 == (undefined4 *)0x0)) {
      if (bVar11) {
        return 0;
      }
      if (DAT_00d70780 == (undefined4 *)0x0) {
        DAT_00d70780 = (undefined4 *)FUN_004011d0(4);
        if (DAT_00d70780 == (undefined4 *)0x0) {
          return -1;
        }
        *DAT_00d70780 = 0;
        if (DAT_00d70788 != (int *)0x0) goto LAB_00a305fb;
      }
      DAT_00d70788 = (int *)FUN_004011d0(4);
      if (DAT_00d70788 == (int *)0x0) {
        return -1;
      }
      *DAT_00d70788 = 0;
    }
    else {
      DAT_00d70754 = ___crtGetEnvironmentStringsW();
      iVar4 = __wsetenvp();
      if ((iVar4 < 0) && (iVar4 = ___mbtow_environ(), iVar4 != 0)) goto LAB_00a305ad;
    }
  }
LAB_00a305fb:
  piVar6 = DAT_00d70788;
  if (DAT_00d70788 == (int *)0x0) {
    return -1;
  }
  uVar5 = wfindenv(_Str);
  if (((int)uVar5 < 0) || (*piVar6 == 0)) {
    if (bVar11) {
      FUN_00401190(_Str);
      *param_1 = 0;
      return 0;
    }
    if ((int)uVar5 < 0) {
      uVar5 = -uVar5;
    }
    uVar1 = uVar5 + 2;
    if ((int)uVar1 < (int)uVar5) {
      return -1;
    }
    if (0x3ffffffe < uVar1) {
      return -1;
    }
    piVar6 = (int *)FUN_00401260(DAT_00d70788,4,uVar1);
    if (piVar6 == (int *)0x0) {
      return -1;
    }
    piVar6[uVar5] = (int)_Str;
    (piVar6 + uVar5)[1] = 0;
    *param_1 = 0;
LAB_00a306c0:
    DAT_00d70788 = piVar6;
  }
  else {
    piVar10 = piVar6 + uVar5;
    FUN_00401190(*piVar10);
    if (bVar11) {
      while (*piVar10 != 0) {
        *piVar10 = piVar10[1];
        uVar5 = uVar5 + 1;
        piVar10 = piVar6 + uVar5;
      }
      if ((uVar5 < 0x3fffffff) &&
         (piVar6 = (int *)FUN_00401260(DAT_00d70788,uVar5,4), piVar6 != (int *)0x0))
      goto LAB_00a306c0;
    }
    else {
      *piVar10 = (int)_Str;
      *param_1 = 0;
    }
  }
  if (param_2 == 0) goto LAB_00a3083b;
  iVar4 = FUN_004f8ddd(_Str,2);
  _Dst = (wchar_t *)FUN_00401210(iVar4 + 2);
  if (_Dst == (wchar_t *)0x0) goto LAB_00a3083b;
  _Src = _Str;
  iVar4 = FUN_004f8ddd(_Str);
  eVar7 = _wcscpy_s(_Dst,iVar4 + 2,_Src);
  if (eVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  _Dst[(int)pwVar3 - (int)_Str >> 1] = L'\0';
  lpWideCharStr = _Dst + ((int)pwVar3 - (int)_Str >> 1) + 1;
  if ((DAT_00d56fd0 == 1) &&
     (BVar8 = SetEnvironmentVariableW(_Dst,(LPCWSTR)(~-(uint)bVar11 & (uint)lpWideCharStr)),
     BVar8 == 0)) {
    DVar9 = GetLastError();
    if (DVar9 != 0x78) {
      iVar12 = -1;
      goto LAB_00a3075b;
    }
    DAT_00d56fd0 = 0;
LAB_00a30767:
    local_1c = (LPCSTR)0x0;
    local_18 = (LPSTR)0x0;
    iVar4 = WideCharToMultiByte(0,0,_Dst,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (((iVar4 == 0) || (local_1c = (LPCSTR)FUN_00401210(iVar4,1), local_1c == (LPCSTR)0x0)) ||
       (iVar4 = WideCharToMultiByte(0,0,_Dst,-1,local_1c,iVar4,(LPCSTR)0x0,(LPBOOL)0x0), iVar4 == 0)
       ) {
LAB_00a3080a:
      iVar12 = -1;
    }
    else {
      if (!bVar11) {
        iVar4 = WideCharToMultiByte(0,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
        if ((iVar4 == 0) || (local_18 = (LPSTR)FUN_00401210(iVar4,1), local_18 == (LPSTR)0x0))
        goto LAB_00a3080a;
        iVar4 = WideCharToMultiByte(0,0,lpWideCharStr,-1,local_18,iVar4,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar4 == 0) {
          iVar12 = -1;
        }
      }
      if ((iVar12 != -1) &&
         (BVar8 = SetEnvironmentVariableA(local_1c,(LPCSTR)(~-(uint)bVar11 & (uint)local_18)),
         BVar8 == 0)) goto LAB_00a3080a;
    }
    FUN_00401190(local_18);
    FUN_00401190(local_1c);
  }
  else {
LAB_00a3075b:
    if (DAT_00d56fd0 == 0) goto LAB_00a30767;
  }
  if (iVar12 == -1) {
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0x2a;
  }
  FUN_00401190(_Dst);
LAB_00a3083b:
  if (bVar11) {
    FUN_00401190(_Str);
    *param_1 = 0;
  }
  return iVar12;
}



// --- FID_conflict:__time32 @ 00a3086b (57 bytes) ---

/* Library Function - Multiple Matches With Different Base Names
    __time32
    _time
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

__time32_t __cdecl FID_conflict___time32(__time32_t *_Time)

{
  __time32_t _Var1;
  _FILETIME local_c;
  
  GetSystemTimeAsFileTime(&local_c);
  _Var1 = __aulldiv(local_c.dwLowDateTime + 0x2ac18000,
                    local_c.dwHighDateTime + 0xfe624e21 + (uint)(0xd53e7fff < local_c.dwLowDateTime)
                    ,10000000,0);
  if (_Time != (__time32_t *)0x0) {
    *_Time = _Var1;
  }
  return _Var1;
}



// --- __crtLCMapStringW_stat @ 00a308a4 (604 bytes) ---

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* Library Function - Single Match
    int __cdecl __crtLCMapStringW_stat(struct localeinfo_struct *,unsigned long,unsigned
   long,wchar_t const *,int,wchar_t *,int,int)
   
   Library: Visual Studio 2005 Release */

int __cdecl
__crtLCMapStringW_stat
          (localeinfo_struct *param_1,ulong param_2,ulong param_3,wchar_t *param_4,int param_5,
          wchar_t *param_6,int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  short *psVar4;
  uint cbMultiByte;
  LPCSTR pCVar5;
  rsize_t _MaxCount;
  char *pcVar6;
  errno_t eVar7;
  int *in_ECX;
  wchar_t *pwVar8;
  char *lpDestStr;
  LPCSTR local_c;
  
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  if (DAT_00d7b658 == 0) {
    iVar2 = LCMapStringW(0,0x100,(LPCWSTR)&PTR_00c46888,1,(LPWSTR)0x0,0);
    if (iVar2 == 0) {
      DVar3 = GetLastError();
      if (DVar3 == 0x78) {
        DAT_00d7b658 = 2;
      }
    }
    else {
      DAT_00d7b658 = 1;
    }
  }
  psVar4 = (short *)param_3;
  pwVar8 = param_4;
  if (0 < (int)param_4) {
    do {
      pwVar8 = (wchar_t *)((int)pwVar8 + -1);
      if (*psVar4 == 0) goto LAB_00a30919;
      psVar4 = psVar4 + 1;
    } while (pwVar8 != (wchar_t *)0x0);
    pwVar8 = (wchar_t *)0xffffffff;
LAB_00a30919:
    param_4 = (wchar_t *)((int)param_4 + (-1 - (int)pwVar8));
  }
  if (DAT_00d7b658 == 1) {
    LCMapStringW((LCID)param_1,param_2,(LPCWSTR)param_3,(int)param_4,(LPWSTR)param_5,(int)param_6);
    goto LAB_00a30af3;
  }
  if ((DAT_00d7b658 != 2) && (DAT_00d7b658 != 0)) goto LAB_00a30af3;
  if (param_1 == (localeinfo_struct *)0x0) {
    param_1 = *(localeinfo_struct **)(*in_ECX + 0x14);
  }
  if (param_7 == 0) {
    param_7 = *(int *)(*in_ECX + 4);
  }
  iVar2 = ___ansicp(param_1);
  if ((param_7 != iVar2) && (iVar2 != -1)) {
    param_7 = iVar2;
  }
  cbMultiByte = WideCharToMultiByte(param_7,0,(LPCWSTR)param_3,(int)param_4,(LPSTR)0x0,0,(LPCSTR)0x0
                                    ,(LPBOOL)0x0);
  if (cbMultiByte == 0) goto LAB_00a30af3;
  if (((int)cbMultiByte < 1) || (0xffffffe0 / cbMultiByte == 0)) {
    local_c = (LPCSTR)0x0;
  }
  else if (cbMultiByte + 8 < 0x401) {
    pCVar5 = &stack0xffffffe0;
    local_c = &stack0xffffffe0;
    if (&stack0x00000000 != (undefined1 *)0x20) {
LAB_00a309e2:
      local_c = pCVar5 + 8;
    }
  }
  else {
    pCVar5 = (LPCSTR)FUN_00401090(cbMultiByte + 8);
    local_c = pCVar5;
    if (pCVar5 != (LPCSTR)0x0) {
      pCVar5[0] = -0x23;
      pCVar5[1] = -0x23;
      pCVar5[2] = '\0';
      pCVar5[3] = '\0';
      goto LAB_00a309e2;
    }
  }
  if (local_c == (LPCSTR)0x0) goto LAB_00a30af3;
  iVar2 = WideCharToMultiByte(param_7,0,(LPCWSTR)param_3,(int)param_4,local_c,cbMultiByte,
                              (LPCSTR)0x0,(LPBOOL)0x0);
  if ((iVar2 != 0) &&
     (_MaxCount = LCMapStringA((LCID)param_1,param_2,local_c,cbMultiByte,(LPSTR)0x0,0),
     _MaxCount != 0)) {
    lpDestStr = (char *)0x0;
    if ((0 < (int)_MaxCount) && (0xffffffe0 / _MaxCount != 0)) {
      if (_MaxCount + 8 < 0x401) {
        pcVar6 = &stack0xffffffe0;
        lpDestStr = &stack0xffffffe0;
        if (&stack0x00000000 != (undefined1 *)0x20) {
LAB_00a30a66:
          lpDestStr = pcVar6 + 8;
        }
      }
      else {
        pcVar6 = (char *)FUN_00401090(_MaxCount + 8);
        lpDestStr = pcVar6;
        if (pcVar6 != (char *)0x0) {
          pcVar6[0] = -0x23;
          pcVar6[1] = -0x23;
          pcVar6[2] = '\0';
          pcVar6[3] = '\0';
          goto LAB_00a30a66;
        }
      }
    }
    if (lpDestStr != (char *)0x0) {
      iVar2 = LCMapStringA((LCID)param_1,param_2,local_c,cbMultiByte,lpDestStr,_MaxCount);
      if (iVar2 != 0) {
        if ((param_2 & 0x400) == 0) {
          if (param_6 == (wchar_t *)0x0) {
            param_6 = (wchar_t *)0x0;
            param_5 = 0;
          }
          MultiByteToWideChar(param_7,1,lpDestStr,_MaxCount,(LPWSTR)param_5,(int)param_6);
        }
        else if (param_6 != (wchar_t *)0x0) {
          if ((int)param_6 <= (int)_MaxCount) {
            _MaxCount = (int)param_6 - 1;
          }
          eVar7 = _strncpy_s((char *)param_5,(rsize_t)param_6,lpDestStr,_MaxCount);
          if (eVar7 != 0) {
                    /* WARNING: Subroutine does not return */
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
      }
      __freea(lpDestStr);
    }
  }
  __freea(local_c);
LAB_00a30af3:
  iVar2 = __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return iVar2;
}



// --- ___crtLCMapStringW @ 00a30b05 (64 bytes) ---

/* Library Function - Single Match
    ___crtLCMapStringW
   
   Library: Visual Studio 2005 Release */

int __cdecl
___crtLCMapStringW(LPCWSTR _LocaleName,DWORD _DWMapFlag,LPCWSTR _LpSrcStr,int _CchSrc,
                  LPWSTR _LpDestStr,int _CchDest)

{
  int iVar1;
  wchar_t *in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_ffffffec;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&stack0xffffffec,(localeinfo_struct *)_LocaleName);
  iVar1 = __crtLCMapStringW_stat
                    ((localeinfo_struct *)_DWMapFlag,(ulong)_LpSrcStr,_CchSrc,_LpDestStr,_CchDest,
                     in_stack_0000001c,in_stack_00000020,in_stack_ffffffec);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



// --- __fputwc_nolock @ 00a30b45 (478 bytes) ---

/* Library Function - Single Match
    __fputwc_nolock
   
   Library: Visual Studio 2005 Release */

wint_t __cdecl __fputwc_nolock(wchar_t _Ch,FILE *_File)

{
  int *piVar1;
  wint_t wVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  errno_t eVar6;
  char cVar7;
  int local_14;
  char local_10 [8];
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  if ((_File->_flag & 0x40) == 0) {
    iVar3 = __fileno(_File);
    if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
      puVar5 = &DAT_00d3a828;
    }
    else {
      iVar3 = __fileno(_File);
      uVar4 = __fileno(_File);
      puVar5 = (undefined *)((uVar4 & 0x1f) * 0x38 + (&DAT_00d7e4a0)[iVar3 >> 5]);
    }
    if ((puVar5[0x24] & 0x7f) != 2) {
      iVar3 = __fileno(_File);
      if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
        puVar5 = &DAT_00d3a828;
      }
      else {
        iVar3 = __fileno(_File);
        uVar4 = __fileno(_File);
        puVar5 = (undefined *)((uVar4 & 0x1f) * 0x38 + (&DAT_00d7e4a0)[iVar3 >> 5]);
      }
      if ((puVar5[0x24] & 0x7f) == 1) {
        piVar1 = &_File->_cnt;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 < 0) {
          uVar4 = __flsbuf((int)(char)_Ch,_File);
        }
        else {
          *_File->_ptr = (char)_Ch;
          uVar4 = (uint)(byte)*_File->_ptr;
          _File->_ptr = _File->_ptr + 1;
        }
        if (uVar4 != 0xffffffff) {
          piVar1 = &_File->_cnt;
          *piVar1 = *piVar1 + -1;
          cVar7 = (char)((ushort)_Ch >> 8);
          if (*piVar1 < 0) {
            __flsbuf((int)cVar7,_File);
          }
          else {
            *_File->_ptr = cVar7;
            _File->_ptr = _File->_ptr + 1;
          }
        }
        goto LAB_00a30d14;
      }
      iVar3 = __fileno(_File);
      if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
        puVar5 = &DAT_00d3a828;
      }
      else {
        iVar3 = __fileno(_File);
        uVar4 = __fileno(_File);
        puVar5 = (undefined *)((uVar4 & 0x1f) * 0x38 + (&DAT_00d7e4a0)[iVar3 >> 5]);
      }
      if ((puVar5[4] & 0x80) != 0) {
        eVar6 = _wctomb_s(&local_14,local_10,5,_Ch);
        if ((eVar6 == 0) && (iVar3 = 0, 0 < local_14)) {
          do {
            piVar1 = &_File->_cnt;
            *piVar1 = *piVar1 + -1;
            if (*piVar1 < 0) {
              uVar4 = __flsbuf((int)local_10[iVar3],_File);
            }
            else {
              *_File->_ptr = local_10[iVar3];
              uVar4 = (uint)(byte)*_File->_ptr;
              _File->_ptr = _File->_ptr + 1;
            }
          } while ((uVar4 != 0xffffffff) && (iVar3 = iVar3 + 1, iVar3 < local_14));
        }
        goto LAB_00a30d14;
      }
    }
  }
  piVar1 = &_File->_cnt;
  *piVar1 = *piVar1 + -2;
  if (*piVar1 < 0) {
    __flswbuf((uint)(ushort)_Ch,_File);
  }
  else {
    *(wchar_t *)_File->_ptr = _Ch;
    _File->_ptr = _File->_ptr + 2;
  }
LAB_00a30d14:
  wVar2 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return wVar2;
}



// --- __wcsnicoll_l @ 00a30d23 (321 bytes) ---

/* Library Function - Single Match
    __wcsnicoll_l
   
   Library: Visual Studio 2005 Release */

int __cdecl __wcsnicoll_l(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  wchar_t wVar1;
  wchar_t wVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_14 [2];
  int local_c;
  char local_8;
  
  if (_MaxCount == 0) {
    return 0;
  }
  if (_Str1 == (wchar_t *)0x0) {
    puVar3 = (undefined4 *)FUN_004ddbe9();
    *puVar3 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    return 0x7fffffff;
  }
  if (_Str2 == (wchar_t *)0x0) {
    puVar3 = (undefined4 *)FUN_004ddbe9();
    *puVar3 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    return 0x7fffffff;
  }
  if (_MaxCount < 0x80000000) {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,_Locale);
    if (*(DWORD *)(local_14[0] + 0x10) == 0) {
      do {
        wVar1 = *_Str1;
        if ((0x40 < (ushort)wVar1) && ((ushort)wVar1 < 0x5b)) {
          wVar1 = wVar1 + L' ';
        }
        wVar2 = *_Str2;
        if ((0x40 < (ushort)wVar2) && ((ushort)wVar2 < 0x5b)) {
          wVar2 = wVar2 + L' ';
        }
        _Str1 = _Str1 + 1;
        _Str2 = _Str2 + 1;
        _MaxCount = _MaxCount - 1;
      } while (((_MaxCount != 0) && (wVar1 != L'\0')) && (wVar1 == wVar2));
      iVar4 = (uint)(ushort)wVar1 - (uint)(ushort)wVar2;
    }
    else {
      iVar4 = ___crtCompareStringW
                        ((LPCWSTR)local_14,*(DWORD *)(local_14[0] + 0x10),(LPCWSTR)0x1001,(int)_Str1
                         ,(LPCWSTR)_MaxCount,(int)_Str2);
      if (iVar4 == 0) {
        puVar3 = (undefined4 *)FUN_004ddbe9();
        *puVar3 = 0x16;
        if (local_8 != '\0') {
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
        }
        goto LAB_00a30e4c;
      }
      iVar4 = iVar4 + -2;
    }
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_004ddbe9();
    *puVar3 = 0x16;
    FUN_004dd270(0,0,0,0,0);
LAB_00a30e4c:
    iVar4 = 0x7fffffff;
  }
  return iVar4;
}



// --- __wcsnicoll @ 00a30e64 (162 bytes) ---

/* Library Function - Single Match
    __wcsnicoll
   
   Library: Visual Studio 2005 Release */

int __cdecl __wcsnicoll(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount)

{
  wchar_t wVar1;
  wchar_t wVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (DAT_00d708f8 == 0) {
    if (((_Str1 == (wchar_t *)0x0) || (_Str2 == (wchar_t *)0x0)) || (0x7fffffff < _MaxCount)) {
      puVar3 = (undefined4 *)FUN_004ddbe9();
      *puVar3 = 0x16;
      FUN_004dd270(0,0,0,0,0);
      iVar4 = 0x7fffffff;
    }
    else {
      do {
        wVar1 = *_Str1;
        if ((0x40 < (ushort)wVar1) && ((ushort)wVar1 < 0x5b)) {
          wVar1 = wVar1 + L' ';
        }
        wVar2 = *_Str2;
        if ((0x40 < (ushort)wVar2) && ((ushort)wVar2 < 0x5b)) {
          wVar2 = wVar2 + L' ';
        }
        _Str1 = _Str1 + 1;
        _Str2 = _Str2 + 1;
        _MaxCount = _MaxCount - 1;
      } while (((_MaxCount != 0) && (wVar1 != L'\0')) && (wVar1 == wVar2));
      iVar4 = (uint)(ushort)wVar1 - (uint)(ushort)wVar2;
    }
  }
  else {
    iVar4 = __wcsnicoll_l(_Str1,_Str2,_MaxCount,(_locale_t)0x0);
  }
  return iVar4;
}



// --- __wcsdup @ 00a30f06 (80 bytes) ---

/* Library Function - Single Match
    __wcsdup
   
   Library: Visual Studio 2005 Release */

wchar_t * __cdecl __wcsdup(wchar_t *_Str)

{
  wchar_t *_Dst;
  int iVar1;
  errno_t eVar2;
  
  if (_Str == (wchar_t *)0x0) {
    _Dst = (wchar_t *)0x0;
  }
  else {
    iVar1 = FUN_004f8ddd(_Str);
    _Dst = (wchar_t *)FUN_004010b0(iVar1 + 1U,2);
    if (_Dst == (wchar_t *)0x0) {
      _Dst = (wchar_t *)0x0;
    }
    else {
      eVar2 = _wcscpy_s(_Dst,iVar1 + 1U,_Str);
      if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
  return _Dst;
}



// --- _wcscpy_s @ 00a30f59 (108 bytes) ---

/* Library Function - Single Match
    _wcscpy_s
   
   Library: Visual Studio 2005 Release */

errno_t __cdecl _wcscpy_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src)

{
  wchar_t wVar1;
  undefined4 *puVar2;
  wchar_t *pwVar3;
  errno_t eVar4;
  
  if ((_Dst != (wchar_t *)0x0) && (_SizeInWords != 0)) {
    pwVar3 = _Dst;
    if (_Src != (wchar_t *)0x0) {
      do {
        wVar1 = *_Src;
        *pwVar3 = wVar1;
        _Src = _Src + 1;
        if (wVar1 == L'\0') break;
        _SizeInWords = _SizeInWords - 1;
        pwVar3 = pwVar3 + 1;
      } while (_SizeInWords != 0);
      if (_SizeInWords != 0) {
        return 0;
      }
      *_Dst = L'\0';
      puVar2 = (undefined4 *)FUN_004ddbe9();
      eVar4 = 0x22;
      *puVar2 = 0x22;
      goto LAB_00a30f78;
    }
    *_Dst = L'\0';
  }
  puVar2 = (undefined4 *)FUN_004ddbe9();
  eVar4 = 0x16;
  *puVar2 = 0x16;
LAB_00a30f78:
  FUN_004dd270(0,0,0,0,0);
  return eVar4;
}



// --- ___mbtow_environ @ 00a30fc5 (133 bytes) ---

/* Library Function - Single Match
    ___mbtow_environ
   
   Library: Visual Studio 2005 Release */

int __cdecl ___mbtow_environ(void)

{
  LPCSTR lpMultiByteStr;
  int iVar1;
  undefined4 *puVar2;
  LPWSTR local_8;
  
  local_8 = (LPWSTR)0x0;
  lpMultiByteStr = (LPCSTR)*DAT_00d70780;
  puVar2 = DAT_00d70780;
  while( true ) {
    if (lpMultiByteStr == (LPCSTR)0x0) {
      return 0;
    }
    iVar1 = MultiByteToWideChar(0,0,lpMultiByteStr,-1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      return -1;
    }
    local_8 = (LPWSTR)FUN_00401210(iVar1,2);
    if (local_8 == (LPWSTR)0x0) {
      return -1;
    }
    iVar1 = MultiByteToWideChar(0,0,(LPCSTR)*puVar2,-1,local_8,iVar1);
    if (iVar1 == 0) break;
    iVar1 = FUN_00a30505(&local_8,0);
    if (iVar1 < 0) {
      if (local_8 == (LPWSTR)0x0) {
        return -1;
      }
      break;
    }
    puVar2 = puVar2 + 1;
    lpMultiByteStr = (LPCSTR)*puVar2;
  }
  FUN_00401190(local_8);
  return -1;
}



// --- __wsetenvp @ 00a3104a (215 bytes) ---

/* Library Function - Single Match
    __wsetenvp
   
   Library: Visual Studio 2005 Release */

int __cdecl __wsetenvp(void)

{
  int iVar1;
  undefined4 *puVar2;
  wchar_t *_Dst;
  errno_t eVar3;
  wchar_t *pwVar4;
  int iVar5;
  rsize_t _SizeInWords;
  
  iVar5 = 0;
  pwVar4 = DAT_00d70754;
  if (DAT_00d70754 == (wchar_t *)0x0) {
    iVar5 = -1;
  }
  else {
    for (; *pwVar4 != L'\0'; pwVar4 = pwVar4 + iVar1 + 1) {
      if (*pwVar4 != L'=') {
        iVar5 = iVar5 + 1;
      }
      iVar1 = FUN_004f8ddd(pwVar4);
    }
    puVar2 = (undefined4 *)FUN_00401210(iVar5 + 1,4);
    pwVar4 = DAT_00d70754;
    DAT_00d70788 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      iVar5 = -1;
    }
    else {
      for (; *pwVar4 != L'\0'; pwVar4 = pwVar4 + _SizeInWords) {
        iVar5 = FUN_004f8ddd(pwVar4);
        _SizeInWords = iVar5 + 1;
        if (*pwVar4 != L'=') {
          _Dst = (wchar_t *)FUN_00401210(_SizeInWords,2);
          *puVar2 = _Dst;
          if (_Dst == (wchar_t *)0x0) {
            FUN_00401190(DAT_00d70788);
            DAT_00d70788 = (undefined4 *)0x0;
            return -1;
          }
          eVar3 = _wcscpy_s(_Dst,_SizeInWords,pwVar4);
          if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          puVar2 = puVar2 + 1;
        }
      }
      FUN_00401190(DAT_00d70754);
      DAT_00d70754 = (wchar_t *)0x0;
      *puVar2 = 0;
      DAT_00d7e5a4 = 1;
      iVar5 = 0;
    }
  }
  return iVar5;
}



// --- ___crtGetEnvironmentStringsW @ 00a31124 (353 bytes) ---

/* Library Function - Single Match
    ___crtGetEnvironmentStringsW
   
   Library: Visual Studio 2005 Release */

LPVOID __cdecl ___crtGetEnvironmentStringsW(void)

{
  char *pcVar1;
  char cVar2;
  WCHAR WVar3;
  LPWSTR lpWideCharStr;
  DWORD DVar4;
  WCHAR *pWVar5;
  WCHAR *pWVar6;
  size_t sVar7;
  void *_Dst;
  LPCH pCVar8;
  int iVar9;
  LPWSTR pWVar10;
  LPWCH _Src;
  int iVar11;
  
  iVar11 = 0;
  _Src = (LPWCH)0x0;
  if (DAT_00d7b65c == 0) {
    _Src = GetEnvironmentStringsW();
    if (_Src != (LPWCH)0x0) {
      DAT_00d7b65c = 1;
      goto LAB_00a3116f;
    }
    DVar4 = GetLastError();
    if (DVar4 == 0x78) {
      DAT_00d7b65c = 2;
    }
  }
  if (DAT_00d7b65c != 1) {
    if ((DAT_00d7b65c != 2) && (DAT_00d7b65c != 0)) {
      return (LPVOID)0x0;
    }
    pCVar8 = GetEnvironmentStrings();
    if (pCVar8 == (LPCH)0x0) {
      return (LPVOID)0x0;
    }
    cVar2 = *pCVar8;
    pcVar1 = pCVar8;
    while (cVar2 != '\0') {
      iVar9 = MultiByteToWideChar(0,1,pcVar1,-1,(LPWSTR)0x0,0);
      if (iVar9 == 0) {
        return (LPVOID)0x0;
      }
      iVar11 = iVar11 + iVar9;
      sVar7 = _strlen(pcVar1);
      pcVar1 = pcVar1 + sVar7 + 1;
      cVar2 = *pcVar1;
    }
    pWVar10 = (LPWSTR)FUN_00401210(iVar11 + 1,2);
    if (pWVar10 != (LPWSTR)0x0) {
      cVar2 = *pCVar8;
      pcVar1 = pCVar8;
      lpWideCharStr = pWVar10;
      while( true ) {
        if (cVar2 == '\0') {
          *lpWideCharStr = L'\0';
          FreeEnvironmentStringsA(pCVar8);
          return pWVar10;
        }
        iVar9 = MultiByteToWideChar(0,1,pcVar1,-1,lpWideCharStr,
                                    (iVar11 + 1) - ((int)lpWideCharStr - (int)pWVar10 >> 1));
        if (iVar9 == 0) break;
        sVar7 = _strlen(pcVar1);
        pcVar1 = pcVar1 + sVar7 + 1;
        iVar9 = FUN_004f8ddd(lpWideCharStr);
        cVar2 = *pcVar1;
        lpWideCharStr = lpWideCharStr + iVar9 + 1;
      }
      FUN_00401190(pWVar10);
    }
    FreeEnvironmentStringsA(pCVar8);
    return (LPVOID)0x0;
  }
LAB_00a3116f:
  if ((_Src == (LPWCH)0x0) && (_Src = GetEnvironmentStringsW(), _Src == (LPWCH)0x0)) {
    return (LPVOID)0x0;
  }
  WVar3 = *_Src;
  pWVar6 = _Src;
  while (WVar3 != L'\0') {
    do {
      pWVar5 = pWVar6;
      pWVar6 = pWVar5 + 1;
    } while (*pWVar6 != L'\0');
    pWVar6 = pWVar5 + 2;
    WVar3 = *pWVar6;
  }
  sVar7 = (int)pWVar6 + (2 - (int)_Src);
  _Dst = (void *)FUN_004011d0(sVar7);
  if (_Dst != (void *)0x0) {
    _memcpy(_Dst,_Src,sVar7);
  }
  FreeEnvironmentStringsW(_Src);
  return _Dst;
}



// --- _wcschr @ 00a31285 (34 bytes) ---

/* Library Function - Single Match
    _wcschr
   
   Library: Visual Studio 2005 Release */

wchar_t * __cdecl _wcschr(wchar_t *_Str,wchar_t _Ch)

{
  while( true ) {
    if (*_Str == L'\0') {
      if (*_Str != _Ch) {
        _Str = (wchar_t *)0x0;
      }
      return _Str;
    }
    if (*_Str == _Ch) break;
    _Str = _Str + 1;
  }
  return _Str;
}



// --- __flswbuf @ 00a312a7 (368 bytes) ---

/* Library Function - Single Match
    __flswbuf
   
   Library: Visual Studio 2005 Release */

int __cdecl __flswbuf(int _Ch,FILE *_File)

{
  uint uVar1;
  char *_Buf;
  char *pcVar2;
  uint _FileHandle;
  undefined4 *puVar3;
  int iVar4;
  undefined *puVar5;
  int unaff_EDI;
  uint _MaxCharCount;
  longlong lVar6;
  uint local_8;
  
  _FileHandle = __fileno(_File);
  uVar1 = _File->_flag;
  if ((uVar1 & 0x82) == 0) {
    puVar3 = (undefined4 *)FUN_004ddbe9();
    *puVar3 = 9;
LAB_00a312cb:
    _File->_flag = _File->_flag | 0x20;
    return 0xffff;
  }
  if ((uVar1 & 0x40) != 0) {
    puVar3 = (undefined4 *)FUN_004ddbe9();
    *puVar3 = 0x22;
    goto LAB_00a312cb;
  }
  if ((uVar1 & 1) != 0) {
    _File->_cnt = 0;
    if ((uVar1 & 0x10) == 0) {
      _File->_flag = uVar1 | 0x20;
      return 0xffff;
    }
    _File->_ptr = _File->_base;
    _File->_flag = uVar1 & 0xfffffffe;
  }
  uVar1 = _File->_flag;
  _File->_cnt = 0;
  local_8 = 0;
  _MaxCharCount = 2;
  _File->_flag = uVar1 & 0xffffffef | 2;
  if (((uVar1 & 0x10c) == 0) &&
     (((iVar4 = FUN_004dd98b(), _File != (FILE *)(iVar4 + 0x20) &&
       (iVar4 = FUN_004dd98b(), _File != (FILE *)(iVar4 + 0x40))) ||
      (iVar4 = __isatty(_FileHandle), iVar4 == 0)))) {
    __getbuf(_File);
  }
  if ((_File->_flag & 0x108) == 0) {
    local_8 = CONCAT22(local_8._2_2_,(short)_Ch);
    local_8 = __write(_FileHandle,&local_8,2);
  }
  else {
    _Buf = _File->_base;
    pcVar2 = _File->_ptr;
    _File->_ptr = _Buf + 2;
    _MaxCharCount = (int)pcVar2 - (int)_Buf;
    _File->_cnt = _File->_bufsiz + -2;
    if ((int)_MaxCharCount < 1) {
      if ((_FileHandle == 0xffffffff) || (_FileHandle == 0xfffffffe)) {
        puVar5 = &DAT_00d3a828;
      }
      else {
        puVar5 = (undefined *)((_FileHandle & 0x1f) * 0x38 + (&DAT_00d7e4a0)[(int)_FileHandle >> 5])
        ;
      }
      if (((puVar5[4] & 0x20) != 0) &&
         (lVar6 = __lseeki64(_FileHandle,0x200000000,unaff_EDI), lVar6 == -1)) goto LAB_00a31400;
    }
    else {
      local_8 = __write(_FileHandle,_Buf,_MaxCharCount);
    }
    *(short *)_File->_base = (short)_Ch;
  }
  if (local_8 == _MaxCharCount) {
    return _Ch & 0xffff;
  }
LAB_00a31400:
  _File->_flag = _File->_flag | 0x20;
  return 0xffff;
}



// --- wcstoxl @ 00a31417 (503 bytes) ---

/* Library Function - Single Match
    unsigned long __cdecl wcstoxl(struct localeinfo_struct *,wchar_t const *,wchar_t const *
   *,int,int)
   
   Library: Visual Studio 2005 Release */

ulong __cdecl
wcstoxl(localeinfo_struct *param_1,wchar_t *param_2,wchar_t **param_3,int param_4,int param_5)

{
  wchar_t _C;
  wchar_t *pwVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  wchar_t *pwVar8;
  localeinfo_struct local_1c;
  int local_14;
  char local_10;
  uint local_c;
  ulong uVar9;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,param_1);
  if (param_3 != (wchar_t **)0x0) {
    *param_3 = param_2;
  }
  if ((param_2 == (wchar_t *)0x0) || ((param_4 != 0 && ((param_4 < 2 || (0x24 < param_4)))))) {
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    if (local_10 != '\0') {
      *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
    }
    return 0;
  }
  _C = *param_2;
  uVar9 = 0;
  pwVar1 = param_2;
  while( true ) {
    pwVar8 = pwVar1 + 1;
    iVar3 = __iswctype_l(_C,8,&local_1c);
    if (iVar3 == 0) break;
    _C = *pwVar8;
    pwVar1 = pwVar8;
  }
  if (_C == L'-') {
    param_5 = param_5 | 2;
LAB_00a314ae:
    _C = *pwVar8;
    pwVar8 = pwVar1 + 2;
  }
  else if (_C == L'+') goto LAB_00a314ae;
  uVar7 = (uint)(ushort)_C;
  if (param_4 == 0) {
    iVar3 = __wchartodigit(uVar7);
    if (iVar3 != 0) {
      param_4 = 10;
      goto LAB_00a31512;
    }
    if ((*pwVar8 != L'x') && (*pwVar8 != L'X')) {
      param_4 = 8;
      goto LAB_00a31512;
    }
    param_4 = 0x10;
  }
  if (((param_4 == 0x10) && (iVar3 = __wchartodigit(uVar7), iVar3 == 0)) &&
     ((*pwVar8 == L'x' || (*pwVar8 == L'X')))) {
    uVar7 = (uint)(ushort)pwVar8[1];
    pwVar8 = pwVar8 + 2;
  }
LAB_00a31512:
  uVar4 = (uint)(0xffffffff / (ulonglong)(uint)param_4);
  local_c = (uint)(0xffffffff % (ulonglong)(uint)param_4);
  do {
    uVar5 = __wchartodigit(uVar7);
    if (uVar5 == 0xffffffff) {
      uVar6 = (ushort)uVar7;
      if (((uVar6 < 0x41) || (0x5a < uVar6)) && (0x19 < (ushort)(uVar6 - 0x61))) {
LAB_00a31571:
        pwVar8 = pwVar8 + -1;
        if ((param_5 & 8U) == 0) {
          if (param_3 != (wchar_t **)0x0) {
            pwVar8 = param_2;
          }
          uVar9 = 0;
        }
        else if (((param_5 & 4U) != 0) ||
                (((param_5 & 1U) == 0 &&
                 ((((param_5 & 2U) != 0 && (0x80000000 < uVar9)) ||
                  (((param_5 & 2U) == 0 && (0x7fffffff < uVar9)))))))) {
          puVar2 = (undefined4 *)FUN_004ddbe9();
          *puVar2 = 0x22;
          if ((param_5 & 1U) == 0) {
            uVar9 = ((param_5 & 2U) != 0) + 0x7fffffff;
          }
          else {
            uVar9 = 0xffffffff;
          }
        }
        if (param_3 != (wchar_t **)0x0) {
          *param_3 = pwVar8;
        }
        if ((param_5 & 2U) != 0) {
          uVar9 = -uVar9;
        }
        if (local_10 != '\0') {
          *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
        }
        return uVar9;
      }
      if ((ushort)(uVar6 - 0x61) < 0x1a) {
        uVar7 = uVar7 - 0x20;
      }
      uVar5 = uVar7 - 0x37;
    }
    if ((uint)param_4 <= uVar5) goto LAB_00a31571;
    if ((uVar9 < uVar4) || ((uVar9 == uVar4 && (uVar5 <= local_c)))) {
      uVar9 = uVar9 * param_4 + uVar5;
      param_5 = param_5 | 8;
    }
    else {
      param_5 = param_5 | 0xc;
      if (param_3 == (wchar_t **)0x0) goto LAB_00a31571;
    }
    uVar7 = (uint)(ushort)*pwVar8;
    pwVar8 = pwVar8 + 1;
  } while( true );
}



// --- _wcstol @ 00a3160e (41 bytes) ---

/* Library Function - Single Match
    _wcstol
   
   Library: Visual Studio 2005 Release */

long __cdecl _wcstol(wchar_t *_Str,wchar_t **_EndPtr,int _Radix)

{
  ulong uVar1;
  undefined **ppuVar2;
  
  if (DAT_00d708f8 == 0) {
    ppuVar2 = &PTR_DAT_00d3a608;
  }
  else {
    ppuVar2 = (undefined **)0x0;
  }
  uVar1 = wcstoxl((localeinfo_struct *)ppuVar2,_Str,_EndPtr,_Radix,0);
  return uVar1;
}



// --- wcsncnt @ 00a31637 (28 bytes) ---

/* Library Function - Single Match
    int __cdecl wcsncnt(wchar_t const *,int)
   
   Library: Visual Studio 2005 Release */

int __cdecl wcsncnt(wchar_t *param_1,int param_2)

{
  short *in_EAX;
  wchar_t *pwVar1;
  
  pwVar1 = param_1;
  for (; (pwVar1 != (wchar_t *)0x0 && (*in_EAX != 0)); in_EAX = in_EAX + 1) {
    pwVar1 = (wchar_t *)((int)pwVar1 + -1);
  }
  return (int)param_1 + (-1 - ((int)pwVar1 + -1));
}



// --- __crtCompareStringW_stat @ 00a31653 (592 bytes) ---

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* Library Function - Single Match
    int __cdecl __crtCompareStringW_stat(struct localeinfo_struct *,unsigned long,unsigned
   long,wchar_t const *,int,wchar_t const *,int,int)
   
   Library: Visual Studio 2005 Release */

int __cdecl
__crtCompareStringW_stat
          (localeinfo_struct *param_1,ulong param_2,ulong param_3,wchar_t *param_4,int param_5,
          wchar_t *param_6,int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  uint cbMultiByte;
  PCNZCH pCVar4;
  uint cbMultiByte_00;
  LPSTR pCVar5;
  int *in_ECX;
  LPSTR lpMultiByteStr;
  int unaff_EDI;
  PCNZCH local_c;
  
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  if (DAT_00d7b660 == 0) {
    iVar2 = CompareStringW(0,0,(PCNZWCH)&PTR_00c46888,1,(PCNZWCH)&PTR_00c46888,1);
    if (iVar2 == 0) {
      DVar3 = GetLastError();
      if (DVar3 == 0x78) {
        DAT_00d7b660 = 2;
      }
    }
    else {
      DAT_00d7b660 = 1;
    }
  }
  if (0 < (int)param_4) {
    param_4 = (wchar_t *)wcsncnt(param_4,unaff_EDI);
  }
  if (0 < (int)param_6) {
    param_6 = (wchar_t *)wcsncnt(param_6,unaff_EDI);
  }
  if ((param_4 == (wchar_t *)0x0) || (param_6 == (wchar_t *)0x0)) goto LAB_00a31891;
  if (DAT_00d7b660 == 1) {
    CompareStringW((LCID)param_1,param_2,(PCNZWCH)param_3,(int)param_4,(PCNZWCH)param_5,(int)param_6
                  );
    goto LAB_00a31891;
  }
  if ((DAT_00d7b660 != 2) && (DAT_00d7b660 != 0)) goto LAB_00a31891;
  if (param_1 == (localeinfo_struct *)0x0) {
    param_1 = *(localeinfo_struct **)(*in_ECX + 0x14);
  }
  if (param_7 == 0) {
    param_7 = *(int *)(*in_ECX + 4);
  }
  iVar2 = ___ansicp(param_1);
  if ((param_7 != iVar2) && (iVar2 != -1)) {
    param_7 = iVar2;
  }
  cbMultiByte = WideCharToMultiByte(param_7,0,(LPCWSTR)param_3,(int)param_4,(LPSTR)0x0,0,(LPCSTR)0x0
                                    ,(LPBOOL)0x0);
  if (cbMultiByte == 0) goto LAB_00a31891;
  if (((int)cbMultiByte < 1) || (0xffffffe0 / cbMultiByte == 0)) {
    local_c = (PCNZCH)0x0;
  }
  else if (cbMultiByte + 8 < 0x401) {
    pCVar4 = &stack0xffffffdc;
    local_c = &stack0xffffffdc;
    if (&stack0x00000000 != (undefined1 *)0x24) {
LAB_00a317a7:
      local_c = pCVar4 + 8;
    }
  }
  else {
    pCVar4 = (PCNZCH)FUN_00401090(cbMultiByte + 8);
    local_c = pCVar4;
    if (pCVar4 != (PCNZCH)0x0) {
      pCVar4[0] = -0x23;
      pCVar4[1] = -0x23;
      pCVar4[2] = '\0';
      pCVar4[3] = '\0';
      goto LAB_00a317a7;
    }
  }
  if (local_c == (PCNZCH)0x0) goto LAB_00a31891;
  iVar2 = WideCharToMultiByte(param_7,0,(LPCWSTR)param_3,(int)param_4,local_c,cbMultiByte,
                              (LPCSTR)0x0,(LPBOOL)0x0);
  if ((iVar2 != 0) &&
     (cbMultiByte_00 =
           WideCharToMultiByte(param_7,0,(LPCWSTR)param_5,(int)param_6,(LPSTR)0x0,0,(LPCSTR)0x0,
                               (LPBOOL)0x0), cbMultiByte_00 != 0)) {
    if (((int)cbMultiByte_00 < 1) || (0xffffffe0 / cbMultiByte_00 == 0)) {
      lpMultiByteStr = (LPSTR)0x0;
    }
    else if (cbMultiByte_00 + 8 < 0x401) {
      pCVar5 = &stack0xffffffdc;
      lpMultiByteStr = &stack0xffffffdc;
      if (&stack0x00000000 != (undefined1 *)0x24) {
LAB_00a31826:
        lpMultiByteStr = pCVar5 + 8;
      }
    }
    else {
      pCVar5 = (LPSTR)FUN_00401090(cbMultiByte_00 + 8);
      lpMultiByteStr = pCVar5;
      if (pCVar5 != (LPSTR)0x0) {
        pCVar5[0] = -0x23;
        pCVar5[1] = -0x23;
        pCVar5[2] = '\0';
        pCVar5[3] = '\0';
        goto LAB_00a31826;
      }
    }
    if (lpMultiByteStr != (LPSTR)0x0) {
      iVar2 = WideCharToMultiByte(param_7,0,(LPCWSTR)param_5,(int)param_6,lpMultiByteStr,
                                  cbMultiByte_00,(LPCSTR)0x0,(LPBOOL)0x0);
      if (iVar2 != 0) {
        CompareStringA((LCID)param_1,param_2,local_c,cbMultiByte,lpMultiByteStr,cbMultiByte_00);
      }
      __freea(lpMultiByteStr);
    }
  }
  __freea(local_c);
LAB_00a31891:
  iVar2 = __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return iVar2;
}



// --- ___crtCompareStringW @ 00a318a3 (64 bytes) ---

/* Library Function - Single Match
    ___crtCompareStringW
   
   Library: Visual Studio 2005 Release */

int __cdecl
___crtCompareStringW
          (LPCWSTR _LocaleName,DWORD _DwCmpFlags,LPCWSTR _LpString1,int _CchCount1,
          LPCWSTR _LpString2,int _CchCount2)

{
  int iVar1;
  wchar_t *in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_ffffffec;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&stack0xffffffec,(localeinfo_struct *)_LocaleName);
  iVar1 = __crtCompareStringW_stat
                    ((localeinfo_struct *)_DwCmpFlags,(ulong)_LpString1,_CchCount1,_LpString2,
                     _CchCount2,in_stack_0000001c,in_stack_00000020,in_stack_ffffffec);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



// --- __wchartodigit @ 00a318e3 (386 bytes) ---

/* Library Function - Single Match
    __wchartodigit
   
   Library: Visual Studio 2005 Release */

int __wchartodigit(ushort param_1)

{
  int iVar1;
  bool bVar2;
  
  if (0x2f < param_1) {
    if (param_1 < 0x3a) {
      return param_1 - 0x30;
    }
    iVar1 = 0xff10;
    if (param_1 < 0xff10) {
      iVar1 = 0x660;
      if (param_1 < 0x660) {
        return -1;
      }
      if (param_1 < 0x66a) goto LAB_00a31921;
      iVar1 = 0x6f0;
      if (param_1 < 0x6f0) {
        return -1;
      }
      if (param_1 < 0x6fa) goto LAB_00a31921;
      iVar1 = 0x966;
      if (param_1 < 0x966) {
        return -1;
      }
      if (param_1 < 0x970) goto LAB_00a31921;
      iVar1 = 0x9e6;
      if (param_1 < 0x9e6) {
        return -1;
      }
      if (param_1 < 0x9f0) goto LAB_00a31921;
      iVar1 = 0xa66;
      if (param_1 < 0xa66) {
        return -1;
      }
      if (param_1 < 0xa70) goto LAB_00a31921;
      iVar1 = 0xae6;
      if (param_1 < 0xae6) {
        return -1;
      }
      if (param_1 < 0xaf0) goto LAB_00a31921;
      iVar1 = 0xb66;
      if (param_1 < 0xb66) {
        return -1;
      }
      if (param_1 < 0xb70) goto LAB_00a31921;
      iVar1 = 0xc66;
      if (param_1 < 0xc66) {
        return -1;
      }
      if (param_1 < 0xc70) goto LAB_00a31921;
      iVar1 = 0xce6;
      if (param_1 < 0xce6) {
        return -1;
      }
      if (param_1 < 0xcf0) goto LAB_00a31921;
      iVar1 = 0xd66;
      if (param_1 < 0xd66) {
        return -1;
      }
      if (param_1 < 0xd70) goto LAB_00a31921;
      iVar1 = 0xe50;
      if (param_1 < 0xe50) {
        return -1;
      }
      if (param_1 < 0xe5a) goto LAB_00a31921;
      iVar1 = 0xed0;
      if (param_1 < 0xed0) {
        return -1;
      }
      if (param_1 < 0xeda) goto LAB_00a31921;
      iVar1 = 0xf20;
      if (param_1 < 0xf20) {
        return -1;
      }
      if (param_1 < 0xf2a) goto LAB_00a31921;
      iVar1 = 0x1040;
      if (param_1 < 0x1040) {
        return -1;
      }
      if (param_1 < 0x104a) goto LAB_00a31921;
      iVar1 = 0x17e0;
      if (param_1 < 0x17e0) {
        return -1;
      }
      if (param_1 < 0x17ea) goto LAB_00a31921;
      iVar1 = 0x1810;
      if (param_1 < 0x1810) {
        return -1;
      }
      bVar2 = param_1 < 0x181a;
    }
    else {
      bVar2 = param_1 < 0xff1a;
    }
    if (bVar2) {
LAB_00a31921:
      return (uint)param_1 - iVar1;
    }
  }
  return -1;
}



// --- __Tolower @ 00a31a65 (271 bytes) ---

/* Library Function - Single Match
    __Tolower
   
   Library: Visual Studio 2005 Release */

int __cdecl __Tolower(int param_1,_Ctypevec *param_2)

{
  _Ctypevec *p_Var1;
  ushort uVar2;
  int iVar3;
  short *_Code_page;
  ushort *puVar4;
  LPCWSTR local_10;
  undefined1 local_c;
  byte local_8;
  undefined1 local_7;
  
  p_Var1 = param_2;
  if (param_2 == (_Ctypevec *)0x0) {
    iVar3 = ____lc_handle_func();
    local_10 = *(LPCWSTR *)(iVar3 + 8);
    _Code_page = (short *)____lc_codepage_func();
  }
  else {
    local_10 = (LPCWSTR)param_2->_Page;
    _Code_page = param_2->_Table;
  }
  if (local_10 == (LPCWSTR)0x0) {
    if (0x19 < param_1 - 0x41U) {
      return param_1;
    }
    return param_1 + 0x20;
  }
  if ((uint)param_1 < 0x100) {
    if (p_Var1 != (_Ctypevec *)0x0) {
      if ((*(byte *)(p_Var1->_Delfl + param_1 * 2) & 1) == 0) {
        return param_1;
      }
      goto LAB_00a31ad8;
    }
    iVar3 = _isupper(param_1);
    if (iVar3 == 0) {
      return param_1;
    }
  }
  else {
LAB_00a31ad8:
    if (p_Var1 != (_Ctypevec *)0x0) {
      uVar2 = *(ushort *)(p_Var1->_Delfl + (param_1 >> 8 & 0xffU) * 2) >> 0xf;
      goto LAB_00a31b13;
    }
  }
  puVar4 = ___pctype_func();
  uVar2 = puVar4[param_1 >> 8 & 0xff] & 0x8000;
LAB_00a31b13:
  p_Var1 = param_2;
  if (uVar2 == 0) {
    param_2._0_2_ = (ushort)(byte)param_1;
    iVar3 = 1;
  }
  else {
    local_c = (undefined1)((uint)param_1 >> 8);
    param_2._0_2_ = CONCAT11((byte)param_1,local_c);
    param_2._3_1_ = SUB41(p_Var1,3);
    param_2._0_3_ = (uint3)(ushort)param_2;
    iVar3 = 2;
  }
  iVar3 = ___crtLCMapStringA((_locale_t)0x0,local_10,0x100,(LPCSTR)&param_2,iVar3,(LPSTR)&local_8,3,
                             (int)_Code_page,1);
  if (iVar3 != 0) {
    if (iVar3 == 1) {
      param_1 = (int)local_8;
    }
    else {
      param_1 = (int)CONCAT11(local_8,local_7);
    }
  }
  return param_1;
}



// --- __Getctype @ 00a31b74 (91 bytes) ---

/* Library Function - Single Match
    __Getctype
   
   Library: Visual Studio 2005 Release */

_Ctypevec * __cdecl __Getctype(_Ctypevec *__return_storage_ptr__)

{
  int iVar1;
  short *psVar2;
  ushort *puVar3;
  size_t _Size;
  
  iVar1 = ____lc_handle_func();
  __return_storage_ptr__->_Page = *(uint *)(iVar1 + 4);
  psVar2 = (short *)____lc_codepage_func();
  __return_storage_ptr__->_Table = psVar2;
  iVar1 = FUN_00401210(0x100,2);
  __return_storage_ptr__->_Delfl = iVar1;
  if (iVar1 == 0) {
    puVar3 = ___pctype_func();
    __return_storage_ptr__->_LocaleName = (wchar_t *)0x0;
    __return_storage_ptr__->_Delfl = (int)puVar3;
  }
  else {
    _Size = 0x200;
    puVar3 = ___pctype_func();
    _memcpy((void *)__return_storage_ptr__->_Delfl,puVar3,_Size);
    __return_storage_ptr__->_LocaleName = (wchar_t *)&DAT_00000001;
  }
  return __return_storage_ptr__;
}



// --- __Getcvt @ 00a31bcf (20 bytes) ---

/* Library Function - Single Match
    __Getcvt
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

_Cvtvec * __cdecl __Getcvt(_Cvtvec *__return_storage_ptr__)

{
  _Cvtvec *p_Var1;
  int iVar2;
  
  iVar2 = ____lc_handle_func();
  p_Var1 = *(_Cvtvec **)(iVar2 + 8);
  ____lc_codepage_func();
  return p_Var1;
}



// --- FUN_00a31be3 @ 00a31be3 (47 bytes) ---

undefined4 __fastcall FUN_00a31be3(undefined4 param_1)

{
  LONG LVar1;
  undefined *puVar2;
  
  LVar1 = InterlockedIncrement((LONG *)&DAT_00d56fd4);
  if (LVar1 == 0) {
    puVar2 = &DAT_00d7b668;
    do {
      FUN_00a321c8(puVar2);
      puVar2 = puVar2 + 0x18;
    } while ((int)puVar2 < 0xd7b6c8);
  }
  return param_1;
}



// --- FUN_00a31c12 @ 00a31c12 (41 bytes) ---

void FUN_00a31c12(void)

{
  LONG LVar1;
  undefined *puVar2;
  
  LVar1 = InterlockedDecrement((LONG *)&DAT_00d56fd4);
  if (LVar1 < 0) {
    puVar2 = &DAT_00d7b668;
    do {
      FUN_00a321d3(puVar2);
      puVar2 = puVar2 + 0x18;
    } while ((int)puVar2 < 0xd7b6c8);
  }
  return;
}



// --- _Lockit @ 00a31c3b (33 bytes) ---

/* Library Function - Single Match
    public: __thiscall std::_Lockit::_Lockit(int)
   
   Library: Visual Studio 2005 Release */

_Lockit * __thiscall std::_Lockit::_Lockit(_Lockit *this,int param_1)

{
  *(uint *)this = param_1 & 3U;
  FUN_00a321de(&DAT_00d7b668 + (param_1 & 3U) * 0x18);
  return this;
}



// --- FUN_00a31c5c @ 00a31c5c (18 bytes) ---

void __fastcall FUN_00a31c5c(int *param_1)

{
  FUN_00a321e9(&DAT_00d7b668 + *param_1 * 0x18);
  return;
}



// --- FUN_00a31c6e @ 00a31c6e (21 bytes) ---

void FUN_00a31c6e(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0086c770();
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  return;
}



// --- __Deletegloballocale @ 00a31c83 (28 bytes) ---

/* Library Function - Single Match
    __Deletegloballocale
   
   Library: Visual Studio 2005 Release */

void __Deletegloballocale(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0) {
    puVar1 = (undefined4 *)FUN_0086c770();
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
  }
  return;
}



// --- tidy_global @ 00a31c9f (42 bytes) ---

/* Library Function - Single Match
    _tidy_global
   
   Library: Visual Studio 2005 Release */

void __cdecl tidy_global(void)

{
  _Lockit local_8 [4];
  
  std::_Lockit::_Lockit(local_8,0);
  __Deletegloballocale(&DAT_00d7b6d0);
  DAT_00d7b6d0 = 0;
  FUN_00a31c5c();
  return;
}



// --- FUN_00a31cc9 @ 00a31cc9 (6 bytes) ---

undefined4 FUN_00a31cc9(void)

{
  return DAT_00d7b6d0;
}




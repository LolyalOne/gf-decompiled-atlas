// === GrandFantasia.exe FULL DECOMPILE batch_0562.c (funcs 22441..22480 / 52225) ===

// --- FUN_00a20c00 @ 00a20c00 (115 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_00a20c00(int *param_1)

{
  char cVar1;
  float10 fVar2;
  int iVar3;
  int *local_8;
  
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x140))();
  if ((cVar1 != '\0') && (param_1[0x4a] != 0)) {
    cVar1 = (**(code **)(*param_1 + 0x98))();
    if (cVar1 == '\0') {
      iVar3 = param_1[0x4a];
    }
    else {
      iVar3 = param_1[0x4a];
    }
    alGetSourcef(iVar3,0x1024,&local_8);
    return (float10)(float)local_8 * (float10)_DAT_00c47a2c;
  }
  fVar2 = (float10)FUN_00a22d10();
  return fVar2;
}



// --- FUN_00a20c80 @ 00a20c80 (144 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00a20c80(int *param_1,float *param_2)

{
  int iVar1;
  char cVar2;
  int *local_8;
  
  local_8 = param_1;
  cVar2 = (**(code **)(*param_1 + 0x140))();
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*param_1 + 0x98))();
    iVar1 = param_1[0x4a];
    if (cVar2 == '\0') {
      if (iVar1 != 0) {
        alGetSourcef(iVar1,0x1024,&local_8);
        *param_2 = (float)local_8 * _DAT_00c47a2c;
        return 1;
      }
    }
    else if (iVar1 != 0) {
      alGetSourcef(iVar1,0x1024,&local_8);
      *param_2 = (float)local_8 * _DAT_00c47a2c;
      return 1;
    }
  }
  return 0;
}



// --- FUN_00a20d10 @ 00a20d10 (119 bytes) ---

undefined4 __thiscall FUN_00a20d10(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  FUN_00a22d20(param_2);
  cVar1 = (**(code **)(*param_1 + 0x140))();
  if ((cVar1 != '\0') && (param_1[0x4a] != 0)) {
    cVar1 = (**(code **)(*param_1 + 0x98))();
    if (cVar1 != '\0') {
      alSourcei(param_1[0x4a],0x1025,param_2);
      return 1;
    }
    alSourcei(param_1[0x4a],0x1025,param_2);
    return 1;
  }
  return 0;
}



// --- FUN_00a20d90 @ 00a20d90 (124 bytes) ---

int * __fastcall FUN_00a20d90(int *param_1)

{
  char cVar1;
  int *piVar2;
  int *local_8;
  
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x140))();
  if ((cVar1 != '\0') && (param_1[0x4a] != 0)) {
    cVar1 = (**(code **)(*param_1 + 0x98))();
    if (cVar1 != '\0') {
      alGetSourcei(param_1[0x4a],0x1025,&local_8);
      return local_8;
    }
    alGetSourcei(param_1[0x4a],0x1025,&local_8);
    return local_8;
  }
  piVar2 = (int *)FUN_00a22d40();
  return piVar2;
}



// --- FUN_00a20e10 @ 00a20e10 (50 bytes) ---

undefined1 __thiscall FUN_00a20e10(int param_1,undefined4 param_2)

{
  FUN_00a22d50(param_2);
  if ((*(int *)(param_1 + 0x128) != 0) && (*(int *)(param_1 + 0xbc) == 0)) {
    return 1;
  }
  return 0;
}



// --- FUN_00a20e70 @ 00a20e70 (73 bytes) ---

undefined4 __thiscall FUN_00a20e70(int param_1,undefined4 param_2)

{
  FUN_00a22d80(param_2);
  if ((*(int *)(param_1 + 0x128) != 0) && (*(int *)(param_1 + 0xbc) == 0)) {
    alSourcef(*(int *)(param_1 + 0x128),0x1021,param_2);
    return 1;
  }
  return 0;
}



// --- FUN_00a20ec0 @ 00a20ec0 (58 bytes) ---

float10 __fastcall FUN_00a20ec0(float param_1)

{
  float10 fVar1;
  float local_8;
  
  local_8 = param_1;
  if ((*(int *)((int)param_1 + 0x128) != 0) && (*(int *)((int)param_1 + 0xbc) == 0)) {
    alGetSourcef(*(int *)((int)param_1 + 0x128),0x1021,&local_8);
    return (float10)local_8;
  }
  fVar1 = (float10)FUN_00a22da0();
  return fVar1;
}



// --- FUN_00a20f00 @ 00a20f00 (50 bytes) ---

undefined1 __thiscall FUN_00a20f00(int param_1,undefined4 param_2)

{
  FUN_00a22db0(param_2);
  if ((*(int *)(param_1 + 0x128) != 0) && (*(int *)(param_1 + 0xbc) == 0)) {
    return 1;
  }
  return 0;
}



// --- FUN_00a20f60 @ 00a20f60 (53 bytes) ---

void __thiscall FUN_00a20f60(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x128) != 0) && (*(int *)(param_1 + 0xbc) == 0)) {
    alGetSource3f(*(int *)(param_1 + 0x128),0x1005,param_2,param_2 + 4,param_2 + 8);
  }
  return;
}



// --- FUN_00a20fa0 @ 00a20fa0 (9 bytes) ---

void FUN_00a20fa0(void)

{
  FUN_00a243a0();
  return;
}



// --- FUN_00a20fb0 @ 00a20fb0 (9 bytes) ---

void FUN_00a20fb0(void)

{
  FUN_00a1f050();
  return;
}



// --- FUN_00a20fc0 @ 00a20fc0 (9 bytes) ---

void FUN_00a20fc0(void)

{
  FUN_00a23a00();
  return;
}



// --- FUN_00a20fd0 @ 00a20fd0 (1151 bytes) ---

void FUN_00a20fd0(FILE *param_1,int *param_2,int *param_3,uint *param_4,undefined4 *param_5,
                 undefined1 *param_6)

{
  int *piVar1;
  errno_t eVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined1 local_68 [28];
  int local_4c;
  short local_2c;
  short local_2a;
  undefined4 local_28;
  ushort local_20;
  short local_1e;
  undefined1 local_1c [4];
  int local_18;
  byte local_10 [4];
  uint local_c;
  undefined1 local_8 [4];
  
  *param_2 = 0x1101;
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0x5622;
  *param_6 = 0;
  if (((param_1 != (FILE *)0x0) && (eVar2 = _fopen_s(&param_1,(char *)param_1,"rb"), eVar2 == 0)) &&
     (param_1 != (FILE *)0x0)) {
    FUN_004e0ea4(local_1c,1,0xc,param_1);
    local_18 = (local_18 + 1U & 0xfffffffe) - 4;
    while ((local_18 != 0 && (iVar3 = FUN_004e0ea4(local_10,1,8,param_1), iVar3 != 0))) {
      uVar4 = 4;
      pbVar7 = &DAT_00cb51f4;
      pbVar8 = local_10;
      do {
        if (*(int *)pbVar8 != *(int *)pbVar7) goto LAB_00a210a8;
        uVar4 = uVar4 - 4;
        pbVar7 = pbVar7 + 4;
        pbVar8 = pbVar8 + 4;
      } while (3 < uVar4);
      if (uVar4 == 0) {
LAB_00a21105:
        iVar5 = 0;
      }
      else {
LAB_00a210a8:
        iVar3 = (uint)*pbVar8 - (uint)*pbVar7;
        if (iVar3 == 0) {
          if (uVar4 == 1) goto LAB_00a21105;
          iVar3 = (uint)pbVar8[1] - (uint)pbVar7[1];
          if (iVar3 == 0) {
            if (uVar4 == 2) goto LAB_00a21105;
            iVar3 = (uint)pbVar8[2] - (uint)pbVar7[2];
            if (iVar3 == 0) {
              if ((uVar4 == 3) || (iVar3 = (uint)pbVar8[3] - (uint)pbVar7[3], iVar3 == 0))
              goto LAB_00a21105;
            }
          }
        }
        iVar5 = 1;
        if (iVar3 < 1) {
          iVar5 = -1;
        }
      }
      if (iVar5 == 0) {
        FUN_004e0ea4(&local_2c,1,0x10,param_1);
        if ((local_2c == 1) || (local_2c == -2)) {
          if (local_2a == 1) {
            if (local_1e == 4) {
              iVar3 = alGetEnumValue("AL_FORMAT_MONO_IMA4");
            }
            else {
              iVar3 = (local_1e != 8) + 0x1100;
            }
LAB_00a2123e:
            *param_2 = iVar3;
          }
          else if (local_2a == 2) {
            if (local_1e == 4) {
              iVar3 = alGetEnumValue("AL_FORMAT_STEREO_IMA4");
            }
            else {
              iVar3 = (local_1e != 8) + 0x1102;
            }
            goto LAB_00a2123e;
          }
          *param_5 = local_28;
          uVar4 = local_c - 0x10;
        }
        else {
          if (local_2c != 0x11) {
            if (local_2c == 0x55) {
              iVar3 = alGetEnumValue("AL_FORMAT_MP3");
              *param_2 = iVar3;
              *param_5 = local_28;
              _fseek(param_1,local_c - 0x10,1);
            }
            else {
              FUN_004e0ea4(local_8,1,4,param_1);
              _fseek(param_1,local_c - 0x14,1);
            }
            goto LAB_00a21411;
          }
          if (local_2a == 1) {
            iVar3 = alGetEnumValue("AL_FORMAT_MONO_IMA4");
            *param_2 = iVar3;
          }
          else if (local_2a == 2) {
            iVar3 = alGetEnumValue("AL_FORMAT_STEREO_IMA4");
            *param_2 = iVar3;
          }
          *param_5 = local_28;
          uVar4 = local_c - 0x10;
        }
LAB_00a21402:
        _fseek(param_1,uVar4,1);
      }
      else {
        uVar4 = 4;
        pbVar7 = &DAT_00cb51b0;
        pbVar8 = local_10;
        do {
          if (*(int *)pbVar8 != *(int *)pbVar7) goto LAB_00a2127b;
          uVar4 = uVar4 - 4;
          pbVar7 = pbVar7 + 4;
          pbVar8 = pbVar8 + 4;
        } while (3 < uVar4);
        if (uVar4 == 0) {
LAB_00a212d8:
          iVar5 = 0;
        }
        else {
LAB_00a2127b:
          iVar3 = (uint)*pbVar8 - (uint)*pbVar7;
          if (iVar3 == 0) {
            if (uVar4 == 1) goto LAB_00a212d8;
            iVar3 = (uint)pbVar8[1] - (uint)pbVar7[1];
            if (iVar3 == 0) {
              if (uVar4 == 2) goto LAB_00a212d8;
              iVar3 = (uint)pbVar8[2] - (uint)pbVar7[2];
              if (iVar3 == 0) {
                if ((uVar4 == 3) || (iVar3 = (uint)pbVar8[3] - (uint)pbVar7[3], iVar3 == 0))
                goto LAB_00a212d8;
              }
            }
          }
          iVar5 = 1;
          if (iVar3 < 1) {
            iVar5 = -1;
          }
        }
        if (iVar5 == 0) {
          *param_4 = local_c;
          iVar3 = FUN_00401090(local_c + 0x1f);
          piVar1 = param_3;
          *param_3 = iVar3;
          if (iVar3 != 0) {
            FUN_004e0ea4(iVar3,(uint)local_20,local_c / local_20,param_1);
          }
          puVar6 = (undefined4 *)(*piVar1 + local_c);
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          puVar6[4] = 0;
          puVar6[5] = 0;
          puVar6[6] = 0;
          *(undefined2 *)(puVar6 + 7) = 0;
          *(undefined1 *)((int)puVar6 + 0x1e) = 0;
        }
        else {
          uVar4 = 4;
          pbVar7 = &DAT_00cb51a8;
          pbVar8 = local_10;
          do {
            if (*(int *)pbVar8 != *(int *)pbVar7) goto LAB_00a21368;
            uVar4 = uVar4 - 4;
            pbVar7 = pbVar7 + 4;
            pbVar8 = pbVar8 + 4;
          } while (3 < uVar4);
          if (uVar4 == 0) {
LAB_00a213c5:
            iVar5 = 0;
          }
          else {
LAB_00a21368:
            iVar3 = (uint)*pbVar8 - (uint)*pbVar7;
            if (iVar3 == 0) {
              if (uVar4 == 1) goto LAB_00a213c5;
              iVar3 = (uint)pbVar8[1] - (uint)pbVar7[1];
              if (iVar3 == 0) {
                if (uVar4 == 2) goto LAB_00a213c5;
                iVar3 = (uint)pbVar8[2] - (uint)pbVar7[2];
                if (iVar3 == 0) {
                  if ((uVar4 == 3) || (iVar3 = (uint)pbVar8[3] - (uint)pbVar7[3], iVar3 == 0))
                  goto LAB_00a213c5;
                }
              }
            }
            iVar5 = 1;
            if (iVar3 < 1) {
              iVar5 = -1;
            }
          }
          uVar4 = local_c;
          if (iVar5 != 0) goto LAB_00a21402;
          FUN_004e0ea4(local_68,1,0x3c,param_1);
          *param_6 = local_4c != 0;
          _fseek(param_1,local_c - 0x3c,1);
        }
      }
LAB_00a21411:
      _fseek(param_1,local_c & 1,1);
      local_18 = local_18 + (-8 - (local_c + 1 & 0xfffffffe));
    }
    _fclose(param_1);
  }
  return;
}



// --- FUN_00a21460 @ 00a21460 (161 bytes) ---

undefined4 FUN_00a21460(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (param_1 == 0) {
    return 0;
  }
  local_8 = 0;
  FUN_00a20fd0(param_1,&local_14,&local_8,&local_10,&local_c,(int)&param_1 + 3);
  iVar2 = local_8;
  puVar1 = param_2;
  if (local_8 == 0) {
    return 0;
  }
  alGenBuffers(1,param_2);
  alBufferData(*puVar1,local_14,iVar2,local_10,local_c);
  iVar3 = alGetError();
  if (iVar3 != 0) {
    alDeleteBuffers(1,puVar1);
    FUN_00401190(iVar2);
    return 0;
  }
  FUN_00401190(iVar2);
  return 1;
}



// --- FUN_00a21510 @ 00a21510 (97 bytes) ---

uint FUN_00a21510(FILE *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  FILE *pFVar2;
  long lVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  pFVar2 = param_1;
  if (param_1 != (FILE *)0x0) {
    pFVar2 = (FILE *)_fopen_s(&param_1,(char *)param_1,"rb");
    if (pFVar2 == (FILE *)0x0) {
      _fseek(param_1,0,2);
      lVar3 = _ftell(param_1);
      _fseek(param_1,0,0);
      if (lVar3 == 0) {
        uVar4 = _fclose(param_1);
        return uVar4 & 0xffffff00;
      }
      uVar5 = FUN_00401370(lVar3);
      FUN_004e0ea4(uVar5,1,lVar3,param_1);
      _fclose(param_1);
      puVar1 = param_2;
      alGenBuffers(1,param_2);
      alBufferData(*puVar1,0x10003,uVar5,lVar3,0);
      iVar6 = alGetError();
      if (iVar6 != 0) {
        alDeleteBuffers(1,puVar1);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(uVar5);
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(uVar5);
    }
  }
  return (uint)pFVar2 & 0xffffff00;
}



// --- FUN_00a21571 @ 00a21571 (96 bytes) ---

void FUN_00a21571(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBP;
  
  uVar2 = FUN_00401370();
  FUN_004e0ea4(uVar2,1);
  _fclose(*(FILE **)(unaff_EBP + 8));
  puVar1 = *(undefined4 **)(unaff_EBP + 0xc);
  alGenBuffers(1,puVar1);
  alBufferData(*puVar1,0x10003,uVar2);
  iVar3 = alGetError();
  if (iVar3 != 0) {
    alDeleteBuffers(1,puVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(uVar2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar2);
}



// --- FUN_00a215f0 @ 00a215f0 (355 bytes) ---

uint FUN_00a215f0(char *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  void *_Src;
  int iVar6;
  void *_Dst;
  FILE *local_8;
  
  pcVar2 = param_1;
  if (param_1 != (char *)0x0) {
    pcVar2 = (char *)_fopen_s(&local_8,param_1,"rb");
    if (pcVar2 == (char *)0x0) {
      _fseek(local_8,0,2);
      lVar3 = _ftell(local_8);
      _fseek(local_8,0,0);
      if (lVar3 == 0) {
        uVar4 = _fclose(local_8);
        return uVar4 & 0xffffff00;
      }
      _fseek(local_8,-0x80,2);
      FUN_004e0ea4(&param_1,1,3,local_8);
      iVar5 = _strncmp((char *)&param_1,"TAG",3);
      if (iVar5 == 0) {
        lVar3 = lVar3 + -0x80;
      }
      _fseek(local_8,0,0);
      _Src = (void *)FUN_00401370(lVar3);
      FUN_004e0ea4(_Src,1,lVar3,local_8);
      _fclose(local_8);
      iVar5 = 0;
      if (lVar3 != 6 && -1 < lVar3 + -6) {
        do {
          iVar6 = _strncmp((char *)(iVar5 + (int)_Src),"APETAG",6);
          if (iVar6 == 0) {
            _Dst = (void *)FUN_00401370(iVar5);
            _memcpy(_Dst,_Src,iVar5 - 1);
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(_Src);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < lVar3 + -6);
      }
      puVar1 = param_2;
      alGenBuffers(1,param_2);
      alBufferData(*puVar1,0x10020,_Src,lVar3,0);
      iVar5 = alGetError();
      if (iVar5 != 0) {
        alDeleteBuffers(1,puVar1);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(_Src);
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(_Src);
    }
  }
  return (uint)pcVar2 & 0xffffff00;
}



// --- FUN_00a21770 @ 00a21770 (45 bytes) ---

void __fastcall FUN_00a21770(int param_1)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar2 = (uint)uVar1;
      uVar1 = uVar1 + 1;
      *(undefined4 *)(*(int *)(param_1 + 4) + uVar2 * 4) = 0;
    } while (uVar1 < *(ushort *)(param_1 + 10));
  }
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  return;
}



// --- FUN_00a217a0 @ 00a217a0 (383 bytes) ---

void __thiscall FUN_00a217a0(int *param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  char *pcVar5;
  char *_Dst;
  byte *pbVar6;
  bool bVar7;
  char local_50c [256];
  char local_40c [515];
  char local_209 [257];
  char local_108 [260];
  
  pbVar3 = (byte *)param_1[0x2d];
  pbVar6 = param_2;
  if (pbVar3 != (byte *)0x0) {
    do {
      bVar1 = *pbVar3;
      bVar7 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_00a217e0:
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_00a217e5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar7 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_00a217e0;
      pbVar3 = pbVar3 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_00a217e5:
    if (iVar4 == 0) {
      cVar2 = alIsSource(param_1[0x4a]);
      if (cVar2 != '\0') {
        return;
      }
    }
    else {
      (**(code **)(*param_1 + 0xac))();
    }
  }
  (**(code **)(*param_1 + 0x13c))(0);
  FUN_004d98b0(param_1[0x2d]);
  FUN_004d98b0(param_1[0x2e]);
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  pbVar3 = param_2;
  do {
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
  } while (bVar1 != 0);
  pcVar5 = (char *)FUN_004d9830(pbVar3 + (1 - (int)(param_2 + 1)));
  param_1[0x2d] = (int)pcVar5;
  _strcpy_s(pcVar5,(rsize_t)(pbVar3 + (1 - (int)(param_2 + 1))),(char *)param_2);
  FUN_004d98f0(param_1[0x2d]);
  _strcpy_s(local_50c,0x100,"");
  _strcpy_s(local_40c,3,"");
  _strcpy_s(local_209,0x100,"");
  FUN_004d9b10(local_108,0x104);
  pcVar5 = local_108;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  _Dst = (char *)FUN_004d9830(pcVar5 + (1 - (int)(local_108 + 1)));
  param_1[0x2e] = (int)_Dst;
  _strcpy_s(_Dst,(rsize_t)(pcVar5 + (1 - (int)(local_108 + 1))),local_108);
  param_1[0x50] = 6;
  return;
}



// --- FUN_00a21920 @ 00a21920 (225 bytes) ---

undefined1 __fastcall FUN_00a21920(int *param_1)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  int *piVar4;
  int *local_8;
  
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x140))();
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0x144))();
    if ((param_1[0x4b] != 0) || (*(short *)((int)param_1 + 0x13a) != 0)) {
      piVar4 = param_1;
      FUN_00a20450(param_1);
      cVar1 = FUN_00a203d0(piVar4);
      if (cVar1 != '\0') {
        alDeleteBuffers(1,param_1 + 0x4b);
        param_1[0x4b] = 0;
        uVar3 = 0;
        if (*(short *)((int)param_1 + 0x13a) != 0) {
          do {
            local_8 = *(int **)(param_1[0x4d] + uVar3 * 4);
            alDeleteBuffers(1,&local_8);
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(ushort *)((int)param_1 + 0x13a));
        }
        uVar2 = 0;
        if (*(short *)((int)param_1 + 0x13a) != 0) {
          do {
            uVar3 = (uint)uVar2;
            uVar2 = uVar2 + 1;
            *(undefined4 *)(param_1[0x4d] + uVar3 * 4) = 0;
          } while (uVar2 < *(ushort *)((int)param_1 + 0x13a));
        }
        *(undefined2 *)((int)param_1 + 0x13a) = 0;
        *(undefined2 *)(param_1 + 0x4f) = 0;
      }
    }
    return 1;
  }
  return 0;
}



// --- FUN_00a21a10 @ 00a21a10 (188 bytes) ---

undefined4 __thiscall FUN_00a21a10(int *param_1,float param_2)

{
  char cVar1;
  int iVar2;
  
  FUN_00a22cc0(param_2);
  if (param_1[0x4a] != 0) {
    if (0.0 <= param_2) {
      if (1.0 < param_2 != NAN(param_2)) {
        param_2 = 1.0;
      }
    }
    else {
      param_2 = 0.0;
    }
    cVar1 = (**(code **)(*param_1 + 0x98))();
    if (cVar1 == '\0') {
      iVar2 = param_1[0x4a];
    }
    else {
      iVar2 = param_1[0x4a];
    }
    alSourcef(iVar2,0x100a,param_2);
    alSourcef(param_1[0x4a],0x100e,param_2);
    alSourcef(param_1[0x4a],0x100d,0);
    return 1;
  }
  return 0;
}



// --- FUN_00a21ad0 @ 00a21ad0 (263 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00a21ad0(int *param_1)

{
  char cVar1;
  int *piVar2;
  float10 fVar3;
  int local_1c;
  int local_18;
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_18 = param_1[0x23];
  local_1c = param_1[0x22];
  local_14 = param_1[0x24];
  (**(code **)(*param_1 + 0x158))(&local_10);
  piVar2 = (int *)FUN_00a20450();
  fVar3 = (float10)(**(code **)(*piVar2 + 0x78))();
  fVar3 = (float10)1 / (fVar3 * (float10)_DAT_00c5fb14);
  local_10 = (float)((float10)local_10 * fVar3);
  local_c = (float)((float10)local_c * fVar3);
  local_8 = (float)(fVar3 * (float10)local_8);
  alSource3f(param_1[0x4a],0x1004,local_1c,local_18,local_14);
  alSource3f(param_1[0x4a],0x1006,local_10,local_c,local_8);
  cVar1 = (**(code **)(*param_1 + 0x14c))();
  if (cVar1 != '\0') {
    FUN_00462940(&local_1c,param_1 + 0x34);
    alSource3f(param_1[0x4a],0x1005,local_1c,local_18,local_14);
  }
  return;
}



// --- FUN_00a21be0 @ 00a21be0 (113 bytes) ---

void __thiscall FUN_00a21be0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = DAT_00d6f924;
  if ((*(int *)(param_1 + 0x128) != 0) && (*(int *)(param_1 + 0xbc) == 0)) {
    alGetSource3f(*(int *)(param_1 + 0x128),0x1004,&local_10,&local_c,&local_8);
    *param_2 = local_10;
    param_2[1] = local_c;
    param_2[2] = local_8;
    return;
  }
  *param_2 = DAT_00d6f920;
  uVar2 = DAT_00d6f928;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  return;
}



// --- FUN_00a21c60 @ 00a21c60 (155 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a21c60(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float10 fVar4;
  float local_10;
  float local_c;
  float local_8;
  
  fVar1 = DAT_00d6f924;
  if ((*(int *)(param_1 + 0x128) != 0) && (*(int *)(param_1 + 0xbc) == 0)) {
    alGetSource3f(*(int *)(param_1 + 0x128),0x1006,&local_10,&local_c,&local_8);
    piVar3 = (int *)FUN_00a20450();
    fVar4 = (float10)(**(code **)(*piVar3 + 0x78))();
    fVar4 = fVar4 * (float10)_DAT_00c5fb14;
    *param_2 = (float)((float10)local_10 * fVar4);
    param_2[1] = (float)((float10)local_c * fVar4);
    param_2[2] = (float)(fVar4 * (float10)local_8);
    return;
  }
  *param_2 = DAT_00d6f920;
  fVar2 = DAT_00d6f928;
  param_2[1] = fVar1;
  param_2[2] = fVar2;
  return;
}



// --- FUN_00a21d00 @ 00a21d00 (169 bytes) ---

void __fastcall FUN_00a21d00(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  int *local_8;
  
  piVar1 = param_1 + 0x4a;
  if (param_1[0x4a] == 0) {
    local_8 = param_1;
    alGenSources(1,piVar1);
    if (*piVar1 != 0) {
      if (param_1[0x4b] == 0) {
        if ((*(short *)((int)param_1 + 0x13a) != 0) &&
           (uVar3 = 0, *(short *)((int)param_1 + 0x13a) != 0)) {
          do {
            local_8 = *(int **)(param_1[0x4d] + uVar3 * 4);
            alSourceQueueBuffers(*piVar1,1,&local_8);
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(ushort *)((int)param_1 + 0x13a));
        }
      }
      else {
        alSourcei(*piVar1,0x1009,param_1[0x4b]);
      }
      pcVar2 = *(code **)(*param_1 + 0x140);
      param_1[0x50] = 5;
      (*pcVar2)();
    }
  }
  return;
}



// --- FUN_00a21db0 @ 00a21db0 (70 bytes) ---

void __thiscall FUN_00a21db0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2;
  FUN_00a235c0(param_2);
  if ((*(uint *)(iVar1 + 0x14) < 0x14020109) && (*(int *)(param_1 + 0xbc) == 0)) {
    param_2 = 0;
    FUN_004577a0(&param_2);
    FUN_004d98b0(param_2);
  }
  return;
}



// --- FUN_00a21e00 @ 00a21e00 (118 bytes) ---

uint __thiscall FUN_00a21e00(int param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  piVar2 = (int *)FUN_00a23df0(param_2);
  if ((char)piVar2 != '\0') {
    piVar2 = *(int **)(param_1 + 300);
    if (piVar2 == (int *)0x0) {
      uVar1 = *(ushort *)(param_1 + 0x13a);
      piVar2 = (int *)(uint)uVar1;
      if (uVar1 == *(ushort *)(param_2 + 0x13a)) {
        uVar3 = 0;
        if (uVar1 != 0) {
          piVar2 = *(int **)(param_1 + 0x134);
          iVar4 = *(int *)(param_2 + 0x134) - (int)piVar2;
          do {
            if (*piVar2 != *(int *)(iVar4 + (int)piVar2)) goto LAB_00a21e6e;
            uVar3 = uVar3 + 1;
            piVar2 = piVar2 + 1;
          } while (uVar3 < uVar1);
        }
        return CONCAT31((int3)((uint)piVar2 >> 8),1);
      }
    }
    else if (piVar2 == *(int **)(param_2 + 300)) {
      return CONCAT31((int3)((uint)piVar2 >> 8),1);
    }
  }
LAB_00a21e6e:
  return (uint)piVar2 & 0xffffff00;
}



// --- FUN_00a21e80 @ 00a21e80 (117 bytes) ---

uint __thiscall FUN_00a21e80(int param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  piVar2 = *(int **)(param_1 + 300);
  if (piVar2 == (int *)0x0) {
    uVar1 = *(ushort *)(param_1 + 0x13a);
    piVar2 = (int *)(uint)uVar1;
    if (uVar1 == *(ushort *)(param_2 + 0x13a)) {
      uVar4 = 0;
      if (uVar1 != 0) {
        piVar2 = *(int **)(param_1 + 0x134);
        iVar3 = *(int *)(param_2 + 0x134) - (int)piVar2;
        do {
          if (*piVar2 != *(int *)(iVar3 + (int)piVar2)) {
            return (uint)piVar2 & 0xffffff00;
          }
          uVar4 = uVar4 + 1;
          piVar2 = piVar2 + 1;
        } while (uVar4 < uVar1);
      }
      return CONCAT31((int3)((uint)piVar2 >> 8),1);
    }
  }
  else if (piVar2 == *(int **)(param_2 + 300)) {
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  return (uint)piVar2 & 0xffffff00;
}



// --- FUN_00a21f10 @ 00a21f10 (36 bytes) ---

void __thiscall FUN_00a21f10(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_2 = *(undefined4 *)(param_1 + 0x11c);
  uVar1 = *(undefined4 *)(param_1 + 0x124);
  param_2[1] = *(undefined4 *)(param_1 + 0x120);
  param_2[2] = uVar1;
  return;
}



// --- FUN_00a21f40 @ 00a21f40 (614 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00a21f40(int *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x140))();
  if (cVar1 != '\0') {
    FUN_00a21d00();
    if (param_1[0x4a] != 0) {
      cVar1 = (**(code **)(*param_1 + 0x14c))();
      if (cVar1 != '\0') {
        (**(code **)(*param_1 + 0xb0))(param_1[0x31],param_1[0x32],param_1[0x33]);
      }
      if (_DAT_00c476dc < (float)param_1[0x3a] != (NAN(_DAT_00c476dc) || NAN((float)param_1[0x3a])))
      {
        (**(code **)(*param_1 + 200))(param_1[0x3a],param_1[0x3b]);
      }
      (**(code **)(*param_1 + 0xd0))(param_1[0x3c]);
      if (0 < param_1[0x3d]) {
        (**(code **)(*param_1 + 0xdc))(param_1[0x3d]);
      }
      if (_DAT_00c476dc < (float)param_1[0x3e] != (NAN(_DAT_00c476dc) || NAN((float)param_1[0x3e])))
      {
        (**(code **)(*param_1 + 0xfc))(param_1[0x3e]);
      }
      if (param_1[0x3f] != 0) {
        (**(code **)(*param_1 + 0x108))(param_1[0x3f]);
      }
      if (_DAT_00c476dc < (float)param_1[0x40] != (NAN(_DAT_00c476dc) || NAN((float)param_1[0x40])))
      {
        (**(code **)(*param_1 + 0x114))(param_1[0x40]);
      }
      if (_DAT_00c476dc < (float)param_1[0x41] != (NAN(_DAT_00c476dc) || NAN((float)param_1[0x41])))
      {
        (**(code **)(*param_1 + 0x11c))(param_1[0x41]);
      }
      if (_DAT_00c476dc < (float)param_1[0x42] != (NAN(_DAT_00c476dc) || NAN((float)param_1[0x42])))
      {
        (**(code **)(*param_1 + 0x124))(param_1[0x42]);
      }
      cVar1 = (**(code **)(*param_1 + 0x98))();
      if (cVar1 != '\0') {
        alSourcei(param_1[0x4a],0x1007,param_1[0x30] == 0);
        alSourcePlay(param_1[0x4a]);
        return 1;
      }
      iVar2 = (**(code **)(*param_1 + 0x88))();
      if (iVar2 == 0) {
        FUN_00a21ad0();
      }
      alSourcei(param_1[0x4a],0x1007,param_1[0x30] == 0);
      alSourcePlay(param_1[0x4a]);
      if (param_1[0x3f] != 0) {
        alSourcei(param_1[0x4a],0x1025,param_1[0x3f]);
        return 1;
      }
      if (_DAT_00c476dc < (float)param_1[0x3e] != (NAN(_DAT_00c476dc) || NAN((float)param_1[0x3e])))
      {
        alSourcef(param_1[0x4a],0x1024,(float)param_1[0x3e] * _DAT_00c5fb14);
      }
      return 1;
    }
  }
  return 0;
}



// --- FUN_00a221b0 @ 00a221b0 (112 bytes) ---

void __thiscall FUN_00a221b0(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1[0x4a] != 0) {
    FUN_00a22b60(param_2);
    iVar2 = (**(code **)(*param_1 + 0xf8))();
    if ((iVar2 == 0) || (iVar2 = (**(code **)(*param_1 + 0xf8))(), iVar2 == 3)) {
      pcVar1 = *(code **)(*param_1 + 0x144);
      param_1[0x50] = 0;
      (*pcVar1)();
    }
    if ((param_1[0x4a] != 0) && (param_1[0x2f] == 0)) {
      FUN_00a21ad0();
    }
    return;
  }
  return;
}



// --- FUN_00a22220 @ 00a22220 (76 bytes) ---

undefined4 * __thiscall FUN_00a22220(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cb5208;
  FUN_00a21920();
  param_1[0x4c] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[0x4d]);
  FUN_00a23200();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x144);
  }
  return param_1;
}



// --- FUN_00a22270 @ 00a22270 (143 bytes) ---

int * __thiscall FUN_00a22270(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  
  FUN_00a23510(param_2);
  *param_1 = (int)&PTR_FUN_00cb5208;
  param_1[0x4c] = (int)&PTR_FUN_00c7301c;
  param_1[0x4d] = 0;
  *(undefined2 *)(param_1 + 0x4e) = 0;
  *(undefined2 *)((int)param_1 + 0x13a) = 0;
  *(undefined2 *)(param_1 + 0x4f) = 0;
  *(undefined2 *)((int)param_1 + 0x13e) = 1;
  FUN_0045f970(0);
  param_1[0x4c] = (int)&PTR_FUN_00c72a14;
  pcVar1 = *(code **)(*param_1 + 0x98);
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x50] = 6;
  cVar2 = (*pcVar1)();
  if (cVar2 != '\0') {
    FUN_00a23180(0);
    return param_1;
  }
  FUN_00a23180(1);
  return param_1;
}



// --- FUN_00a22300 @ 00a22300 (445 bytes) ---

undefined1 __fastcall FUN_00a22300(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  
  cVar1 = (**(code **)(*param_1 + 0x140))();
  if ((cVar1 != '\0') || (param_1[0x2d] == 0)) {
    return 0;
  }
  param_1[0x50] = 6;
  FUN_00a20450();
  cVar1 = (**(code **)(*param_1 + 0x90))();
  if ((((cVar1 == '\0') || (cVar1 = (**(code **)(*param_1 + 0x98))(), cVar1 != '\0')) ||
      (piVar2 = (int *)FUN_00a202f0(param_1), piVar2 == (int *)0x0)) ||
     (cVar1 = (**(code **)(*piVar2 + 0x98))(), cVar1 != '\0')) {
    pcVar4 = _strstr((char *)param_1[0x2d],".wav");
    if (pcVar4 == (char *)0x0) {
      pcVar4 = _strstr((char *)param_1[0x2d],".ogg");
      if ((pcVar4 == (char *)0x0) &&
         (pcVar4 = _strstr((char *)param_1[0x2d],".ogv"), pcVar4 == (char *)0x0)) {
        pcVar4 = _strstr((char *)param_1[0x2d],".mp3");
        if (pcVar4 == (char *)0x0) {
          return 0;
        }
        cVar1 = FUN_00a215f0(param_1[0x2d],param_1 + 0x4b);
        if (cVar1 == '\0') {
          return 0;
        }
      }
      else {
        cVar1 = FUN_00a21510(param_1[0x2d],param_1 + 0x4b);
        if (cVar1 == '\0') {
          return 0;
        }
      }
    }
    else {
      cVar1 = FUN_00a21460(param_1[0x2d],param_1 + 0x4b);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    if (param_1[0x2f] != 0) {
      if (param_1[0x2f] != 1) {
        return 1;
      }
      (**(code **)(*param_1 + 0x98))();
    }
  }
  else {
    param_1[0x4b] = piVar2[0x4b];
    FUN_00a21770();
    uVar5 = 0;
    if (*(short *)((int)piVar2 + 0x13a) != 0) {
      do {
        FUN_00418230(piVar2[0x4d] + uVar5 * 4);
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)((int)piVar2 + 0x13a));
    }
    iVar3 = alGetError();
    if (iVar3 != 0) {
      return 0;
    }
  }
  (**(code **)(*param_1 + 0x13c))(1);
  return 1;
}



// --- FUN_00a224c0 @ 00a224c0 (165 bytes) ---

void __thiscall FUN_00a224c0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  
  FUN_00a22e10(param_2,param_3);
  *(undefined4 *)(param_2 + 300) = *(undefined4 *)(param_1 + 300);
  uVar4 = 0;
  uVar2 = 0;
  if (*(short *)(param_2 + 0x13a) != 0) {
    do {
      uVar3 = (uint)uVar2;
      uVar2 = uVar2 + 1;
      *(undefined4 *)(*(int *)(param_2 + 0x134) + uVar3 * 4) = 0;
    } while (uVar2 < *(ushort *)(param_2 + 0x13a));
  }
  *(undefined2 *)(param_2 + 0x13a) = 0;
  *(undefined2 *)(param_2 + 0x13c) = 0;
  if (*(short *)(param_1 + 0x13a) != 0) {
    do {
      iVar1 = *(int *)(param_1 + 0x134);
      uVar2 = *(ushort *)(param_2 + 0x13a);
      if (*(ushort *)(param_2 + 0x138) <= uVar2) {
        FUN_0045f970((uint)*(ushort *)(param_2 + 0x13e) + (uint)uVar2);
      }
      FUN_00865de0(uVar2,iVar1 + uVar4 * 4);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 0x13a));
  }
  return;
}



// --- FUN_00a22590 @ 00a22590 (77 bytes) ---

undefined4 FUN_00a22590(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x144);
  if (iVar1 != 0) {
    uVar2 = FUN_00a22270(0);
    FUN_00a224c0(uVar2,param_1);
    return uVar2;
  }
  FUN_00a224c0(0,param_1);
  return 0;
}



// --- FUN_00a225e0 @ 00a225e0 (85 bytes) ---

void FUN_00a225e0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00a20450();
  alGetListenerfv(0x100f,&local_1c);
  iVar1 = alGetError();
  if (iVar1 == 0) {
    *param_1 = local_1c;
    param_1[1] = local_18;
    param_1[2] = local_14;
    *param_2 = local_10;
    param_2[1] = local_c;
    param_2[2] = local_8;
  }
  return;
}



// --- FUN_00a22640 @ 00a22640 (46 bytes) ---

void FUN_00a22640(undefined4 param_1)

{
  FUN_0045be80(param_1);
  FUN_00455a60(param_1);
  FUN_00455a60(param_1);
  return;
}



// --- FUN_00a22670 @ 00a22670 (36 bytes) ---

void __thiscall FUN_00a22670(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xb0) = *param_2;
  *(undefined4 *)(param_1 + 0xb4) = param_2[1];
  *(undefined4 *)(param_1 + 0xb8) = param_2[2];
  return;
}



// --- FUN_00a226b0 @ 00a226b0 (36 bytes) ---

void __thiscall FUN_00a226b0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xbc) = *param_2;
  *(undefined4 *)(param_1 + 0xc0) = param_2[1];
  *(undefined4 *)(param_1 + 0xc4) = param_2[2];
  return;
}




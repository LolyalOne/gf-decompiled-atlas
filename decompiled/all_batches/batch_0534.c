// === GrandFantasia.exe FULL DECOMPILE batch_0534.c (funcs 21321..21360 / 52225) ===

// --- FUN_009db5f0 @ 009db5f0 (85 bytes) ---

int * __thiscall FUN_009db5f0(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    iVar1 = FUN_009dad20(param_3);
    iVar2 = 0;
    while (iVar1 != 0) {
      if (param_4 <= iVar2) {
        if (iVar1 != 0) {
          *param_2 = iVar1;
          return param_2;
        }
        break;
      }
      iVar1 = FUN_009dade0(param_3);
      iVar2 = iVar2 + 1;
    }
  }
  *param_2 = 0;
  return param_2;
}



// --- FUN_009db650 @ 009db650 (85 bytes) ---

int * __thiscall FUN_009db650(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    iVar1 = FUN_009daea0(param_3);
    iVar2 = 0;
    while (iVar1 != 0) {
      if (param_4 <= iVar2) {
        if (iVar1 != 0) {
          *param_2 = iVar1;
          return param_2;
        }
        break;
      }
      iVar1 = FUN_009daef0(param_3);
      iVar2 = iVar2 + 1;
    }
  }
  *param_2 = 0;
  return param_2;
}



// --- FUN_009db700 @ 009db700 (159 bytes) ---

undefined4 FUN_009db700(undefined4 param_1,int *param_2)

{
  undefined4 ***pppuVar1;
  undefined1 local_2c [4];
  undefined4 **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1be85;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00403ef0(8000,0);
  local_18 = 0;
  pppuVar1 = (undefined4 ***)local_28[0];
  if (local_14 < 0x10) {
    pppuVar1 = local_28;
  }
  *(undefined1 *)pppuVar1 = 0;
  (**(code **)(*param_2 + 0x44))(param_1,local_2c);
  pppuVar1 = (undefined4 ***)local_28[0];
  if (local_14 < 0x10) {
    pppuVar1 = local_28;
  }
  (**(code **)(*param_2 + 8))(pppuVar1,0,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28[0]);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009db7b0 @ 009db7b0 (465 bytes) ---

void FUN_009db7b0(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uVar8;
  char local_24 [32];
  
  iVar4 = *(int *)(param_1 + 0x14);
  uVar6 = 0;
  if (0 < iVar4) {
    bVar7 = iVar4 != 0;
    do {
      if (!bVar7 && iVar4 != 0) {
        FUN_004dd294();
      }
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        iVar4 = param_1 + 4;
      }
      else {
        iVar4 = *(int *)(param_1 + 4);
      }
      bVar1 = *(byte *)(iVar4 + uVar6);
      if (bVar1 == 0x26) {
        if ((int)(*(uint *)(param_1 + 0x14) - 2) <= (int)uVar6) {
LAB_009db898:
          FUN_00404210(PTR_s__amp__00d445cc,DAT_00d445d0);
          goto LAB_009db96f;
        }
        if (*(uint *)(param_1 + 0x14) < uVar6 + 1) {
          FUN_004dd294();
        }
        if (*(uint *)(param_1 + 0x18) < 0x10) {
          iVar4 = param_1 + 4;
        }
        else {
          iVar4 = *(int *)(param_1 + 4);
        }
        if (*(char *)(iVar4 + uVar6 + 1) != '#') goto LAB_009db898;
        if (*(uint *)(param_1 + 0x14) < uVar6 + 2) {
          FUN_004dd294();
        }
        if (*(uint *)(param_1 + 0x18) < 0x10) {
          iVar4 = param_1 + 4;
        }
        else {
          iVar4 = *(int *)(param_1 + 4);
        }
        if (*(char *)(iVar4 + uVar6 + 2) != 'x') goto LAB_009db898;
        if ((int)uVar6 < *(int *)(param_1 + 0x14) + -1) {
          do {
            uVar8 = 1;
            iVar4 = FUN_00403d50(1);
            FUN_00404210(iVar4 + uVar6,uVar8);
            uVar6 = uVar6 + 1;
            if (*(uint *)(param_1 + 0x14) < uVar6) {
              FUN_004dd294();
            }
            if (*(uint *)(param_1 + 0x18) < 0x10) {
              iVar4 = param_1 + 4;
            }
            else {
              iVar4 = *(int *)(param_1 + 4);
            }
          } while ((*(char *)(iVar4 + uVar6) != ';') && ((int)uVar6 < *(int *)(param_1 + 0x14) + -1)
                  );
        }
      }
      else {
        if (bVar1 == 0x3c) {
          FUN_00404210(PTR_DAT_00d445d8,DAT_00d445dc);
        }
        else if (bVar1 == 0x3e) {
          FUN_00404210(PTR_DAT_00d445e4,DAT_00d445e8);
        }
        else if (bVar1 == 0x22) {
          FUN_00404210(PTR_s__quot__00d445f0,DAT_00d445f4);
        }
        else if (bVar1 == 0x27) {
          FUN_00404210(PTR_s__apos__00d445fc,DAT_00d44600);
        }
        else if (bVar1 < 0x20) {
          FUN_009dd700(local_24,0x20,"&#x%02X;",bVar1);
          pcVar5 = local_24;
          do {
            cVar2 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar2 != '\0');
          FUN_00404210(local_24,(int)pcVar5 - (int)(local_24 + 1));
        }
        else {
          FUN_0065b4a0(1,bVar1);
        }
LAB_009db96f:
        uVar6 = uVar6 + 1;
      }
      uVar3 = *(uint *)(param_1 + 0x14);
      bVar7 = uVar6 < uVar3;
      iVar4 = uVar6 - uVar3;
    } while ((int)uVar6 < (int)uVar3);
  }
  return;
}



// --- FUN_009db990 @ 009db990 (86 bytes) ---

void __fastcall FUN_009db990(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1bea2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = TiXmlElement::vftable;
  local_8 = 1;
  FUN_009da520();
  FUN_009dd810();
  local_8 = 0xffffffff;
  FUN_009db380();
  ExceptionList = local_10;
  return;
}



// --- FUN_009db9f0 @ 009db9f0 (231 bytes) ---

void __thiscall FUN_009db9f0(int param_1,FILE *param_2,int param_3)

{
  undefined4 ****ppppuVar1;
  undefined1 local_2c [4];
  undefined4 ***local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1beb4;
  local_10 = ExceptionList;
  if (*(char *)(param_1 + 0x44) != '\0') {
    ExceptionList = &local_10;
    _fprintf(param_2,"\n");
    if (0 < param_3) {
      do {
        _fprintf(param_2,"    ");
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
    if (*(uint *)(param_1 + 0x38) < 0x10) {
      param_1 = param_1 + 0x24;
    }
    else {
      param_1 = *(int *)(param_1 + 0x24);
    }
    _fprintf(param_2,"<![CDATA[%s]]>\n",param_1);
    ExceptionList = local_10;
    return;
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 ***)((uint)local_28[0] & 0xffffff00);
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_009db7b0(param_1 + 0x20,local_2c);
  ppppuVar1 = (undefined4 ****)local_28[0];
  if (local_14 < 0x10) {
    ppppuVar1 = local_28;
  }
  _fprintf(param_2,"%s",ppppuVar1);
  if (local_14 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28[0]);
}



// --- FUN_009dbae0 @ 009dbae0 (163 bytes) ---

void FUN_009dbae0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1bec6;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  ExceptionList = &local_10;
  FUN_004096a0(param_1,(int)pcVar2 - (int)(param_1 + 1));
  local_8 = 0;
  puVar3 = (undefined4 *)FUN_009db2b0(local_2c);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_009da180(puVar3);
    (**(code **)*puVar3)(1);
  }
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009dbb90 @ 009dbb90 (199 bytes) ---

undefined4 * __thiscall FUN_009dbb90(undefined4 *param_1,char *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  char *pcVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1bee3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0xf;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[4] = 0;
  param_1[5] = 1;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  puVar1 = param_1 + 0x11;
  *param_1 = TiXmlElement::vftable;
  param_1[0x13] = 0xffffffff;
  param_1[0x12] = 0xffffffff;
  param_1[0x14] = 0;
  *puVar1 = TiXmlAttribute::vftable;
  param_1[0x1c] = 0xf;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x23] = 0xf;
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  param_1[0x15] = 0;
  param_1[0x25] = puVar1;
  param_1[0x24] = puVar1;
  local_8 = 1;
  param_1[7] = 0;
  param_1[6] = 0;
  pcVar3 = param_2;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0(param_2,(int)pcVar3 - (int)(param_2 + 1));
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009dbc60 @ 009dbc60 (181 bytes) ---

undefined4 * __thiscall FUN_009dbc60(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1bf00;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[4] = 0;
  param_1[5] = 1;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  puVar1 = param_1 + 0x11;
  *param_1 = TiXmlElement::vftable;
  param_1[0x13] = 0xffffffff;
  param_1[0x12] = 0xffffffff;
  param_1[0x14] = 0;
  *puVar1 = TiXmlAttribute::vftable;
  param_1[0x1c] = 0xf;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x23] = 0xf;
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  param_1[0x15] = 0;
  param_1[0x25] = puVar1;
  param_1[0x24] = puVar1;
  local_8 = 1;
  param_1[7] = 0;
  param_1[6] = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009dbd20 @ 009dbd20 (251 bytes) ---

undefined1 __thiscall FUN_009dbd20(int param_1,FILE *param_2,undefined4 param_3)

{
  char **ppcVar1;
  undefined1 uVar2;
  FILE *pFVar3;
  errno_t eVar4;
  char *_Filename;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1bf12;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pFVar3 = param_2;
  do {
    ppcVar1 = &pFVar3->_ptr;
    pFVar3 = (FILE *)((int)&pFVar3->_ptr + 1);
  } while (*(char *)ppcVar1 != '\0');
  ExceptionList = &local_10;
  FUN_004096a0(param_2,(int)pFVar3 - (int)((int)&param_2->_ptr + 1));
  local_8 = 0;
  FUN_004095b0(local_2c,0,0xffffffff);
  if (*(uint *)(param_1 + 0x38) < 0x10) {
    _Filename = (char *)(param_1 + 0x24);
  }
  else {
    _Filename = *(char **)(param_1 + 0x24);
  }
  param_2 = (FILE *)0x0;
  eVar4 = _fopen_s(&param_2,_Filename,"rb");
  pFVar3 = param_2;
  if ((eVar4 == 0) && (param_2 != (FILE *)0x0)) {
    uVar2 = FUN_009da610(param_2,param_3);
    _fclose(pFVar3);
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    ExceptionList = local_10;
    return uVar2;
  }
  FUN_009dea00(2,0,0,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_009dbe30 @ 009dbe30 (391 bytes) ---

void __thiscall FUN_009dbe30(int param_1,FILE *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 ***pppuVar2;
  undefined4 ***pppuVar3;
  undefined *puVar4;
  undefined1 local_4c [4];
  undefined4 **local_48 [4];
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  undefined4 **local_2c [4];
  undefined4 local_1c;
  uint local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1bf2c;
  local_10 = ExceptionList;
  local_34 = 0xf;
  local_38 = 0;
  local_48[0] = (undefined4 **)((uint)local_48[0] & 0xffffff00);
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 **)((uint)local_2c[0] & 0xffffff00);
  local_8 = 1;
  ExceptionList = &local_10;
  FUN_009db7b0(param_1 + 0x14,local_4c);
  FUN_009db7b0(param_1 + 0x30,local_30);
  local_14[0] = 0x22;
  iVar1 = FUN_004ff830(local_14,0,1);
  if (iVar1 == -1) {
    if (param_2 != (FILE *)0x0) {
      pppuVar3 = (undefined4 ***)local_2c[0];
      if (local_18 < 0x10) {
        pppuVar3 = local_2c;
      }
      pppuVar2 = (undefined4 ***)local_48[0];
      if (local_34 < 0x10) {
        pppuVar2 = local_48;
      }
      _fprintf(param_2,"%s=\"%s\"",pppuVar2,pppuVar3);
    }
    if (param_4 == 0) goto LAB_009dbf7b;
    FUN_00404100(local_4c,0,0xffffffff);
    FUN_00404210(&DAT_00cb18b4,2);
    FUN_00404100(local_30,0,0xffffffff);
    puVar4 = &DAT_00cb18b0;
  }
  else {
    if (param_2 != (FILE *)0x0) {
      pppuVar3 = (undefined4 ***)local_2c[0];
      if (local_18 < 0x10) {
        pppuVar3 = local_2c;
      }
      pppuVar2 = (undefined4 ***)local_48[0];
      if (local_34 < 0x10) {
        pppuVar2 = local_48;
      }
      _fprintf(param_2,"%s=\'%s\'",pppuVar2,pppuVar3);
    }
    if (param_4 == 0) goto LAB_009dbf7b;
    FUN_00404100(local_4c,0,0xffffffff);
    FUN_00404210(&DAT_00cb18a4,2);
    FUN_00404100(local_30,0,0xffffffff);
    puVar4 = &DAT_00c5f8f0;
  }
  FUN_00404210(puVar4,1);
LAB_009dbf7b:
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c[0]);
  }
  local_1c = 0;
  local_2c[0] = (undefined4 **)((uint)local_2c[0] & 0xffffff00);
  local_18 = 0xf;
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009dbfc0 @ 009dbfc0 (250 bytes) ---

undefined4 * __thiscall FUN_009dbfc0(undefined4 *param_1,char *param_2,char *param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1bf5f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0xf;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[4] = 0;
  param_1[5] = 5;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *param_1 = TiXmlDeclaration::vftable;
  param_1[0x17] = 0xf;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x1e] = 0xf;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[0x25] = 0xf;
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  local_8 = 3;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_3,(int)pcVar2 - (int)(param_3 + 1));
  pcVar2 = param_4;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_4,(int)pcVar2 - (int)(param_4 + 1));
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009dc0c0 @ 009dc0c0 (199 bytes) ---

undefined4 * __thiscall
FUN_009dc0c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1bf92;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0xf;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[4] = 0;
  param_1[5] = 5;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *param_1 = TiXmlDeclaration::vftable;
  param_1[0x17] = 0xf;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x1e] = 0xf;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[0x25] = 0xf;
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  local_8 = 3;
  FUN_004095b0(param_2,0,0xffffffff);
  FUN_004095b0(param_3,0,0xffffffff);
  FUN_004095b0(param_4,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009dc190 @ 009dc190 (363 bytes) ---

void __thiscall FUN_009dc190(int param_1,FILE *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if (param_2 != (FILE *)0x0) {
    _fprintf(param_2,"<?xml ");
  }
  if (param_4 != 0) {
    FUN_00404210("<?xml ",6);
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    if (param_2 != (FILE *)0x0) {
      if (*(uint *)(param_1 + 0x5c) < 0x10) {
        iVar1 = param_1 + 0x48;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x48);
      }
      _fprintf(param_2,"version=\"%s\" ",iVar1);
    }
    if (param_4 != 0) {
      FUN_00404210("version=\"",9);
      FUN_00404100(param_1 + 0x44,0,0xffffffff);
      FUN_00404210(&DAT_00cb1904,2);
    }
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    if (param_2 != (FILE *)0x0) {
      if (*(uint *)(param_1 + 0x78) < 0x10) {
        iVar1 = param_1 + 100;
      }
      else {
        iVar1 = *(int *)(param_1 + 100);
      }
      _fprintf(param_2,"encoding=\"%s\" ",iVar1);
    }
    if (param_4 != 0) {
      FUN_00404210("encoding=\"",10);
      FUN_00404100(param_1 + 0x60,0,0xffffffff);
      FUN_00404210(&DAT_00cb1904,2);
    }
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    if (param_2 != (FILE *)0x0) {
      if (*(uint *)(param_1 + 0x94) < 0x10) {
        iVar1 = param_1 + 0x80;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x80);
      }
      _fprintf(param_2,"standalone=\"%s\" ",iVar1);
    }
    if (param_4 != 0) {
      FUN_00404210("standalone=\"",0xc);
      FUN_00404100(param_1 + 0x7c,0,0xffffffff);
      FUN_00404210(&DAT_00cb1904,2);
    }
  }
  if (param_2 != (FILE *)0x0) {
    _fprintf(param_2,"?>");
  }
  if (param_4 != 0) {
    FUN_00404210(&DAT_00cb18c0,2);
  }
  return;
}



// --- FUN_009dc300 @ 009dc300 (80 bytes) ---

void __thiscall FUN_009dc300(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (*(uint *)(param_1 + 0x38) < 0x10) {
    pcVar3 = (char *)(param_1 + 0x24);
  }
  else {
    pcVar3 = *(char **)(param_1 + 0x24);
  }
  pcVar2 = pcVar3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar3,(int)pcVar2 - (int)(pcVar3 + 1));
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
  return;
}



// --- FUN_009dc350 @ 009dc350 (160 bytes) ---

undefined4 * __fastcall FUN_009dc350(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1bfaf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0xf;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *param_1 = TiXmlDocument::vftable;
  param_1[0x19] = 0xf;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x1c] = 0xffffffff;
  param_1[0x1b] = 0xffffffff;
  local_8 = 1;
  param_1[0x1a] = 4;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009dc3f0 @ 009dc3f0 (199 bytes) ---

undefined4 * __thiscall FUN_009dc3f0(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1bfcc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0xf;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *param_1 = TiXmlDocument::vftable;
  param_1[0x19] = 0xf;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x1c] = 0xffffffff;
  param_1[0x1b] = 0xffffffff;
  local_8 = 1;
  param_1[0x1a] = 4;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009dc4c0 @ 009dc4c0 (180 bytes) ---

undefined4 * __thiscall FUN_009dc4c0(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1bfe9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0xf;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *param_1 = TiXmlDocument::vftable;
  param_1[0x19] = 0xf;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x1c] = 0xffffffff;
  param_1[0x1b] = 0xffffffff;
  local_8 = 1;
  param_1[0x1a] = 4;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009dc580 @ 009dc580 (43 bytes) ---

void __thiscall FUN_009dc580(int param_1,undefined4 param_2)

{
  if (0xf < *(uint *)(param_1 + 0x38)) {
    FUN_009dbd20(*(undefined4 *)(param_1 + 0x24),param_2);
    return;
  }
  FUN_009dbd20(param_1 + 0x24,param_2);
  return;
}



// --- FUN_009dc5b0 @ 009dc5b0 (110 bytes) ---

void __thiscall FUN_009dc5b0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  FUN_009dc300(param_2);
  *(undefined1 *)(param_2 + 0x44) = *(undefined1 *)(param_1 + 0x44);
  *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_1 + 0x48);
  FUN_004095b0(param_1 + 0x4c,0,0xffffffff);
  *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_2 + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined1 *)(param_2 + 0x74) = *(undefined1 *)(param_1 + 0x74);
  for (piVar1 = *(int **)(param_1 + 0x18); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x10]) {
    uVar2 = (**(code **)(*piVar1 + 0x3c))();
    FUN_009da1e0(uVar2);
  }
  return;
}



// --- FUN_009dc620 @ 009dc620 (121 bytes) ---

int FUN_009dc620(void)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1bffe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x78);
  local_8 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_009dc350();
  }
  local_8 = 0xffffffff;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_009dc5b0(iVar1);
  ExceptionList = local_10;
  return iVar1;
}



// --- FUN_009dc6a0 @ 009dc6a0 (69 bytes) ---

void FUN_009dc6a0(undefined4 param_1)

{
  char cVar1;
  char *pcVar2;
  char local_44 [64];
  
  FUN_009dd700(local_44,0x40,&DAT_00c48228,param_1);
  pcVar2 = local_44;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(local_44,(int)pcVar2 - (int)(local_44 + 1));
  return;
}



// --- FUN_009dc6f0 @ 009dc6f0 (89 bytes) ---

void FUN_009dc6f0(undefined8 param_1)

{
  char cVar1;
  char *pcVar2;
  char local_104 [256];
  
  FUN_009dd700(local_104,0x100,&DAT_00cb19a4,param_1);
  pcVar2 = local_104;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(local_104,(int)pcVar2 - (int)(local_104 + 1));
  return;
}



// --- FUN_009dc750 @ 009dc750 (9 bytes) ---

void FUN_009dc750(void)

{
  FUN_009dc300();
  return;
}



// --- FUN_009dc760 @ 009dc760 (93 bytes) ---

undefined4 * FUN_009dc760(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0xffffffff;
    puVar1[1] = 0xffffffff;
    puVar1[3] = 0;
    puVar1[0xe] = 0xf;
    puVar1[0xd] = 0;
    *(undefined1 *)(puVar1 + 9) = 0;
    puVar1[4] = 0;
    puVar1[5] = 2;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    *puVar1 = TiXmlComment::vftable;
    FUN_009dc300(puVar1);
    return puVar1;
  }
  return (undefined4 *)0x0;
}



// --- FUN_009dc7c0 @ 009dc7c0 (28 bytes) ---

void __thiscall FUN_009dc7c0(int param_1,int param_2)

{
  FUN_009dc300(param_2);
  *(undefined1 *)(param_2 + 0x44) = *(undefined1 *)(param_1 + 0x44);
  return;
}



// --- FUN_009dc7e0 @ 009dc7e0 (132 bytes) ---

int __fastcall FUN_009dc7e0(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c013;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x48);
  local_8 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_009ddba0(&DAT_00c4f132);
  }
  local_8 = 0xffffffff;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_009dc300(iVar1);
  *(undefined1 *)(iVar1 + 0x44) = *(undefined1 *)(param_1 + 0x44);
  ExceptionList = local_10;
  return iVar1;
}



// --- FUN_009dc870 @ 009dc870 (70 bytes) ---

void __thiscall FUN_009dc870(int param_1,undefined4 param_2)

{
  FUN_009dc300(param_2);
  FUN_004095b0(param_1 + 0x44,0,0xffffffff);
  FUN_004095b0(param_1 + 0x60,0,0xffffffff);
  FUN_004095b0(param_1 + 0x7c,0,0xffffffff);
  return;
}



// --- FUN_009dc8c0 @ 009dc8c0 (52 bytes) ---

int FUN_009dc8c0(void)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x98);
  if (iVar1 != 0) {
    iVar1 = FUN_009dd8d0();
    if (iVar1 != 0) {
      FUN_009dc870(iVar1);
      return iVar1;
    }
  }
  return 0;
}



// --- FUN_009dc900 @ 009dc900 (9 bytes) ---

void FUN_009dc900(void)

{
  FUN_009dc300();
  return;
}



// --- FUN_009dc910 @ 009dc910 (93 bytes) ---

undefined4 * FUN_009dc910(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0xffffffff;
    puVar1[1] = 0xffffffff;
    puVar1[3] = 0;
    puVar1[0xe] = 0xf;
    puVar1[0xd] = 0;
    *(undefined1 *)(puVar1 + 9) = 0;
    puVar1[4] = 0;
    puVar1[5] = 3;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    *puVar1 = TiXmlUnknown::vftable;
    FUN_009dc300(puVar1);
    return puVar1;
  }
  return (undefined4 *)0x0;
}



// --- FUN_009dc970 @ 009dc970 (134 bytes) ---

undefined4 * __thiscall FUN_009dc970(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009db2b0(param_2);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_00401370(0x54);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1[2] = 0xffffffff;
      puVar1[1] = 0xffffffff;
      puVar1[3] = 0;
      *puVar1 = TiXmlAttribute::vftable;
      puVar1[10] = 0;
      puVar1[0xb] = 0xf;
      *(undefined1 *)(puVar1 + 6) = 0;
      puVar1[0x12] = 0xf;
      puVar1[0x11] = 0;
      *(undefined1 *)(puVar1 + 0xd) = 0;
      puVar1[4] = 0;
      puVar1[0x14] = 0;
      puVar1[0x13] = 0;
    }
    puVar1[0x14] = param_1;
    puVar1[0x13] = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 **)(*(int *)(param_1 + 0x4c) + 0x50) = puVar1;
    *(undefined4 **)(param_1 + 0x4c) = puVar1;
    FUN_004095b0(param_2,0,0xffffffff);
  }
  return puVar1;
}



// --- FUN_009dca00 @ 009dca00 (149 bytes) ---

undefined4 * __thiscall FUN_009dca00(int param_1,char *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  puVar2 = (undefined4 *)FUN_009dabd0(param_2);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_00401370(0x54);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[2] = 0xffffffff;
      puVar2[1] = 0xffffffff;
      puVar2[3] = 0;
      *puVar2 = TiXmlAttribute::vftable;
      puVar2[10] = 0;
      puVar2[0xb] = 0xf;
      *(undefined1 *)(puVar2 + 6) = 0;
      puVar2[0x12] = 0xf;
      puVar2[0x11] = 0;
      *(undefined1 *)(puVar2 + 0xd) = 0;
      puVar2[4] = 0;
      puVar2[0x14] = 0;
      puVar2[0x13] = 0;
    }
    puVar2[0x14] = param_1;
    puVar2[0x13] = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 **)(*(int *)(param_1 + 0x4c) + 0x50) = puVar2;
    *(undefined4 **)(param_1 + 0x4c) = puVar2;
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(param_2,(int)pcVar3 - (int)(param_2 + 1));
  }
  return puVar2;
}



// --- FUN_009dcaa0 @ 009dcaa0 (130 bytes) ---

undefined4 FUN_009dcaa0(undefined4 param_1,int *param_2)

{
  undefined1 local_70 [12];
  undefined1 local_64 [84];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c025;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ddc80();
  local_8 = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  (**(code **)(*param_2 + 0x40))(local_70);
  FUN_00404100(local_64,0,0xffffffff);
  FUN_009dda80();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009dcb30 @ 009dcb30 (297 bytes) ---

undefined4 __thiscall FUN_009dcb30(int param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      FUN_00404100(param_1 + 0x28,0,0xffffffff);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 4));
  }
  FUN_00404210(&DAT_00c5f694,1);
  if (*(uint *)(param_2 + 0x38) < 0x10) {
    pcVar3 = (char *)(param_2 + 0x24);
  }
  else {
    pcVar3 = *(char **)(param_2 + 0x24);
  }
  pcVar2 = pcVar3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(pcVar3,(int)pcVar2 - (int)(pcVar3 + 1));
  if (param_3 != 0) {
    do {
      FUN_00404210(&DAT_00c538ac,1);
      FUN_009dbe30(0,0,param_1 + 0xc);
      param_3 = *(int *)(param_3 + 0x50);
      if ((*(int *)(param_3 + 0x44) == 0) && (*(int *)(param_3 + 0x28) == 0)) break;
    } while (param_3 != 0);
  }
  if (*(int *)(param_2 + 0x18) == 0) {
    FUN_00404210(&DAT_00cb16d0,3);
    FUN_00404100(param_1 + 0x44,0,0xffffffff);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    return 1;
  }
  FUN_00404210(&DAT_00c5f68c,1);
  iVar4 = (**(code **)(**(int **)(param_2 + 0x18) + 0x30))();
  if (((iVar4 != 0) && (*(int **)(param_2 + 0x1c) == *(int **)(param_2 + 0x18))) &&
     (iVar4 = (**(code **)(**(int **)(param_2 + 0x18) + 0x30))(), *(char *)(iVar4 + 0x44) == '\0'))
  {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    *(undefined1 *)(param_1 + 8) = 1;
    return 1;
  }
  FUN_00404100(param_1 + 0x44,0,0xffffffff);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return 1;
}



// --- FUN_009dcc60 @ 009dcc60 (138 bytes) ---

undefined4 __thiscall FUN_009dcc60(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  if (*(int *)(param_2 + 0x18) != 0) {
    if (*(char *)(param_1 + 8) == '\0') {
      FUN_009ddd40();
    }
    else {
      *(undefined1 *)(param_1 + 8) = 0;
    }
    FUN_00404210(&DAT_00cb19a8,2);
    if (*(uint *)(param_2 + 0x38) < 0x10) {
      pcVar3 = (char *)(param_2 + 0x24);
    }
    else {
      pcVar3 = *(char **)(param_2 + 0x24);
    }
    pcVar2 = pcVar3;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    FUN_00404210(pcVar3,(int)pcVar2 - (int)(pcVar3 + 1));
    FUN_00404210(&DAT_00c5f68c,1);
    FUN_00404100(param_1 + 0x44,0,0xffffffff);
  }
  return 1;
}



// --- FUN_009dccf0 @ 009dccf0 (334 bytes) ---

undefined4 __thiscall FUN_009dccf0(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c03f;
  local_10 = ExceptionList;
  if (*(char *)(param_2 + 0x44) == '\0') {
    if (*(char *)(param_1 + 8) == '\0') {
      ExceptionList = &local_10;
      FUN_009ddd40();
      local_14 = 0xf;
      local_18 = 0;
      local_28 = local_28 & 0xffffff00;
      local_8 = 1;
      FUN_009db7b0(param_2 + 0x20,local_2c);
      FUN_00404100(local_2c,0,0xffffffff);
      puVar4 = (undefined1 *)(param_1 + 0x44);
    }
    else {
      local_14 = 0xf;
      local_18 = 0;
      local_28 = local_28 & 0xffffff00;
      local_8 = 0;
      ExceptionList = &local_10;
      FUN_009db7b0(param_2 + 0x20,local_2c);
      puVar4 = local_2c;
    }
    FUN_00404100(puVar4,0,0xffffffff);
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
  else {
    iVar5 = 0;
    ExceptionList = &local_10;
    if (0 < *(int *)(param_1 + 4)) {
      ExceptionList = &local_10;
      do {
        FUN_00404100(param_1 + 0x28,0,0xffffffff);
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(param_1 + 4));
    }
    FUN_00404210(&DAT_00cb19b0,9);
    if (*(uint *)(param_2 + 0x38) < 0x10) {
      pcVar3 = (char *)(param_2 + 0x24);
    }
    else {
      pcVar3 = *(char **)(param_2 + 0x24);
    }
    pcVar2 = pcVar3;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    FUN_00404210(pcVar3,(int)pcVar2 - (int)(pcVar3 + 1));
    FUN_00404210(&DAT_00cb19ac,3);
    FUN_00404100(param_1 + 0x44,0,0xffffffff);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_009dce50 @ 009dce50 (81 bytes) ---

undefined4 __thiscall FUN_009dce50(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      FUN_00404100(param_1 + 0x28,0,0xffffffff);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 4));
  }
  (**(code **)(*param_2 + 0x48))(0,0,param_1 + 0xc);
  FUN_00404100(param_1 + 0x44,0,0xffffffff);
  return 1;
}



// --- FUN_009dceb0 @ 009dceb0 (138 bytes) ---

undefined4 __thiscall FUN_009dceb0(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      FUN_00404100(param_1 + 0x28,0,0xffffffff);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 4));
  }
  FUN_00404210(&DAT_00cb19c0,4);
  if (*(uint *)(param_2 + 0x38) < 0x10) {
    pcVar3 = (char *)(param_2 + 0x24);
  }
  else {
    pcVar3 = *(char **)(param_2 + 0x24);
  }
  pcVar2 = pcVar3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(pcVar3,(int)pcVar2 - (int)(pcVar3 + 1));
  FUN_00404210(&DAT_00cb19bc,3);
  FUN_00404100(param_1 + 0x44,0,0xffffffff);
  return 1;
}



// --- FUN_009dcf40 @ 009dcf40 (138 bytes) ---

undefined4 __thiscall FUN_009dcf40(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      FUN_00404100(param_1 + 0x28,0,0xffffffff);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 4));
  }
  FUN_00404210(&DAT_00c5f694,1);
  if (*(uint *)(param_2 + 0x38) < 0x10) {
    pcVar3 = (char *)(param_2 + 0x24);
  }
  else {
    pcVar3 = *(char **)(param_2 + 0x24);
  }
  pcVar2 = pcVar3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(pcVar3,(int)pcVar2 - (int)(pcVar3 + 1));
  FUN_00404210(&DAT_00c5f68c,1);
  FUN_00404100(param_1 + 0x44,0,0xffffffff);
  return 1;
}




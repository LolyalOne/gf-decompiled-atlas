// Address:   0x0040a800
// Name:      tls_callback_0
// Size:      67 bytes
// Signature: undefined tls_callback_0()
// Callers:   (none / indirect)


void tls_callback_0(undefined4 param_1,int param_2)

{
  LPVOID pvVar1;
  
  if ((param_2 == 3) && (DAT_00d6eed8 != (code *)0x0)) {
    pvVar1 = TlsGetValue(DAT_00d6eedc);
    TlsSetValue(DAT_00d6eedc,(LPVOID)0x0);
    if (pvVar1 != (LPVOID)0x0) {
      (*DAT_00d6eed8)(pvVar1);
    }
  }
  return;
}


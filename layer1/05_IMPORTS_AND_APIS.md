# DLL Imports & External APIs (Zero-Rounding)

Total imported symbols: `344` across `13` DLLs.

## DLL Summary
| DLL | Symbols | Total XRefs |
|---|---:|---:|
| `KERNEL32.DLL` | `157` | `1531` |
| `USER32.DLL` | `62` | `264` |
| `ALAUDIO.DLL` | `56` | `151` |
| `WS2_32.DLL` | `16` | `44` |
| `GDI32.DLL` | `14` | `54` |
| `ADVAPI32.DLL` | `14` | `20` |
| `IMM32.DLL` | `7` | `10` |
| `WINMM.DLL` | `7` | `11` |
| `VERSION.DLL` | `6` | `17` |
| `SHELL32.DLL` | `2` | `15` |
| `DINPUT8.DLL` | `1` | `1` |
| `IPHLPAPI.DLL` | `1` | `2` |
| `PSAPI.DLL` | `1` | `1` |

## `KERNEL32.DLL` (`157` symbols)
| Symbol | IAT | XRefs |
|---|---|---:|
| `GetCurrentThreadId` | `0x00c442c8;0x0046a667` | `368` |
| `LeaveCriticalSection` | `0x00c442e4;0x0046a69a` | `95` |
| `EnterCriticalSection` | `0x00c442e8;0x0046a661` | `71` |
| `GetLastError` | `0x00c44338;0x00bca832` | `65` |
| `GetProcAddress` | `0x00c442cc` | `60` |
| `GetTickCount` | `0x00c441bc;0x00a49fba;0x00a49fc1` | `48` |
| `WideCharToMultiByte` | `0x00c441f8` | `38` |
| `MultiByteToWideChar` | `0x00c44354` | `36` |
| `InterlockedDecrement` | `0x00c44240;0x004e27e9` | `30` |
| `DeleteCriticalSection` | `0x00c442ec;0x00c3e3a5` | `29` |
| `OutputDebugStringA` | `0x00c4420c` | `27` |
| `InitializeCriticalSection` | `0x00c442f0;0x00c37c05;0x00c390a5;0x00c38855;0x00c395d5;0x00c389f5;0x00c38595;0x00c3a125;0x00c39fd5;0x00c39ff5;0x00c39f15` | `24` |
| `CloseHandle` | `0x00c4432c` | `23` |
| `GetCurrentProcess` | `0x00c442a4` | `22` |
| `GetModuleHandleA` | `0x00c442bc` | `21` |
| `LoadLibraryA` | `0x00c442c4` | `18` |
| `GetLocaleInfoA` | `0x00c44198` | `16` |
| `GetProcessHeap` | `0x00c44264` | `16` |
| `InterlockedIncrement` | `0x00c44248` | `15` |
| `FreeLibrary` | `0x00c44260` | `14` |
| `FindClose` | `0x00c44300` | `14` |
| `Sleep` | `0x00c44328` | `14` |
| `FindFirstFileA` | `0x00c442f8` | `12` |
| `GetFullPathNameA` | `0x00c44250` | `11` |
| `HeapFree` | `0x00c44270` | `11` |
| `VirtualFree` | `0x00c44320` | `11` |
| `IsDBCSLeadByteEx` | `0x00c44210` | `10` |
| `DeleteFileA` | `0x00c44278` | `10` |
| `CreateFileA` | `0x00c44334` | `10` |
| `TlsGetValue` | `0x00c44314` | `9` |
| `HeapAlloc` | `0x00c44268` | `8` |
| `GetFileAttributesA` | `0x00c44294` | `8` |
| `CreateDirectoryA` | `0x00c44298` | `8` |
| `GetModuleFileNameA` | `0x00c442c0` | `8` |
| `WriteFile` | `0x00c44330` | `8` |
| `LCMapStringW` | `0x00c44350` | `8` |
| `GetLocaleInfoW` | `0x00c441b0` | `7` |
| `GetCPInfo` | `0x00c44238` | `7` |
| `GetVersionExA` | `0x00c4426c` | `7` |
| `SetUnhandledExceptionFilter` | `0x00c44288;0x004e9166` | `7` |
| `FindNextFileA` | `0x00c442fc` | `7` |
| `TlsAlloc` | `0x00c44310;0x004e2593;0x00c39d50` | `7` |
| `TlsSetValue` | `0x00c4431c` | `7` |
| `VirtualAlloc` | `0x00c44324` | `7` |
| `LCMapStringA` | `0x00c44358` | `7` |
| `GetEnvironmentStringsW` | `0x00c441d4` | `6` |
| `WaitForSingleObject` | `0x00c442d8` | `6` |
| `InterlockedCompareExchange` | `0x00c44308` | `6` |
| `GetSystemInfo` | `0x00c44318` | `6` |
| `GetSystemTimeAsFileTime` | `0x00c44360` | `6` |
| `IsProcessorFeaturePresent` | `0x00c44388` | `6` |
| `IsBadReadPtr` | `0x00c443b8` | `6` |
| `WriteProcessMemory` | `0x00c443d0` | `6` |
| `SetProcessWorkingSetSize` | `0x00c443e0` | `6` |
| `ReadFile` | `0x00c44184` | `5` |
| `GetStringTypeW` | `0x00c44190` | `5` |
| `CompareStringW` | `0x00c441a8` | `5` |
| `GetFileType` | `0x00c441e4` | `5` |
| `GetProcessHeaps` | `0x00c44340` | `5` |
| `GetCurrentDirectoryA` | `0x00c4435c` | `5` |
| `VirtualProtect` | `0x00c443d4` | `5` |
| `FreeEnvironmentStringsA` | `0x00c441e0` | `4` |
| `CreateFileW` | `0x00c44228` | `4` |
| `ExitProcess` | `0x00c4424c` | `4` |
| `FileTimeToLocalFileTime` | `0x00c44258` | `4` |
| `FileTimeToSystemTime` | `0x00c4425c` | `4` |
| `InterlockedExchange` | `0x00c4430c` | `4` |
| `GetCurrentProcessId` | `0x00c44368` | `4` |
| `HeapSize` | `0x00c443a8` | `4` |
| `EnumSystemLocalesA` | `0x00c4419c` | `3` |
| `GetStdHandle` | `0x00c441f4` | `3` |
| `OpenProcess` | `0x00c44200` | `3` |
| `GetFileSize` | `0x00c4421c` | `3` |
| `SetLastError` | `0x00c44244` | `3` |
| `RaiseException` | `0x00c4427c` | `3` |
| `TerminateProcess` | `0x00c44284` | `3` |
| `UnhandledExceptionFilter` | `0x00c4428c` | `3` |
| `RtlUnwind` | `0x00c44290` | `3` |
| `TlsFree` | `0x00c442b8` | `3` |
| `QueryPerformanceCounter` | `0x00c442d4` | `3` |
| `VirtualQuery` | `0x00c442f4` | `3` |
| `WritePrivateProfileStringA` | `0x00c44398` | `3` |
| `MulDiv` | `0x00c4439c` | `3` |
| `GetExitCodeThread` | `0x00c443b4` | `3` |
| `GetEnvironmentVariableA` | `0x00c443d8` | `3` |
| `SetFilePointer` | `0x00c44188` | `2` |
| `GetStringTypeA` | `0x00c4418c` | `2` |
| `CompareStringA` | `0x00c441a4` | `2` |
| `SetEnvironmentVariableA` | `0x00c441ac` | `2` |
| `SetStdHandle` | `0x00c441c0` | `2` |
| `GetTimeZoneInformation` | `0x00c441c8` | `2` |
| `FreeEnvironmentStringsW` | `0x00c441d8` | `2` |
| `GetEnvironmentStrings` | `0x00c441dc` | `2` |
| `IsValidCodePage` | `0x00c441fc` | `2` |
| `GlobalFree` | `0x00c44230` | `2` |
| `GetDriveTypeA` | `0x00c44254` | `2` |
| `IsDebuggerPresent` | `0x00c44280` | `2` |
| `GetProcessAffinityMask` | `0x00c442a8` | `2` |
| `QueryPerformanceFrequency` | `0x00c442d0` | `2` |
| `ReleaseSemaphore` | `0x00c442dc` | `2` |
| `SwitchToThread` | `0x00c44304` | `2` |
| `SetEndOfFile` | `0x00c4433c` | `2` |
| `HeapLock` | `0x00c44344` | `2` |
| `HeapWalk` | `0x00c44348` | `2` |
| `HeapUnlock` | `0x00c4434c` | `2` |
| `GetStartupInfoA` | `0x00c44364` | `2` |
| `UnmapViewOfFile` | `0x00c44378` | `2` |
| `RemoveDirectoryA` | `0x00c44384` | `2` |
| `GlobalMemoryStatusEx` | `0x00c4438c` | `2` |
| `GlobalAlloc` | `0x00c443ac` | `2` |
| `TerminateThread` | `0x00c443b0` | `2` |
| `LocalFree` | `0x00c443c0` | `2` |
| `GetUserDefaultLangID` | `0x00c443cc` | `2` |
| `ReleaseMutex` | `0x00c443e8` | `2` |
| `GlobalUnlock` | `0x00c443f0` | `2` |
| `GlobalLock` | `0x00c443f4` | `2` |
| `GetUserDefaultLCID` | `0x00c44194` | `1` |
| `IsValidLocale` | `0x00c441a0` | `1` |
| `WriteConsoleA` | `0x00c441b4` | `1` |
| `GetConsoleOutputCP` | `0x00c441b8` | `1` |
| `FlushFileBuffers` | `0x00c441c4` | `1` |
| `HeapCreate` | `0x00c441cc` | `1` |
| `HeapDestroy` | `0x00c441d0` | `1` |
| `SetHandleCount` | `0x00c441e8` | `1` |
| `GetConsoleMode` | `0x00c441ec` | `1` |
| `GetConsoleCP` | `0x00c441f0` | `1` |
| `Process32Next` | `0x00c44204` | `1` |
| `Process32First` | `0x00c44208` | `1` |
| `GetModuleFileNameW` | `0x00c44214` | `1` |
| `GetSystemTime` | `0x00c44218` | `1` |
| `lstrcmpiA` | `0x00c44220` | `1` |
| `GetOEMCP` | `0x00c44224` | `1` |
| `GlobalMemoryStatus` | `0x00c4422c` | `1` |
| `GetACP` | `0x00c44234` | `1` |
| `GetCurrentThread` | `0x00c4423c` | `1` |
| `GetCommandLineA` | `0x00c44274` | `1` |
| `SetThreadAffinityMask` | `0x00c4429c` | `1` |
| `CreateThread` | `0x00c442a0` | `1` |
| `ResumeThread` | `0x00c442ac` | `1` |
| `SuspendThread` | `0x00c442b0` | `1` |
| `SetThreadPriority` | `0x00c442b4` | `1` |
| `CreateSemaphoreA` | `0x00c442e0` | `1` |
| `WriteConsoleW` | `0x00c4436c` | `1` |
| `SetEnvironmentVariableW` | `0x00c44370` | `1` |
| `MoveFileA` | `0x00c44374` | `1` |
| `CreateFileMappingA` | `0x00c4437c` | `1` |
| `MapViewOfFile` | `0x00c44380` | `1` |
| `GetPrivateProfileStringA` | `0x00c44390` | `1` |
| `GetPrivateProfileIntA` | `0x00c44394` | `1` |
| `IsDBCSLeadByte` | `0x00c443a0` | `1` |
| `ReadProcessMemory` | `0x00c443a4` | `1` |
| `GetSystemDirectoryA` | `0x00c443bc` | `1` |
| `SetFileAttributesA` | `0x00c443c4` | `1` |
| `GetLocalTime` | `0x00c443c8` | `1` |
| `FormatMessageA` | `0x00c443dc` | `1` |
| `CreateMutexA` | `0x00c443e4` | `1` |
| `QueryDosDeviceA` | `0x00c443ec` | `1` |

## `USER32.DLL` (`62` symbols)
| Symbol | IAT | XRefs |
|---|---|---:|
| `SendMessageA` | `0x00c44444` | `40` |
| `MessageBoxA` | `0x00c444b4` | `16` |
| `DrawTextA` | `0x00c44454` | `15` |
| `PostMessageA` | `0x00c44428` | `13` |
| `GetWindowLongA` | `0x00c4443c` | `12` |
| `wsprintfA` | `0x00c4446c` | `12` |
| `SetWindowLongA` | `0x00c44434` | `11` |
| `PostQuitMessage` | `0x00c4442c` | `10` |
| `CreateWindowExA` | `0x00c444e4` | `10` |
| `SystemParametersInfoA` | `0x00c4449c` | `7` |
| `UpdateWindow` | `0x00c444f0` | `6` |
| `SetFocus` | `0x00c444f4` | `6` |
| `GetSystemMetrics` | `0x00c44500` | `6` |
| `FindWindowA` | `0x00c44504` | `6` |
| `KillTimer` | `0x00c44424` | `5` |
| `SetWindowPos` | `0x00c44430` | `5` |
| `MessageBoxExA` | `0x00c4444c` | `5` |
| `SetWindowTextA` | `0x00c44458` | `5` |
| `EnumDisplaySettingsA` | `0x00c4447c` | `5` |
| `ShowWindow` | `0x00c444ec` | `5` |
| `DefWindowProcA` | `0x00c44438` | `4` |
| `ClientToScreen` | `0x00c44484` | `4` |
| `DestroyWindow` | `0x00c444f8` | `4` |
| `IsWindow` | `0x00c44480` | `3` |
| `GetUserObjectInformationW` | `0x00c44414` | `2` |
| `SetTimer` | `0x00c44420` | `2` |
| `CloseClipboard` | `0x00c4445c` | `2` |
| `OpenClipboard` | `0x00c44468` | `2` |
| `GetClientRect` | `0x00c44488` | `2` |
| `MoveWindow` | `0x00c44494` | `2` |
| `ChangeDisplaySettingsA` | `0x00c44498` | `2` |
| `PeekMessageA` | `0x00c444c4` | `2` |
| `TranslateMessage` | `0x00c444c8` | `2` |
| `GetWindowThreadProcessId` | `0x00c444d4` | `2` |
| `RegisterClassA` | `0x00c444e0` | `2` |
| `GetDesktopWindow` | `0x00c44410` | `1` |
| `GetProcessWindowStation` | `0x00c44418` | `1` |
| `GetParent` | `0x00c4441c` | `1` |
| `AdjustWindowRectEx` | `0x00c44440` | `1` |
| `SetCursor` | `0x00c44448` | `1` |
| `MessageBoxExW` | `0x00c44450` | `1` |
| `SetClipboardData` | `0x00c44460` | `1` |
| `EmptyClipboard` | `0x00c44464` | `1` |
| `PtInRect` | `0x00c44470` | `1` |
| `SetRect` | `0x00c44474` | `1` |
| `RegisterClassExA` | `0x00c44478` | `1` |
| `GetClipboardData` | `0x00c4448c` | `1` |
| `GetKeyState` | `0x00c44490` | `1` |
| `ScreenToClient` | `0x00c444a0` | `1` |
| `GetCursorPos` | `0x00c444a4` | `1` |
| `ReleaseDC` | `0x00c444a8` | `1` |
| `GetDC` | `0x00c444ac` | `1` |
| `GetWindowRect` | `0x00c444b0` | `1` |
| `GetAsyncKeyState` | `0x00c444b8` | `1` |
| `GetActiveWindow` | `0x00c444bc` | `1` |
| `GetLastActivePopup` | `0x00c444c0` | `1` |
| `TranslateAcceleratorA` | `0x00c444cc` | `1` |
| `DispatchMessageA` | `0x00c444d0` | `1` |
| `LoadIconA` | `0x00c444d8` | `1` |
| `LoadCursorA` | `0x00c444dc` | `1` |
| `SetClassLongA` | `0x00c444e8` | `1` |
| `UnregisterClassA` | `0x00c444fc` | `1` |

## `ALAUDIO.DLL` (`56` symbols)
| Symbol | IAT | XRefs |
|---|---|---:|
| `alSourcef` | `0x00c44044` | `15` |
| `alGetError` | `0x00c44064;0x00a20290` | `14` |
| `alGetSourcef` | `0x00c44040` | `13` |
| `Ordinal_400` | `0x00c44118` | `11` |
| `Ordinal_200` | `0x00c440a8` | `10` |
| `alSourcei` | `0x00c44048` | `8` |
| `alGetEnumValue` | `0x00c440e4` | `6` |
| `alDeleteBuffers` | `0x00c440e8` | `6` |
| `alSource3f` | `0x00c440f4` | `4` |
| `alGetSourcei` | `0x00c4408c` | `3` |
| `alGetSource3f` | `0x00c440b8` | `3` |
| `alBufferData` | `0x00c440ec` | `3` |
| `alGenBuffers` | `0x00c440f0` | `3` |
| `alListenerfv` | `0x00c44108` | `3` |
| `alSourceRewind` | `0x00c4403c` | `2` |
| `alIsSource` | `0x00c4404c` | `2` |
| `alcMakeContextCurrent` | `0x00c44070;0x00a20218` | `2` |
| `Ordinal_604` | `0x00c4409c` | `2` |
| `Ordinal_143` | `0x00c440d4` | `2` |
| `alSourcePlay` | `0x00c44100` | `2` |
| `alGetListener3f` | `0x00c44110` | `2` |
| `alSourcePause` | `0x00c44050` | `1` |
| `alSourceStop` | `0x00c44054` | `1` |
| `alDeleteSources` | `0x00c44058` | `1` |
| `alcDestroyContext` | `0x00c4405c` | `1` |
| `alcCloseDevice` | `0x00c44060` | `1` |
| `alcOpenDevice` | `0x00c44068;0x00a201f5` | `1` |
| `alcCreateContext` | `0x00c4406c;0x00a2020e` | `1` |
| `alcGetError` | `0x00c44074;0x00a20222` | `1` |
| `alDistanceModel` | `0x00c44078;0x00a20234` | `1` |
| `Ordinal_403` | `0x00c4407c` | `1` |
| `Ordinal_401` | `0x00c44080` | `1` |
| `Ordinal_406` | `0x00c44084` | `1` |
| `Ordinal_402` | `0x00c44088` | `1` |
| `Ordinal_603` | `0x00c44090` | `1` |
| `Ordinal_602` | `0x00c44094` | `1` |
| `Ordinal_601` | `0x00c44098` | `1` |
| `Ordinal_202` | `0x00c440a0` | `1` |
| `Ordinal_205` | `0x00c440a4` | `1` |
| `Ordinal_204` | `0x00c440ac` | `1` |
| `Ordinal_201` | `0x00c440b0` | `1` |
| `Ordinal_203` | `0x00c440b4` | `1` |
| `Ordinal_153` | `0x00c440bc` | `1` |
| `Ordinal_144` | `0x00c440c0` | `1` |
| `Ordinal_145` | `0x00c440c4` | `1` |
| `Ordinal_146` | `0x00c440c8` | `1` |
| `Ordinal_147` | `0x00c440cc` | `1` |
| `Ordinal_148` | `0x00c440d0` | `1` |
| `Ordinal_152` | `0x00c440d8` | `1` |
| `Ordinal_150` | `0x00c440dc` | `1` |
| `Ordinal_151` | `0x00c440e0` | `1` |
| `alSourceQueueBuffers` | `0x00c440f8` | `1` |
| `alGenSources` | `0x00c440fc` | `1` |
| `alGetListenerfv` | `0x00c44104` | `1` |
| `alListener3f` | `0x00c4410c` | `1` |
| `Ordinal_600` | `0x00c44114` | `1` |

## `WS2_32.DLL` (`16` symbols)
| Symbol | IAT | XRefs |
|---|---|---:|
| `Ordinal_12` | `0x00c44558` | `10` |
| `Ordinal_111` | `0x00c44568` | `7` |
| `Ordinal_101` | `0x00c44570` | `6` |
| `Ordinal_21` | `0x00c44564` | `4` |
| `Ordinal_11` | `0x00c44548` | `2` |
| `Ordinal_115` | `0x00c4454c` | `2` |
| `Ordinal_116` | `0x00c44550` | `2` |
| `Ordinal_52` | `0x00c44554` | `2` |
| `WSASend` | `0x00c44574` | `2` |
| `Ordinal_57` | `0x00c4455c` | `1` |
| `Ordinal_3` | `0x00c44560` | `1` |
| `WSARecv` | `0x00c4456c` | `1` |
| `WSAConnect` | `0x00c44578` | `1` |
| `WSASocketA` | `0x00c4457c` | `1` |
| `Ordinal_9` | `0x00c44580` | `1` |
| `Ordinal_22` | `0x00c44584` | `1` |

## `GDI32.DLL` (`14` symbols)
| Symbol | IAT | XRefs |
|---|---|---:|
| `SelectObject` | `0x00c4413c` | `9` |
| `DeleteObject` | `0x00c44150` | `9` |
| `GetTextExtentPoint32A` | `0x00c44154` | `9` |
| `SetTextColor` | `0x00c4415c` | `7` |
| `GdiFlush` | `0x00c44148` | `6` |
| `RemoveFontResourceA` | `0x00c44128` | `2` |
| `DeleteDC` | `0x00c44134` | `2` |
| `CreateCompatibleDC` | `0x00c44138` | `2` |
| `SetBkMode` | `0x00c44140` | `2` |
| `CreateFontIndirectA` | `0x00c44158` | `2` |
| `AddFontResourceA` | `0x00c4412c` | `1` |
| `CreateDIBSection` | `0x00c44130` | `1` |
| `CreateSolidBrush` | `0x00c44144` | `1` |
| `GetStockObject` | `0x00c4414c` | `1` |

## `ADVAPI32.DLL` (`14` symbols)
| Symbol | IAT | XRefs |
|---|---|---:|
| `ReportEventA` | `0x00c44000` | `4` |
| `AdjustTokenPrivileges` | `0x00c44004` | `2` |
| `RegOpenKeyExA` | `0x00c44010` | `2` |
| `RegQueryValueExA` | `0x00c44014` | `2` |
| `OpenThreadToken` | `0x00c44008` | `1` |
| `OpenProcessToken` | `0x00c4400c` | `1` |
| `RegCloseKey` | `0x00c44018` | `1` |
| `GetSecurityInfo` | `0x00c4401c` | `1` |
| `GetUserNameA` | `0x00c44020` | `1` |
| `SetEntriesInAclA` | `0x00c44024` | `1` |
| `SetSecurityInfo` | `0x00c44028` | `1` |
| `DeregisterEventSource` | `0x00c4402c` | `1` |
| `RegisterEventSourceA` | `0x00c44030` | `1` |
| `LookupPrivilegeValueA` | `0x00c44034` | `1` |

## `IMM32.DLL` (`7` symbols)
| Symbol | IAT | XRefs |
|---|---|---:|
| `ImmSetOpenStatus` | `0x00c44164` | `2` |
| `ImmGetOpenStatus` | `0x00c44178` | `2` |
| `ImmAssociateContext` | `0x00c4417c` | `2` |
| `ImmSetCompositionWindow` | `0x00c44168` | `1` |
| `ImmSetStatusWindowPos` | `0x00c4416c` | `1` |
| `ImmReleaseContext` | `0x00c44170` | `1` |
| `ImmGetContext` | `0x00c44174` | `1` |

## `WINMM.DLL` (`7` symbols)
| Symbol | IAT | XRefs |
|---|---|---:|
| `timeGetTime` | `0x00c44540` | `5` |
| `waveOutClose` | `0x00c44528;0x006136fa` | `1` |
| `waveOutReset` | `0x00c4452c;0x006136f0` | `1` |
| `waveOutUnprepareHeader` | `0x00c44530` | `1` |
| `waveOutWrite` | `0x00c44534` | `1` |
| `waveOutPrepareHeader` | `0x00c44538` | `1` |
| `waveOutOpen` | `0x00c4453c` | `1` |

## `VERSION.DLL` (`6` symbols)
| Symbol | IAT | XRefs |
|---|---|---:|
| `VerQueryValueA` | `0x00c44520` | `8` |
| `GetFileVersionInfoSizeA` | `0x00c4450c` | `3` |
| `GetFileVersionInfoA` | `0x00c44510` | `3` |
| `VerQueryValueW` | `0x00c44514` | `1` |
| `GetFileVersionInfoW` | `0x00c44518` | `1` |
| `GetFileVersionInfoSizeW` | `0x00c4451c` | `1` |

## `SHELL32.DLL` (`2` symbols)
| Symbol | IAT | XRefs |
|---|---|---:|
| `ShellExecuteA` | `0x00c44408` | `14` |
| `SHFileOperationA` | `0x00c44404` | `1` |

## `DINPUT8.DLL` (`1` symbols)
| Symbol | IAT | XRefs |
|---|---|---:|
| `DirectInput8Create` | `0x00c44120` | `1` |

## `IPHLPAPI.DLL` (`1` symbols)
| Symbol | IAT | XRefs |
|---|---|---:|
| `GetAdaptersInfo` | `0x00c4458c` | `2` |

## `PSAPI.DLL` (`1` symbols)
| Symbol | IAT | XRefs |
|---|---|---:|
| `GetProcessMemoryInfo` | `0x00c443fc` | `1` |

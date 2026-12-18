// rea decompile_all
// name: FUN_0046dd60
// address: 0x46dd60
// body: available
// range: 0x46dd60-0x46e06d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined1 FUN_0046dd60(uint *param_1)

{
  HRESULT HVar1;
  HRESULT HVar2;
  IID *riid;
  int iVar3;
  wchar_t *pwVar4;
  uint uVar5;
  undefined4 uVar6;
  int **ppiVar7;
  int *piStack_94;
  undefined1 local_8e;
  int *local_8c;
  IUnknown *local_88;
  int *local_84;
  uint local_80;
  uint uStack_7c;
  BSTR local_78;
  BSTR local_74;
  int iStack_70;
  IID *local_6c;
  short asStack_68 [4];
  wchar_t *apwStack_60 [3];
  undefined1 local_54 [80];
  
  local_84 = (int *)0x0;
  local_8c = (int *)0x0;
  apwStack_60[2] = (wchar_t *)0x0;
  memset(local_54,0,0x4c);
  local_88 = (IUnknown *)0x0;
  local_78 = (BSTR)0x0;
  local_80 = 0;
  local_8e = 0;
  HVar1 = CoInitialize((LPVOID)0x0);
  HVar2 = CoCreateInstance((IID *)&DAT_01a8010c,(LPUNKNOWN)0x0,1,(IID *)&DAT_01a8011c,&local_84);
  if (((-1 < HVar2) && (local_84 != (int *)0x0)) &&
     (local_74 = SysAllocString(L"\\\\.\\root\\cimv2"), local_74 != (BSTR)0x0)) {
    riid = (IID *)SysAllocString(L"Win32_PNPEntity");
    local_6c = riid;
    if (((riid != (IID *)0x0) && (local_78 = SysAllocString(L"DeviceID"), local_78 != (BSTR)0x0)) &&
       ((iVar3 = (**(code **)(*local_84 + 0xc))(local_84,local_74,0,0,0,0,0,0,&local_88), -1 < iVar3
        && (local_88 != (IUnknown *)0x0)))) {
      CoSetProxyBlanket(local_88,10,0,(OLECHAR *)0x0,3,3,(RPC_AUTH_IDENTITY_HANDLE)0x0,0);
      ppiVar7 = &local_8c;
      uVar6 = 0;
      HVar2 = (*local_88->lpVtbl[6].QueryInterface)(local_88,riid,(void **)0x0);
      if (((-1 < HVar2) && (piStack_94 != (int *)0x0)) &&
         (iVar3 = (**(code **)(*piStack_94 + 0x10))
                            (piStack_94,10000,0x14,apwStack_60,&local_88,uVar6,ppiVar7), -1 < iVar3)
         ) {
        while (local_80 != 0) {
          uVar5 = 0;
          if (local_80 != 0) {
            do {
              iVar3 = (**(code **)(*(int *)apwStack_60[uVar5 + 2] + 0x10))
                                (apwStack_60[uVar5 + 2],local_78,0,asStack_68,0,0);
              if ((((-1 < iVar3) && (asStack_68[0] == 8)) && (apwStack_60[0] != (wchar_t *)0x0)) &&
                 (pwVar4 = wcsstr(apwStack_60[0],L"IG_"), pwVar4 != (wchar_t *)0x0)) {
                iStack_70 = 0;
                uStack_7c = 0;
                pwVar4 = wcsstr(apwStack_60[0],L"VID_");
                if ((pwVar4 != (wchar_t *)0x0) &&
                   (iVar3 = swscanf(pwVar4,L"VID_%4X",&uStack_7c), iVar3 != 1)) {
                  uStack_7c = 0;
                }
                pwVar4 = wcsstr(apwStack_60[0],L"PID_");
                if ((pwVar4 == (wchar_t *)0x0) ||
                   (iVar3 = swscanf(pwVar4,L"PID_%4X",&iStack_70), iVar3 == 1)) {
                  iVar3 = iStack_70;
                }
                else {
                  iVar3 = 0;
                }
                if ((iVar3 << 0x10 | uStack_7c & 0xffff) == *param_1) {
                  local_8e = 1;
                  goto LAB_0046dfd7;
                }
              }
              pwVar4 = apwStack_60[uVar5 + 2];
              if (pwVar4 != (wchar_t *)0x0) {
                (**(code **)(*(int *)pwVar4 + 8))(pwVar4);
                apwStack_60[uVar5 + 2] = (wchar_t *)0x0;
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < local_80);
          }
          iVar3 = (**(code **)(*local_8c + 0x10))(local_8c,10000,0x14,apwStack_60 + 2,&local_80);
          if (iVar3 < 0) break;
        }
      }
    }
LAB_0046dfd7:
    SysFreeString(local_74);
    if (local_78 != (BSTR)0x0) {
      SysFreeString(local_78);
    }
    if (local_6c != (IID *)0x0) {
      SysFreeString((BSTR)local_6c);
    }
  }
  uVar5 = 0;
  do {
    pwVar4 = apwStack_60[uVar5 + 2];
    if (pwVar4 != (wchar_t *)0x0) {
      (**(code **)(*(int *)pwVar4 + 8))(pwVar4);
      apwStack_60[uVar5 + 2] = (wchar_t *)0x0;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x14);
  if (local_8c != (int *)0x0) {
    (**(code **)(*local_8c + 8))(local_8c);
    local_8c = (int *)0x0;
  }
  if (local_84 != (int *)0x0) {
    (**(code **)(*local_84 + 8))(local_84);
    local_84 = (int *)0x0;
  }
  if (local_88 != (IUnknown *)0x0) {
    (*local_88->lpVtbl->Release)(local_88);
    local_88 = (IUnknown *)0x0;
  }
  if (-1 < HVar1) {
    CoUninitialize();
  }
  return local_8e;
}


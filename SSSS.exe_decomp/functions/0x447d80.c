// rea decompile_all
// name: FUN_00447d80
// address: 0x447d80
// body: available
// range: 0x447d80-0x447ffc inclusive
// range: 0x448000-0x448118 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00447d80(void)

{
  uint *puVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  void *_Dst;
  int iVar8;
  int in_ECX;
  char *pcVar9;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f21e48;
  local_10 = ExceptionList;
  uVar5 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_026b6440);
  local_8 = 0;
  local_14 = 0x100;
  uVar5 = (**(code **)(**(int **)(in_ECX + 0x104) + 0x14))(uVar5);
  if (uVar5 < local_14) {
    local_14 = (**(code **)(**(int **)(in_ECX + 0x104) + 0x14))();
  }
  (**(code **)(**(int **)(in_ECX + 0x104) + 0x10))(0);
  iVar6 = (**(code **)(**(int **)(in_ECX + 0x104) + 8))(&DAT_02490dc0,&local_14);
  if (iVar6 == 0) {
    *(undefined4 *)(in_ECX + 0x108) = 0xffffffff;
    uVar7 = (**(code **)(**(int **)(in_ECX + 0x104) + 0x20))();
    *(undefined4 *)(in_ECX + 0x10c) = uVar7;
  }
  else {
    if (_DAT_02490dc0 == 0x5a4d4523) {
      bVar4 = false;
    }
    else {
      if ((((char)_DAT_02490dc0 != '\x1f') || ((char)(_DAT_02490dc0 >> 8) != -0x75)) ||
         (DAT_02490dc2 != '\b')) goto LAB_00447eec;
      bVar4 = true;
    }
    if (DAT_026b5e20 == 0) {
      _Dst = (void *)FUN_00401290();
    }
    else {
      _Dst = (void *)(*DAT_026b62ec)(0x50,0x10,0,0xffffffff,0);
    }
    *(void **)(in_ECX + 0x120) = _Dst;
    if (_Dst != (void *)0x0) {
      memset(_Dst,0,0x48);
      uVar7 = 0;
      if (*(int **)(in_ECX + 0x104) != (int *)0x0) {
        uVar7 = (**(code **)(**(int **)(in_ECX + 0x104) + 0x14))();
      }
      *(undefined4 *)(*(int *)(in_ECX + 0x120) + 0x40) = uVar7;
      if (*(int *)(*(int *)(in_ECX + 0x120) + 0x40) == 0) {
        FUN_004b0cb0();
        uVar7 = *(undefined4 *)(in_ECX + 0x120);
      }
      else {
        *(undefined4 *)(*(int *)(in_ECX + 0x120) + 0x3c) = 0;
        *(code **)(*(int *)(in_ECX + 0x120) + 0x20) = FUN_00448120;
        *(code **)(*(int *)(in_ECX + 0x120) + 0x24) = FUN_00448170;
        *(undefined4 *)(*(int *)(in_ECX + 0x120) + 0x28) = 0;
        **(undefined4 **)(in_ECX + 0x120) = 0;
        *(undefined4 *)(*(int *)(in_ECX + 0x120) + 4) = 0;
        *(undefined4 *)(*(int *)(in_ECX + 0x120) + 0xc) = 0;
        *(undefined4 *)(*(int *)(in_ECX + 0x120) + 0x10) = 0;
        iVar6 = FUN_004af620(0x38);
        if (iVar6 == 0) {
          if (bVar4) {
            pcVar9 = (char *)((int)&DAT_02490dc8 + 2);
            iVar6 = 10;
            if ((_DAT_02490dc0 & 0x4000000) != 0) {
              iVar6 = (int)(short)((uint)DAT_02490dc8 >> 0x10);
              pcVar9 = &DAT_02490dcc + iVar6;
              iVar6 = iVar6 + 0xc;
            }
            if ((_DAT_02490dc0 & 0x8000000) != 0) {
              cVar3 = *pcVar9;
              while (cVar3 != '\0') {
                pcVar9 = pcVar9 + 1;
                iVar6 = iVar6 + 1;
                cVar3 = *pcVar9;
              }
              pcVar9 = pcVar9 + 1;
              iVar6 = iVar6 + 1;
            }
            if ((_DAT_02490dc0 & 0x10000000) != 0) {
              iVar8 = iVar6;
              if (*pcVar9 != '\0') {
                do {
                  iVar8 = iVar8 + 1;
                } while (pcVar9[iVar8 - iVar6] != '\0');
              }
              iVar6 = iVar8 + 1;
            }
            if ((_DAT_02490dc0 & 0x2000000) != 0) {
              iVar6 = iVar6 + 2;
            }
            *(int *)(*(int *)(in_ECX + 0x120) + 0x44) = iVar6;
            local_14 = 8;
            FUN_00447800(&DAT_02490dc0,&local_14);
            *(undefined4 *)(*(int *)(in_ECX + 0x120) + 0x38) = 0;
            puVar1 = (uint *)(*(int *)(in_ECX + 0x120) + 0x38);
            *puVar1 = *puVar1 | _DAT_02490dc0 & 0xff;
            puVar1 = (uint *)(*(int *)(in_ECX + 0x120) + 0x38);
            *puVar1 = *puVar1 | (_DAT_02490dc0 >> 8 & 0xff) << 8;
            puVar1 = (uint *)(*(int *)(in_ECX + 0x120) + 0x38);
            *puVar1 = *puVar1 | (_DAT_02490dc0 >> 0x10 & 0xff) << 0x10;
            puVar1 = (uint *)(*(int *)(in_ECX + 0x120) + 0x38);
            *puVar1 = *puVar1 | _DAT_02490dc0 & 0xff000000;
            *(undefined4 *)(in_ECX + 0x118) = 0;
            *(uint *)(in_ECX + 0x118) = *(uint *)(in_ECX + 0x118) | _DAT_02490dc4 & 0xff;
            uVar5 = (_DAT_02490dc4 >> 8 & 0xff) << 8 | *(uint *)(in_ECX + 0x118);
            *(uint *)(in_ECX + 0x118) = uVar5;
            uVar5 = (_DAT_02490dc4 >> 0x10 & 0xff) << 0x10 | uVar5;
            *(uint *)(in_ECX + 0x118) = uVar5;
            *(uint *)(in_ECX + 0x118) = _DAT_02490dc4 & 0xff000000 | uVar5;
            piVar2 = (int *)(*(int *)(in_ECX + 0x120) + 0x40);
            *piVar2 = *piVar2 + -8;
          }
          else {
            *(undefined4 *)(*(int *)(in_ECX + 0x120) + 0x44) = 0x10;
            *(uint *)(*(int *)(in_ECX + 0x120) + 0x38) = _DAT_02490dc4;
            *(undefined4 *)(in_ECX + 0x118) = DAT_02490dc8;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_026b6440);
          ExceptionList = local_10;
          return 1;
        }
        FUN_004b0cb0();
        uVar7 = *(undefined4 *)(in_ECX + 0x120);
      }
      FUN_00404200(uVar7);
      *(undefined4 *)(in_ECX + 0x120) = 0;
    }
  }
LAB_00447eec:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_026b6440);
  ExceptionList = local_10;
  return 0;
}


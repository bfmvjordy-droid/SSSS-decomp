// rea decompile_all
// name: FUN_004a87c0
// address: 0x4a87c0
// body: available
// range: 0x4a87c0-0x4a8a40 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004a87c0(DWORD param_1)

{
  undefined4 *puVar1;
  HANDLE pvVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  BOOL BVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  DVar4 = param_1;
  if (*(int *)(param_1 + 0x9c) != 0) {
    *(undefined4 *)(param_1 + 0x9c) = 3;
    ReleaseSemaphore((HANDLE)**(undefined4 **)(param_1 + 0x88),*(LONG *)(param_1 + 0x80),(LPLONG)0x0
                    );
    uVar8 = 0;
    if (*(int *)(DVar4 + 0x80) != 0) {
      do {
        pvVar2 = *(HANDLE *)(*(int *)(DVar4 + 0x84) + 4 + uVar8 * 8);
        if (pvVar2 != (HANDLE)0x0) {
          WaitForSingleObject(pvVar2,0xffffffff);
          param_1 = 0;
          BVar5 = GetExitCodeThread(pvVar2,&param_1);
          if (BVar5 == 0) {
            param_1 = 0;
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(DVar4 + 0x80));
    }
  }
  uVar8 = 0;
  if (*(int *)(DVar4 + 0x80) != 0) {
    do {
      pvVar2 = *(HANDLE *)(*(int *)(DVar4 + 0x84) + 4 + uVar8 * 8);
      if (pvVar2 != (HANDLE)0x0) {
        CloseHandle(pvVar2);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(DVar4 + 0x80));
  }
  puVar3 = *(undefined4 **)(DVar4 + 0x88);
  if (puVar3 != (undefined4 *)0x0) {
    CloseHandle((HANDLE)*puVar3);
    if ((&DAT_02480db0)[(uint)puVar3 >> 0x10] == '\0') {
      FUN_00402b90(puVar3);
    }
    else {
      FUN_00402af0(puVar3);
    }
    *(undefined4 *)(DVar4 + 0x88) = 0;
  }
  puVar3 = *(undefined4 **)(DVar4 + 0x8c);
  if (puVar3 != (undefined4 *)0x0) {
    CloseHandle((HANDLE)*puVar3);
    if ((&DAT_02480db0)[(uint)puVar3 >> 0x10] == '\0') {
      FUN_00402b90(puVar3);
    }
    else {
      FUN_00402af0(puVar3);
    }
    *(undefined4 *)(DVar4 + 0x8c) = 0;
  }
  puVar3 = *(undefined4 **)(DVar4 + 0x90);
  if (puVar3 != (undefined4 *)0x0) {
    CloseHandle((HANDLE)*puVar3);
    if ((&DAT_02480db0)[(uint)puVar3 >> 0x10] == '\0') {
      FUN_00402b90(puVar3);
    }
    else {
      FUN_00402af0(puVar3);
    }
    *(undefined4 *)(DVar4 + 0x90) = 0;
  }
  uVar8 = *(uint *)(DVar4 + 0x84);
  if (uVar8 != 0) {
    if ((&DAT_02480db0)[uVar8 >> 0x10] == '\0') {
      if (DAT_026b5e20 == 0) {
        if ((uVar8 < DAT_026b5e24) || (DAT_026b5e28 <= uVar8)) {
          free((void *)((uVar8 - *(int *)(uVar8 - 4)) + -0x10));
        }
      }
      else {
        uVar8 = (uVar8 - *(int *)(uVar8 - 4)) - 0x10;
        if ((uVar8 < DAT_026b5e24) || (DAT_026b5e28 <= uVar8)) {
          FUN_00402220();
        }
        else {
          FUN_00402090();
        }
      }
    }
    else if (DAT_026b5e20 != 0) {
      uVar7 = 4;
      uVar6 = 0x10;
      do {
        if (*(uint *)((uVar8 & 0xffff0000) + 0xfff0) <= uVar6) break;
        uVar7 = uVar7 + 1;
        uVar6 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      } while (uVar7 < 0xd);
      FUN_00401890(uVar8);
    }
    *(undefined4 *)(DVar4 + 0x84) = 0;
  }
  puVar3 = *(undefined4 **)(DVar4 + 0x50);
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = puVar3 + -1;
    if (puVar3[-1] != 0) {
      (**(code **)*puVar3)(3);
      *(undefined4 *)(DVar4 + 0x50) = 0;
      *(undefined4 *)(DVar4 + 0x80) = 0;
      return;
    }
    if ((&DAT_02480db0)[(uint)puVar1 >> 0x10] != '\0') {
      FUN_00402af0(puVar1);
      *(undefined4 *)(DVar4 + 0x50) = 0;
      *(undefined4 *)(DVar4 + 0x80) = 0;
      return;
    }
    FUN_00402b90(puVar1);
    *(undefined4 *)(DVar4 + 0x50) = 0;
  }
  *(undefined4 *)(DVar4 + 0x80) = 0;
  return;
}


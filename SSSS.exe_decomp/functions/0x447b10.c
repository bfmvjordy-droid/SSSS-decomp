// rea decompile_all
// name: FUN_00447b10
// address: 0x447b10
// body: available
// range: 0x447b10-0x447d75 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00447b10(uint *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *unaff_EDI;
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f21e78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*unaff_EDI + 0x20))(DAT_01ed6da0 ^ (int)register0x00000010 - 4U);
  if ((iVar2 == -1) || (iVar2 = (**(code **)(*unaff_EDI + 0x24))(), iVar2 != 0)) {
    if (param_1 != (uint *)0x0) {
      *param_1 = 0;
    }
  }
  else {
    local_18 = *(int *)(unaff_EDI[0x48] + 0x40) - *(int *)(unaff_EDI[0x48] + 0x44);
    uVar5 = 0;
    if (param_1 != (uint *)0x0) {
      if (*param_1 <= local_18) {
        local_18 = *param_1;
      }
    }
    local_1c = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_026b6440);
    local_8 = 0;
    if (local_18 != 0) {
      do {
        if (local_18 == 0) {
          local_14 = 0;
        }
        else {
          local_14 = local_18 - uVar5;
          if (0x1fffff < local_14) {
            local_14 = 0x200000;
          }
          (**(code **)(*(int *)unaff_EDI[0x41] + 0x10))(*(undefined4 *)(unaff_EDI[0x48] + 0x44));
          iVar2 = (**(code **)(*(int *)unaff_EDI[0x41] + 8))(&DAT_02490dc0,&local_14);
          if (iVar2 == 0) {
            unaff_EDI[0x42] = -1;
            iVar2 = (**(code **)(*(int *)unaff_EDI[0x41] + 0x20))();
            unaff_EDI[0x43] = iVar2;
            break;
          }
        }
        *(int *)(unaff_EDI[0x48] + 0x44) = *(int *)(unaff_EDI[0x48] + 0x44) + local_14;
        uVar5 = uVar5 + local_14;
        iVar2 = ((undefined4 *)unaff_EDI[0x48])[3];
        *(undefined4 *)unaff_EDI[0x48] = &DAT_02490dc0;
        *(uint *)(unaff_EDI[0x48] + 4) = local_14;
        iVar6 = *(int *)(unaff_EDI[0x48] + 0x14);
        iVar3 = FUN_004af830(unaff_EDI[0x48]);
        iVar1 = unaff_EDI[0x48];
        iVar6 = *(int *)(iVar1 + 0x14) - iVar6;
        if (iVar2 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_004a23b0(iVar6);
        }
        local_1c = local_1c + iVar6;
        *(undefined4 *)(iVar1 + 0x3c) = uVar4;
        unaff_EDI[0x47] = unaff_EDI[0x47] + iVar6;
        if (iVar3 == 1) {
          iVar2 = FUN_004b0cb0();
          if (iVar2 < 0) {
            unaff_EDI[0x42] = -1;
            unaff_EDI[0x43] = -1;
          }
          else {
            iVar2 = unaff_EDI[0x48];
            if ((*(int *)(iVar2 + 0x3c) == *(int *)(iVar2 + 0x38)) &&
               (unaff_EDI[0x47] == *(int *)(iVar2 + 0x14))) {
              unaff_EDI[0x42] = 6;
              if (iVar2 != 0) {
                FUN_00404200(iVar2);
                unaff_EDI[0x48] = 0;
              }
            }
            else {
LAB_00447d32:
              unaff_EDI[0x43] = -4;
              unaff_EDI[0x42] = -1;
            }
          }
          break;
        }
        if (iVar3 != 0) {
          FUN_004b0cb0();
          goto LAB_00447d32;
        }
        unaff_EDI[0x42] = 4;
      } while (uVar5 < local_18);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_026b6440);
    if (param_1 != (uint *)0x0) {
      *param_1 = local_1c;
    }
  }
  ExceptionList = local_10;
  return unaff_EDI[0x42];
}


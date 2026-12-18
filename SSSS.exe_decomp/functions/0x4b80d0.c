// rea decompile_all
// name: FUN_004b80d0
// address: 0x4b80d0
// body: available
// range: 0x4b80d0-0x4b8282 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4b827d to EXTERNAL:0x134 MSVCP100.DLL::std::_Xlength_error (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004b80d0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  
  local_c = DAT_01ed6da0 ^ (uint)auStack_34;
  local_28 = in_ECX + 0x10;
  local_30 = in_ECX;
  if (*(int *)(in_ECX + 0x10) != *(int *)(in_ECX + 0x14)) {
    uVar3 = FUN_004b8fc0(*(int *)(in_ECX + 0x14),local_28);
    *(undefined4 *)(in_ECX + 0x14) = uVar3;
  }
  local_2c = 0;
  if (param_2 < 1) {
    __security_check_cookie(local_c ^ (uint)auStack_34);
    return;
  }
  do {
    if (param_1[1] == 1) {
      local_24 = *param_1;
      local_20 = param_1[3];
      local_1c = param_1[4];
      iVar1 = *(int *)(in_ECX + 4);
      local_18 = local_20;
      local_14 = local_1c;
      iVar4 = FUN_004b8b00(iVar1,*(undefined4 *)(iVar1 + 4));
      if (*(int *)(local_30 + 8) == 0xccccccb) {
                    /* WARNING: Subroutine does not return */
        std::_Xlength_error("list<T> too long");
      }
      *(int *)(local_30 + 8) = *(int *)(local_30 + 8) + 1;
      *(int *)(iVar1 + 4) = iVar4;
      **(int **)(iVar4 + 4) = iVar4;
    }
    piVar2 = *(int **)(local_30 + 4);
    piVar5 = (int *)*piVar2;
    if (piVar5 != piVar2) {
      do {
        if (*param_1 == piVar5[2]) break;
        piVar5 = (int *)*piVar5;
      } while (piVar5 != piVar2);
      if (piVar5 != piVar2) {
        local_14 = piVar5[3];
        local_10 = piVar5[4];
        piVar5[3] = param_1[3];
        piVar5[4] = param_1[4];
        local_24 = param_1[1];
        local_20 = piVar5[2];
        local_1c = param_1[3];
        local_18 = param_1[4];
        local_14 = piVar5[3] - local_14;
        local_10 = piVar5[4] - local_10;
        FUN_004b8560();
        if ((param_1[1] - 3U < 2) && (piVar5 != *(int **)(local_30 + 4))) {
          *(int *)piVar5[1] = *piVar5;
          *(int *)(*piVar5 + 4) = piVar5[1];
          if ((&DAT_02480db0)[(uint)piVar5 >> 0x10] == '\0') {
            FUN_00402b90(piVar5);
          }
          else {
            FUN_00402af0(piVar5);
          }
          *(int *)(local_30 + 8) = *(int *)(local_30 + 8) + -1;
        }
      }
    }
    local_2c = local_2c + 1;
    param_1 = param_1 + 8;
    if (param_2 <= local_2c) {
      __security_check_cookie(local_c ^ (uint)auStack_34);
      return;
    }
    in_ECX = local_30;
  } while( true );
}


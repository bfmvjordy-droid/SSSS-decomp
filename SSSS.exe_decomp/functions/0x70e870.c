// rea decompile_all
// name: FUN_0070e870
// address: 0x70e870
// body: available
// range: 0x70e870-0x70e8c8 inclusive
// range: 0x70e8d0-0x70e9f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0070e870(int *param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int local_5a8 [179];
  int local_2dc [179];
  int local_10;
  int local_c;
  int local_8;
  
  if (param_3 == 1) {
    FUN_006b9870(&local_8,local_2dc,*(undefined4 *)(in_ECX + 0x200));
  }
  else if (param_3 == 2) {
    FUN_006b98b0(&local_8,local_2dc,*(undefined4 *)(in_ECX + 0x200));
  }
  else {
    FUN_006b9840();
  }
  param_3 = 0;
  local_c = 0;
  if (0 < local_8) {
    do {
      iVar3 = *(int *)(*(int *)(in_ECX + 0x1fc) + 8);
      iVar4 = 0;
      local_10 = local_2dc[local_c];
      if (0 < iVar3) {
        do {
          piVar1 = (int *)FUN_0070d4d0(iVar4);
          if ((*piVar1 == *(int *)(in_ECX + 0x538)) && (piVar1[1] == local_10)) {
            local_5a8[param_3] = iVar4;
            param_3 = param_3 + 1;
            break;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar3);
      }
      local_c = local_c + 1;
    } while (local_c < local_8);
  }
  iVar3 = 0;
  if (param_4 != 0) {
    FUN_0070d480(param_1,param_2,param_3,local_5a8);
    return;
  }
  param_4 = 0;
  if (0 < param_3) {
    do {
      iVar4 = local_5a8[iVar3];
      FUN_0070d4d0(iVar4);
      iVar2 = FUN_005503b0();
      if (iVar2 == 0) {
        *(int *)((int)param_2 + param_4 * 4) = iVar4;
        param_4 = param_4 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  if (0 < param_3) {
    param_2 = (int *)((int)param_2 + param_4 * 4);
    iVar3 = 0;
    do {
      iVar4 = local_5a8[iVar3];
      FUN_0070d4d0(iVar4);
      iVar2 = FUN_005503b0();
      if (iVar2 != 0) {
        *param_2 = iVar4;
        param_2 = param_2 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  *param_1 = param_3;
  return;
}


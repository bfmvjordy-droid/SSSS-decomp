// rea decompile_all
// name: FUN_007f2540
// address: 0x7f2540
// body: available
// range: 0x7f2540-0x7f2789 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_007f2540(int param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7,undefined4 param_8)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  float local_8;
  
  if (0.0 <= param_2) {
    if (1.0 < param_2) {
      param_2 = 1.0;
    }
  }
  else {
    param_2 = 0.0;
  }
  local_8 = 0.0;
  pfVar1 = &param_4;
  if (param_4 <= 0.0) {
    pfVar1 = &local_8;
  }
  param_4 = *pfVar1;
  local_8 = 0.0;
  pfVar1 = &param_3;
  if (param_3 <= 0.0) {
    pfVar1 = &local_8;
  }
  param_3 = *pfVar1;
  if (param_5 < 0.0) {
    param_5 = param_2;
  }
  if (param_6 < 0.0) {
    param_6 = param_3;
  }
  if (param_7 < 0.0) {
    param_7 = param_4;
  }
  if (0.0 <= param_5) {
    if (1.0 < param_5) {
      param_5 = 1.0;
    }
  }
  else {
    param_5 = 0.0;
  }
  local_8 = 0.0;
  pfVar1 = &param_7;
  if (param_7 <= 0.0) {
    pfVar1 = &local_8;
  }
  param_7 = *pfVar1;
  local_8 = 0.0;
  pfVar1 = &param_6;
  if (param_6 <= 0.0) {
    pfVar1 = &local_8;
  }
  param_6 = *pfVar1;
  if ((param_2 < 0.0) || (param_5 < 0.0)) {
    return 0x80070057;
  }
  if ((param_2 <= 1.0) && (param_5 <= 1.0)) {
    if (param_4 < 0.0) {
      return 0x80070057;
    }
    if (0.0 <= param_7) {
      if ((0.0 <= param_3) && (0.0 <= param_6)) {
        *(undefined4 *)(in_ECX + 0xab0) = 0x3f800000;
        iVar4 = param_1;
        if (param_1 != 0x7fffffff) {
          if (param_1 == -1) {
            param_1 = *(int *)(in_ECX + 0x124);
          }
          iVar4 = param_1;
        }
        uVar2 = 0;
        iVar5 = 0;
        param_1 = 0;
        if (0 < *(int *)(in_ECX + 0x238)) {
          do {
            if ((iVar5 == iVar4) || (iVar4 == 0x7fffffff)) {
              iVar3 = FUN_007ea0e0(iVar5);
              if (*(int *)(iVar3 + 0x5c) == 0) {
                param_1 = 1;
              }
              *(undefined4 *)(iVar3 + 0x2c) = param_8;
              *(float *)(iVar3 + 0x30) = param_2;
              *(float *)(iVar3 + 0x34) = param_3;
              *(float *)(iVar3 + 0x38) = param_4;
              *(float *)(iVar3 + 0x3c) = param_5;
              *(float *)(iVar3 + 0x40) = param_6;
              *(float *)(iVar3 + 0x44) = param_7;
              uVar2 = param_1;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)(in_ECX + 0x238));
        }
        return uVar2;
      }
      return 0x80070057;
    }
  }
  return 0x80070057;
}


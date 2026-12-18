// rea decompile_all
// name: FUN_007f2790
// address: 0x7f2790
// body: available
// range: 0x7f2790-0x7f2893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007f2790(int param_1,undefined1 param_2,float param_3,float param_4)

{
  float fVar1;
  float *pfVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  float local_8;
  
  if (0.0 <= param_3) {
    if (1.0 < param_3) {
      param_3 = 1.0;
    }
  }
  else {
    param_3 = 0.0;
  }
  local_8 = 0.0;
  pfVar2 = &param_4;
  if (param_4 <= 0.0) {
    pfVar2 = &local_8;
  }
  fVar1 = *pfVar2;
  if (((0.0 <= param_3) && (param_3 <= 1.0)) && (0.0 <= fVar1)) {
    *(undefined4 *)(in_ECX + 0xaac) = 0x3f800000;
    if ((param_1 != 0x7fffffff) && (param_1 == -1)) {
      param_1 = *(int *)(in_ECX + 0x124);
    }
    uVar3 = 0;
    iVar5 = 0;
    if (0 < *(int *)(in_ECX + 0x238)) {
      do {
        if ((iVar5 == param_1) || (param_1 == 0x7fffffff)) {
          iVar4 = iVar5;
          if (iVar5 == -1) {
            iVar4 = *(int *)(in_ECX + 0x124);
          }
          iVar4 = iVar4 * 0x40 + *(int *)(in_ECX + 300);
          if (*(int *)(iVar4 + 0x3c) == 0) {
            uVar3 = 1;
          }
          *(undefined1 *)(iVar4 + 0x20) = param_2;
          *(float *)(iVar4 + 0x1c) = param_3;
          *(float *)(iVar4 + 0x24) = fVar1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(in_ECX + 0x238));
    }
    return uVar3;
  }
  return 0x80070057;
}


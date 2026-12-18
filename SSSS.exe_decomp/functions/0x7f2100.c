// rea decompile_all
// name: FUN_007f2100
// address: 0x7f2100
// body: available
// range: 0x7f2100-0x7f2245 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_007f2100(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  if (!NAN(param_2) && param_2 < 0.0 != (param_2 == 0.0)) {
    param_2 = (1.0 / ((1.0 / *(float *)(in_ECX + 0x474) + 1.0 / *(float *)(in_ECX + 0x478)) * 0.5) +
              (*(float *)(in_ECX + 0x474) + *(float *)(in_ECX + 0x478)) * 0.5) * 0.5;
  }
  if ((param_1 != 0x7fffffff) && (param_1 == -1)) {
    param_1 = *(int *)(in_ECX + 0x124);
  }
  iVar1 = 0;
  iVar3 = 0;
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0x238)) {
    do {
      if ((iVar3 == param_1) || (param_1 == 0x7fffffff)) {
        iVar1 = iVar3;
        if (iVar3 == -1) {
          iVar1 = *(int *)(in_ECX + 0x124);
        }
        iVar1 = iVar1 * 0x40 + *(int *)(in_ECX + 300);
        if (*(int *)(iVar1 + 0x3c) == 0) {
          local_8 = 1;
        }
        else {
          local_18 = param_2;
          local_14 = param_2;
          local_10 = param_2;
          local_c = param_2;
          iVar2 = FUN_0087c0c0(param_2,&local_18,*(undefined4 *)(in_ECX + 0x5f0),0x3f800000,
                               *(undefined4 *)(in_ECX + 0x474),*(undefined4 *)(in_ECX + 0x478),1);
          if (iVar2 < 0) {
            local_8 = iVar2;
          }
        }
        *(float *)(iVar1 + 0x34) = param_2;
        *(undefined4 *)(iVar1 + 0x28) = 0;
        *(undefined4 *)(iVar1 + 0x2c) = 0;
        *(undefined1 *)(iVar1 + 0x38) = 0;
        *(float *)(iVar1 + 0x30) = param_2;
        iVar1 = local_8;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x238));
  }
  return iVar1;
}


// rea decompile_all
// name: FUN_007ffdf0
// address: 0x7ffdf0
// body: available
// range: 0x7ffdf0-0x7ffede inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_007ffdf0(float param_1,char param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  float *pfVar4;
  int iVar5;
  double dVar6;
  float local_c;
  
  if (*(char *)(in_ECX + 0xb8) == '\0') {
    return 1;
  }
  local_c = 0.0;
  iVar1 = *(int *)(*(int *)(in_ECX + 0xac) + 0xb4);
  iVar5 = 0;
  iVar3 = 0;
  if (iVar1 < 1) {
LAB_007ffe7c:
    param_1 = (float)iVar1;
  }
  else {
    pfVar4 = (float *)(*(int *)(*(int *)(in_ECX + 0xac) + 0x370) + 0x30);
    do {
      if (param_1 <= *pfVar4) {
        param_1 = (param_1 - local_c) / (*pfVar4 - local_c);
        if (param_1 < 0.0) goto LAB_007ffe7c;
        param_1 = param_1 + (float)iVar5;
        if (param_2 != '\0') {
          dVar6 = floor((double)(param_1 + 0.99999));
          param_1 = (float)dVar6;
        }
        goto LAB_007ffeb5;
      }
      local_c = *pfVar4;
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 1;
      pfVar4 = pfVar4 + 0x30;
    } while (iVar3 < iVar1);
    param_1 = (float)iVar1;
  }
LAB_007ffeb5:
  uVar2 = FUN_007fb670(param_1,param_3,param_4,param_5,param_6);
  return uVar2;
}


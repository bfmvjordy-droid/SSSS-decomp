// rea decompile_all
// name: FUN_007f2330
// address: 0x7f2330
// body: available
// range: 0x7f2330-0x7f253d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007f2330(int param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  
  if (param_2 < 0.0) {
    param_4 = param_2 + param_4;
    param_2 = param_2 * -1.0;
  }
  if (param_3 < 0.0) {
    param_5 = param_3 + param_5;
    param_3 = param_3 * -1.0;
  }
  if (param_4 + param_2 < 0.0) {
    param_4 = param_4 - (param_4 + param_2);
  }
  if (param_5 + param_3 < 0.0) {
    param_5 = param_5 - (param_5 + param_3);
  }
  fVar2 = param_2;
  if (param_4 < 0.0) {
    fVar2 = param_4 + param_2;
    param_4 = 0.0;
    param_4 = 0.0;
  }
  if (param_5 < 0.0) {
    param_3 = param_5 + param_3;
    param_5 = 0.0;
    param_5 = 0.0;
  }
  param_2 = 1.0;
  pfVar4 = &param_4;
  if (1.0 <= param_4) {
    pfVar4 = &param_2;
  }
  param_4 = *pfVar4;
  param_2 = 1.0;
  pfVar4 = &param_5;
  if (1.0 <= param_5) {
    pfVar4 = &param_2;
  }
  fVar1 = *pfVar4;
  if (1.0 < param_4 + fVar2) {
    fVar2 = fVar2 - ((param_4 + fVar2) - 1.0);
  }
  fVar3 = fVar1 + param_3;
  if (1.0 < fVar3) {
    param_3 = param_3 - (fVar3 - 1.0);
  }
  if ((param_1 != 0x7fffffff) && (param_1 == -1)) {
    param_1 = *(int *)(in_ECX + 0x124);
  }
  uVar5 = 0;
  iVar7 = 0;
  if (0 < *(int *)(in_ECX + 0x238)) {
    do {
      if ((iVar7 == param_1) || (param_1 == 0x7fffffff)) {
        iVar6 = iVar7;
        if (iVar7 == -1) {
          iVar6 = *(int *)(in_ECX + 0x124);
        }
        iVar6 = iVar6 * 0x60 + *(int *)(in_ECX + 0x128);
        if (*(int *)(iVar6 + 0x5c) == 0) {
          uVar5 = 1;
        }
        *(float *)(iVar6 + 0xc) = fVar2;
        *(float *)(iVar6 + 0x10) = param_3;
        *(float *)(iVar6 + 0x14) = param_4;
        *(float *)(iVar6 + 0x18) = fVar1;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(in_ECX + 0x238));
  }
  return uVar5;
}


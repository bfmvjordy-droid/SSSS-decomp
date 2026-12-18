// rea decompile_all
// name: FUN_004289b0
// address: 0x4289b0
// body: available
// range: 0x4289b0-0x428a90 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004289b0(undefined1 (*param_1) [16])

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 (*in_ECX) [16];
  float10 fVar5;
  undefined1 auVar6 [16];
  
  fVar1 = *(float *)(*param_1 + 8) * *(float *)(*param_1 + 8) +
          *(float *)(*param_1 + 4) * *(float *)(*param_1 + 4) +
          *(float *)*param_1 * *(float *)*param_1 +
          *(float *)(*param_1 + 0xc) * *(float *)(*param_1 + 0xc);
  if (fVar1 == 0.0) {
    uVar2 = *(undefined4 *)(PTR_DAT_01ed9658 + 4);
    uVar3 = *(undefined4 *)(PTR_DAT_01ed9658 + 8);
    uVar4 = *(undefined4 *)(PTR_DAT_01ed9658 + 0xc);
    *(undefined4 *)*in_ECX = *(undefined4 *)PTR_DAT_01ed9658;
    *(undefined4 *)(*in_ECX + 4) = uVar2;
    *(undefined4 *)(*in_ECX + 8) = uVar3;
    *(undefined4 *)(*in_ECX + 0xc) = uVar4;
    return;
  }
  fVar5 = (float10)FUN_004133b0(fVar1);
  fVar1 = (float)fVar5;
  auVar6._4_4_ = fVar1;
  auVar6._0_4_ = fVar1;
  auVar6._8_4_ = fVar1;
  auVar6._12_4_ = fVar1;
  auVar6 = divps(*param_1,auVar6);
  *in_ECX = auVar6;
  return;
}


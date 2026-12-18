// rea decompile_all
// name: FUN_007f7790
// address: 0x7f7790
// body: available
// range: 0x7f7790-0x7f7af4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007f7790(int param_1,int param_2,char *param_3,char *param_4,undefined1 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 uVar9;
  int in_ECX;
  char cVar10;
  float10 fVar11;
  char local_5;
  
  fVar2 = *(float *)(in_ECX + 0x480) * *(float *)(in_ECX + 600) * *(float *)(in_ECX + 0x474);
  fVar1 = *(float *)(in_ECX + 0x480) * *(float *)(in_ECX + 0x474);
  fVar3 = *(float *)(in_ECX + 0x484) * fVar2;
  fVar4 = *(float *)(in_ECX + 0x488) * fVar1;
  fVar6 = *(float *)(in_ECX + 0x498) * *(float *)(in_ECX + 600) * *(float *)(in_ECX + 0x474);
  fVar5 = *(float *)(in_ECX + 0x498) * *(float *)(in_ECX + 0x474);
  fVar7 = *(float *)(in_ECX + 0x49c) * fVar6;
  fVar8 = *(float *)(in_ECX + 0x4a0) * fVar5;
  if ((((fVar7 + -fVar6 != fVar3 + -fVar2) || (fVar7 + fVar6 != fVar3 + fVar2)) ||
      (fVar8 + -fVar5 != fVar4 + -fVar1)) ||
     (((fVar8 + fVar5 != fVar4 + fVar1 || (*(float *)(in_ECX + 0x474) != *(float *)(in_ECX + 0x474))
       ) || (local_5 = '\0', *(float *)(in_ECX + 0x478) != *(float *)(in_ECX + 0x478))))) {
    local_5 = '\x01';
  }
  fVar1 = *(float *)(in_ECX + 0x4d4) - *(float *)(in_ECX + 0x554);
  fVar2 = *(float *)(in_ECX + 0x4d8) - *(float *)(in_ECX + 0x558);
  fVar3 = *(float *)(in_ECX + 0x4dc) - *(float *)(in_ECX + 0x55c);
  fVar1 = fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2;
  if ((fVar1 != 0.0) && (fVar1 != 1.0)) {
    fVar11 = (float10)_CIsqrt();
    fVar1 = (float)fVar11;
  }
  if ((((*(float *)(in_ECX + 0x524) == *(float *)(in_ECX + 0x4a4)) &&
       (*(float *)(in_ECX + 0x528) == *(float *)(in_ECX + 0x4a8))) &&
      (*(float *)(in_ECX + 0x52c) == *(float *)(in_ECX + 0x4ac))) &&
     (((*(float *)(in_ECX + 0x534) == *(float *)(in_ECX + 0x4b4) &&
       (*(float *)(in_ECX + 0x538) == *(float *)(in_ECX + 0x4b8))) &&
      (((*(float *)(in_ECX + 0x53c) == *(float *)(in_ECX + 0x4bc) &&
        ((*(float *)(in_ECX + 0x544) == *(float *)(in_ECX + 0x4c4) &&
         (*(float *)(in_ECX + 0x548) == *(float *)(in_ECX + 0x4c8))))) &&
       (*(float *)(in_ECX + 0x54c) == *(float *)(in_ECX + 0x4cc))))))) {
    cVar10 = '\0';
  }
  else {
    cVar10 = '\x01';
  }
  if (((0.0 < fVar1) || (local_5 != '\0')) || (cVar10 != '\0')) {
    uVar9 = 1;
  }
  else {
    uVar9 = 0;
  }
  if (param_1 != 0) {
    *(bool *)param_1 = *(float *)(in_ECX + 0x900) < fVar1;
  }
  if (param_2 != 0) {
    *(bool *)param_2 = 0.0 < fVar1;
  }
  if (param_3 != (char *)0x0) {
    *param_3 = local_5;
  }
  if (param_4 != (char *)0x0) {
    *param_4 = cVar10;
  }
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = uVar9;
  }
  return 0;
}


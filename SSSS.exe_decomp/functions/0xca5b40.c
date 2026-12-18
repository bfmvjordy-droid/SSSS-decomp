// rea decompile_all
// name: FUN_00ca5b40
// address: 0xca5b40
// body: available
// range: 0xca5b40-0xca5c14 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ca5b40(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0x3c);
  fVar16 = fVar1 * fVar1 - _DAT_01b056e0;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  fVar17 = param_2[2] * *(float *)(in_ECX + 0x38) +
           *(float *)(in_ECX + 0x34) * param_2[1] + *(float *)(in_ECX + 0x30) * *param_2;
  fVar5 = *(float *)(in_ECX + 0x34);
  fVar6 = *(float *)(in_ECX + 0x38);
  fVar7 = *(float *)(in_ECX + 0x3c);
  fVar8 = *(float *)(in_ECX + 0x38);
  fVar9 = *param_2;
  fVar10 = *(float *)(in_ECX + 0x30);
  fVar11 = param_2[2];
  fVar12 = *(float *)(in_ECX + 0x30);
  fVar13 = param_2[1];
  fVar14 = *(float *)(in_ECX + 0x34);
  fVar15 = *param_2;
  *param_1 = ((*(float *)(in_ECX + 0x34) * param_2[2] - param_2[1] * *(float *)(in_ECX + 0x38)) *
              fVar1 + *(float *)(in_ECX + 0x30) * fVar17 + *param_2 * fVar16) * 2.0 +
             *(float *)(in_ECX + 0x20);
  param_1[1] = (fVar1 * (fVar8 * fVar9 - fVar10 * fVar11) + fVar5 * fVar17 + fVar2 * fVar16) * 2.0 +
               *(float *)(in_ECX + 0x24);
  param_1[2] = ((fVar12 * fVar13 - fVar14 * fVar15) * fVar1 + fVar6 * fVar17 + fVar3 * fVar16) * 2.0
               + *(float *)(in_ECX + 0x28);
  param_1[3] = (fVar1 * 0.0 + fVar17 * fVar7 + fVar4 * fVar16) * 2.0 + *(float *)(in_ECX + 0x2c);
  return;
}


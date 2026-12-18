// rea decompile_all
// name: FUN_00c26580
// address: 0xc26580
// body: available
// range: 0xc26580-0xc26710 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c26580(float *param_1)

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
  int iVar11;
  int in_ECX;
  
  fVar5 = param_1[0xe];
  iVar11 = ((int)param_1[0xf] + 2) * 0x10;
  fVar6 = *(float *)(iVar11 + in_ECX);
  iVar11 = iVar11 + in_ECX;
  fVar7 = *(float *)(iVar11 + 4);
  fVar8 = *(float *)(iVar11 + 8);
  fVar10 = (float)(&DAT_01b05794)[(int)fVar5 * 4] * fVar8 -
           fVar7 * (float)(&DAT_01b05798)[(int)fVar5 * 4];
  fVar8 = (float)(&DAT_01b05798)[(int)fVar5 * 4] * fVar6 -
          (float)(&DAT_01b05790)[(int)fVar5 * 4] * fVar8;
  fVar5 = fVar7 * (float)(&DAT_01b05790)[(int)fVar5 * 4] -
          (float)(&DAT_01b05794)[(int)fVar5 * 4] * fVar6;
  if (*(float *)(in_ECX + 200) * fVar5 +
      *(float *)(in_ECX + 0xc4) * fVar8 + *(float *)(in_ECX + 0xc0) * fVar10 < 0.0) {
    fVar10 = -fVar10;
    fVar8 = -fVar8;
    fVar5 = -fVar5;
  }
  fVar9 = *(float *)(in_ECX + 0x48) * fVar5 +
          *(float *)(in_ECX + 0x44) * fVar8 + *(float *)(in_ECX + 0x40) * fVar10;
  fVar6 = *(float *)(in_ECX + 0x20);
  fVar7 = *(float *)(in_ECX + 0x24);
  fVar1 = *(float *)(in_ECX + 0x28);
  fVar2 = *(float *)(in_ECX + 0x34);
  fVar3 = *(float *)(in_ECX + 0x30);
  fVar4 = *(float *)(in_ECX + 0x38);
  *param_1 = fVar10;
  param_1[1] = fVar8;
  param_1[2] = fVar5;
  param_1[3] = 0.0;
  param_1[4] = fVar1 * fVar5 + fVar7 * fVar8 + fVar6 * fVar10;
  param_1[5] = fVar5 * fVar4 + fVar2 * fVar8 + fVar3 * fVar10;
  param_1[6] = fVar9;
  param_1[7] = fVar9;
  return;
}


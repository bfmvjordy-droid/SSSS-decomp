// rea decompile_all
// name: FUN_00e196a0
// address: 0xe196a0
// body: available
// range: 0xe196a0-0xe1983f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e196a0(int param_1,float *param_2,int param_3,float param_4)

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
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar10 = *(int *)(param_1 + 0x18);
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = param_2[3];
  fVar4 = *(float *)(iVar10 + 0x1ac);
  *(float *)(param_3 + 0xe0) = fVar4 * *param_2 * param_4 + *(float *)(param_3 + 0xe0);
  *(float *)(param_3 + 0xe4) = fVar4 * fVar1 * param_4 + *(float *)(param_3 + 0xe4);
  *(float *)(param_3 + 0xe8) = fVar2 * param_4 * fVar4 + *(float *)(param_3 + 0xe8);
  *(float *)(param_3 + 0xec) = fVar3 * param_4 * fVar4 + *(float *)(param_3 + 0xec);
  fVar1 = param_2[4] * param_4;
  fVar2 = param_2[5] * param_4;
  param_4 = param_2[6] * param_4;
  fVar12 = (*(float *)(iVar10 + 0xf8) * param_4 +
           *(float *)(iVar10 + 0xf0) * fVar1 + *(float *)(iVar10 + 0xf4) * fVar2) *
           *(float *)(iVar10 + 0x1a0);
  fVar13 = *(float *)(iVar10 + 0x1a4) *
           (*(float *)(iVar10 + 0x108) * param_4 +
           *(float *)(iVar10 + 0x104) * fVar2 + *(float *)(iVar10 + 0x100) * fVar1);
  fVar11 = *(float *)(iVar10 + 0x1a8) *
           (*(float *)(iVar10 + 0x118) * param_4 +
           *(float *)(iVar10 + 0x114) * fVar2 + *(float *)(iVar10 + 0x110) * fVar1);
  fVar1 = *(float *)(iVar10 + 0xf4);
  fVar2 = *(float *)(iVar10 + 0xf8);
  fVar3 = *(float *)(iVar10 + 0xfc);
  fVar4 = *(float *)(iVar10 + 0x104);
  fVar5 = *(float *)(iVar10 + 0x108);
  fVar6 = *(float *)(iVar10 + 0x10c);
  fVar7 = *(float *)(iVar10 + 0x114);
  fVar8 = *(float *)(iVar10 + 0x118);
  fVar9 = *(float *)(iVar10 + 0x11c);
  *(float *)(param_3 + 0xf0) =
       *(float *)(param_3 + 0xf0) +
       *(float *)(iVar10 + 0x110) * fVar11 +
       fVar13 * *(float *)(iVar10 + 0x100) + *(float *)(iVar10 + 0xf0) * fVar12;
  *(float *)(param_3 + 0xf4) =
       *(float *)(param_3 + 0xf4) + fVar7 * fVar11 + fVar4 * fVar13 + fVar1 * fVar12;
  *(float *)(param_3 + 0xf8) =
       *(float *)(param_3 + 0xf8) + fVar8 * fVar11 + fVar5 * fVar13 + fVar2 * fVar12;
  *(float *)(param_3 + 0xfc) =
       fVar9 * fVar11 + fVar6 * fVar13 + fVar3 * fVar12 + *(float *)(param_3 + 0xfc);
  return;
}


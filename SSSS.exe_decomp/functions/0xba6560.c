// rea decompile_all
// name: FUN_00ba6560
// address: 0xba6560
// body: available
// range: 0xba6560-0xba6792 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ba6560(ushort *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  float fVar12;
  int in_ECX;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar1 = *(float *)(in_ECX + 0x60);
  fVar13 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar13 = (2.0 - fVar13 * fVar1) * fVar13;
  fVar13 = (2.0 - fVar13 * fVar1) * fVar13;
  fVar13 = (2.0 - fVar13 * fVar1) * fVar13;
  fVar1 = *(float *)(in_ECX + 100);
  fVar14 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar14 = (2.0 - fVar14 * fVar1) * fVar14;
  fVar14 = (2.0 - fVar14 * fVar1) * fVar14;
  fVar14 = fVar14 * (2.0 - fVar14 * fVar1);
  fVar1 = *(float *)(in_ECX + 0x68);
  fVar15 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar15 = (2.0 - fVar15 * fVar1) * fVar15;
  fVar15 = (2.0 - fVar15 * fVar1) * fVar15;
  fVar15 = fVar15 * (2.0 - fVar15 * fVar1);
  fVar1 = *(float *)(in_ECX + 0x6c);
  fVar16 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar16 = (2.0 - fVar16 * fVar1) * fVar16;
  uVar7 = *(ushort *)(*(int *)(in_ECX + 0xb8) + (uint)*param_1 * 4);
  uVar8 = *(ushort *)(*(int *)(in_ECX + 0xc4) + (uint)param_1[1] * 4);
  fVar16 = (2.0 - fVar16 * fVar1) * fVar16;
  uVar9 = *(ushort *)(*(int *)(in_ECX + 0xac) + (uint)param_1[5] * 4);
  uVar10 = *(ushort *)(*(int *)(in_ECX + 0xb8) + (uint)param_1[2] * 4);
  uVar11 = *(ushort *)(*(int *)(in_ECX + 0xc4) + (uint)param_1[3] * 4);
  fVar12 = (2.0 - fVar16 * fVar1) * fVar16 * 0.0;
  fVar1 = *(float *)(in_ECX + 0x44);
  fVar16 = *(float *)(in_ECX + 0x48);
  fVar2 = *(float *)(in_ECX + 0x4c);
  fVar3 = *(float *)(in_ECX + 0x40);
  fVar4 = *(float *)(in_ECX + 0x44);
  fVar5 = *(float *)(in_ECX + 0x48);
  fVar6 = *(float *)(in_ECX + 0x4c);
  *param_2 = (float)*(ushort *)(*(int *)(in_ECX + 0xac) + (uint)param_1[4] * 4) * fVar13 -
             *(float *)(in_ECX + 0x40);
  param_2[1] = (float)uVar7 * fVar14 - fVar1;
  param_2[2] = (float)uVar8 * fVar15 - fVar16;
  param_2[3] = fVar12 - fVar2;
  param_2[4] = (float)uVar9 * fVar13 - fVar3;
  param_2[5] = (float)uVar10 * fVar14 - fVar4;
  param_2[6] = (float)uVar11 * fVar15 - fVar5;
  param_2[7] = fVar12 - fVar6;
  return;
}


// rea decompile_all
// name: FUN_00a605d0
// address: 0xa605d0
// body: available
// range: 0xa605d0-0xa60617 inclusive
// range: 0xa60620-0xa60644 inclusive
// range: 0xa60650-0xa6073a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a605d0(int param_1,float *param_2)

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
  undefined4 *puVar15;
  int iVar16;
  float *in_ECX;
  int iVar17;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  puVar15 = (undefined4 *)((int)in_ECX[0x19] * param_1 + (int)in_ECX[0x18]);
  local_40 = *puVar15;
  local_3c = puVar15[1];
  local_34 = puVar15[3];
  local_38 = puVar15[2];
  iVar16 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  iVar17 = 0;
  do {
    *(undefined2 *)((int)&local_30 + iVar16 * 2) = *(undefined2 *)((int)&local_40 + iVar17);
    *(undefined2 *)((int)&local_30 + iVar16 * 2 + 2) = *(undefined2 *)((int)&local_50 + iVar17);
    iVar16 = iVar16 + 2;
    iVar17 = iVar17 + 2;
  } while (iVar16 < 8);
  iVar16 = 0;
  iVar17 = 0;
  do {
    *(undefined2 *)((int)&local_20 + iVar16 * 2) = *(undefined2 *)((int)&local_38 + iVar17);
    *(undefined2 *)((int)&local_20 + iVar16 * 2 + 2) = *(undefined2 *)((int)&local_48 + iVar17);
    iVar16 = iVar16 + 2;
    iVar17 = iVar17 + 2;
  } while (iVar16 < 8);
  fVar1 = in_ECX[0xd];
  fVar2 = in_ECX[0xe];
  fVar3 = in_ECX[0xf];
  fVar4 = in_ECX[0xc];
  fVar5 = in_ECX[0xd];
  fVar6 = in_ECX[0xe];
  fVar7 = in_ECX[0xf];
  fVar8 = in_ECX[1];
  fVar9 = in_ECX[2];
  fVar10 = in_ECX[3];
  fVar11 = *in_ECX;
  fVar12 = in_ECX[1];
  fVar13 = in_ECX[2];
  fVar14 = in_ECX[3];
  *param_2 = in_ECX[0xc] * (float)local_30 - *in_ECX;
  param_2[1] = fVar1 * (float)local_2c - fVar8;
  param_2[2] = fVar2 * (float)local_28 - fVar9;
  param_2[3] = fVar3 * (float)local_24 - fVar10;
  param_2[4] = fVar4 * (float)local_20 - fVar11;
  param_2[5] = fVar5 * (float)local_1c - fVar12;
  param_2[6] = (float)local_18 * fVar6 - fVar13;
  param_2[7] = fVar7 * (float)local_14 - fVar14;
  return;
}


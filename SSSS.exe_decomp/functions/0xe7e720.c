// rea decompile_all
// name: FUN_00e7e720
// address: 0xe7e720
// body: available
// range: 0xe7e720-0xe7e824 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e7e720(float *param_1,int param_2)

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
  undefined4 uVar13;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *(undefined4 *)(param_2 + 0x90) = 0;
  *(undefined4 *)(param_2 + 0x94) = 0;
  *(undefined4 *)(param_2 + 0x98) = 0;
  *(undefined4 *)(param_2 + 0x9c) = 0;
  FUN_009b36e0(param_1);
  FUN_0060c600(param_1);
  *(undefined4 *)(param_2 + 0x60) = local_20;
  *(undefined4 *)(param_2 + 0x70) = local_20;
  *(undefined4 *)(param_2 + 100) = local_1c;
  *(undefined4 *)(param_2 + 0x74) = local_1c;
  *(undefined4 *)(param_2 + 0x68) = local_18;
  *(undefined4 *)(param_2 + 0x78) = local_18;
  *(undefined4 *)(param_2 + 0x6c) = local_14;
  *(undefined4 *)(param_2 + 0x7c) = local_14;
  fVar1 = *(float *)(param_2 + 0x80);
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar5 = *(float *)(param_2 + 0x84);
  fVar6 = param_1[5];
  fVar7 = param_1[6];
  fVar8 = param_1[7];
  fVar9 = *(float *)(param_2 + 0x88);
  fVar10 = param_1[9];
  fVar11 = param_1[10];
  fVar12 = param_1[0xb];
  uVar13 = *(undefined4 *)(param_2 + 0x4c);
  *(float *)(param_2 + 0x40) =
       param_1[8] * fVar9 + param_1[4] * fVar5 + *param_1 * fVar1 + param_1[0xc];
  *(float *)(param_2 + 0x44) = param_1[0xd] + fVar10 * fVar9 + fVar6 * fVar5 + fVar2 * fVar1;
  *(float *)(param_2 + 0x48) = fVar11 * fVar9 + fVar7 * fVar5 + fVar3 * fVar1 + param_1[0xe];
  *(float *)(param_2 + 0x4c) = param_1[0xf] + fVar9 * fVar12 + fVar5 * fVar8 + fVar4 * fVar1;
  *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_2 + 0x4c) = uVar13;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  return;
}


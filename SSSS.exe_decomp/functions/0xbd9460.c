// rea decompile_all
// name: FUN_00bd9460
// address: 0xbd9460
// body: available
// range: 0xbd9460-0xbd9575 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bd9460(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int *piVar3;
  ushort *puVar4;
  int in_ECX;
  float *pfVar5;
  float *pfVar6;
  undefined2 uVar7;
  float *pfVar8;
  
  piVar3 = *(int **)(in_ECX + 0x24);
  puVar4 = (ushort *)(piVar3[5] * param_1 + piVar3[3]);
  pfVar8 = (float *)((uint)*puVar4 * piVar3[1] + *piVar3);
  pfVar6 = (float *)((uint)puVar4[(piVar3[6] & param_1) + 1] * piVar3[1] + *piVar3);
  pfVar5 = (float *)((uint)puVar4[(piVar3[6] & param_1 ^ 1) + 1] * piVar3[1] + *piVar3);
  if (*(int *)(in_ECX + 0x34) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined2 *)(*(int *)(in_ECX + 0x30) + (piVar3[0xd] + param_1) * 2);
  }
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    uVar2 = *(undefined1 *)(in_ECX + 0x3c);
    uVar1 = *(undefined4 *)(in_ECX + 0x40);
    param_2[1] = 0xffff0001;
    *(undefined2 *)(param_2 + 2) = 0x402;
    *(undefined2 *)((int)param_2 + 10) = 0;
    param_2[4] = uVar1;
    param_2[3] = 0;
    *param_2 = hkpTriangleShape::vftable;
    *(undefined2 *)(param_2 + 5) = uVar7;
    *(undefined1 *)((int)param_2 + 0x16) = uVar2;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    *(undefined1 *)((int)param_2 + 0x17) = 0;
  }
  param_2[8] = *(float *)(in_ECX + 0x10) * *pfVar8;
  param_2[9] = pfVar8[1] * *(float *)(in_ECX + 0x14);
  param_2[10] = pfVar8[2] * *(float *)(in_ECX + 0x18);
  param_2[0xb] = pfVar8[3] * *(float *)(in_ECX + 0x1c);
  param_2[0xc] = *(float *)(in_ECX + 0x10) * *pfVar6;
  param_2[0xd] = pfVar6[1] * *(float *)(in_ECX + 0x14);
  param_2[0xe] = pfVar6[2] * *(float *)(in_ECX + 0x18);
  param_2[0xf] = pfVar6[3] * *(float *)(in_ECX + 0x1c);
  param_2[0x10] = *(float *)(in_ECX + 0x10) * *pfVar5;
  param_2[0x11] = pfVar5[1] * *(float *)(in_ECX + 0x14);
  param_2[0x12] = pfVar5[2] * *(float *)(in_ECX + 0x18);
  param_2[0x13] = pfVar5[3] * *(float *)(in_ECX + 0x1c);
  return;
}


// rea decompile_all
// name: FUN_00cb0500
// address: 0xcb0500
// body: available
// range: 0xcb0500-0xcb06f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cb0500(float *param_1,undefined4 *param_2,float *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  int in_ECX;
  float fVar4;
  
  uVar1 = *(undefined4 *)(in_ECX + 0xfc);
  uVar2 = *(undefined4 *)(in_ECX + 300);
  if (*(int **)(in_ECX + 0x130) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x130) + 0x7c))(param_1,param_2,param_3);
  }
  *(float *)(in_ECX + 0xf0) = -*param_1;
  *(float *)(in_ECX + 0xf4) = -param_1[1];
  *(float *)(in_ECX + 0xf8) = -param_1[2];
  *(float *)(in_ECX + 0xfc) = param_1[3];
  *(undefined4 *)(in_ECX + 0xfc) = uVar1;
  fVar3 = *param_3;
  fVar4 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3);
  fVar4 = (2.0 - fVar4 * fVar3) * fVar4;
  fVar4 = (2.0 - fVar4 * fVar3) * fVar4;
  *(float *)(in_ECX + 0x120) = (2.0 - fVar4 * fVar3) * fVar4;
  fVar3 = param_3[1];
  fVar4 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3);
  fVar4 = (2.0 - fVar4 * fVar3) * fVar4;
  fVar4 = (2.0 - fVar4 * fVar3) * fVar4;
  *(float *)(in_ECX + 0x124) = fVar4 * (2.0 - fVar4 * fVar3);
  fVar3 = param_3[2];
  fVar4 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3);
  fVar4 = (2.0 - fVar4 * fVar3) * fVar4;
  fVar4 = (2.0 - fVar4 * fVar3) * fVar4;
  *(float *)(in_ECX + 0x128) = fVar4 * (2.0 - fVar4 * fVar3);
  fVar3 = param_3[3];
  fVar4 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3);
  fVar4 = (2.0 - fVar4 * fVar3) * fVar4;
  fVar4 = (2.0 - fVar4 * fVar3) * fVar4;
  *(float *)(in_ECX + 300) = (2.0 - fVar4 * fVar3) * fVar4;
  *(undefined4 *)(in_ECX + 300) = uVar2;
  *(float *)(in_ECX + 0x100) = *param_1;
  *(float *)(in_ECX + 0x104) = param_1[1];
  *(float *)(in_ECX + 0x108) = param_1[2];
  *(float *)(in_ECX + 0x10c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x110) = *param_2;
  *(undefined4 *)(in_ECX + 0x114) = param_2[1];
  *(undefined4 *)(in_ECX + 0x118) = param_2[2];
  *(undefined4 *)(in_ECX + 0x11c) = param_2[3];
  return;
}


// rea decompile_all
// name: FUN_004dc250
// address: 0x4dc250
// body: available
// range: 0x4dc250-0x4dc3af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004dc250(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int in_ECX;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fVar6 = *(float *)(param_1 + 0xc) + *param_2;
  iVar5 = *(int *)(in_ECX + 0x20);
  *(float *)(param_1 + 0xc) = fVar6;
  if (fVar6 <= 0.0) {
    return 0;
  }
  if ((0.0 <= *(float *)(param_1 + 0x10)) && (*(float *)(param_1 + 0x10) <= fVar6)) {
    return 2;
  }
  FUN_0041c140(&local_20,param_2[1]);
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + local_20;
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) + fStack_1c;
  *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) + fStack_18;
  *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + fStack_14;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
  fVar6 = param_2[2];
  fVar1 = *(float *)(iVar5 + 0x60);
  fVar2 = *(float *)(iVar5 + 0x50);
  fVar3 = *(float *)(iVar5 + 0x54);
  fVar4 = *(float *)(iVar5 + 100);
  fVar7 = *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0xc);
  fVar8 = 1.0 - fVar7;
  *(float *)(param_1 + 0x80) =
       *(float *)(iVar5 + 0x58) * fVar6 * fVar8 + *(float *)(iVar5 + 0x5c) * fVar6 * fVar7;
  *(float *)(param_1 + 0x88) = fVar8 * fVar1 * fVar6 + fVar4 * fVar6 * fVar7;
  *(float *)(param_1 + 0x84) = fVar8 * fVar2 * fVar6 + fVar7 * fVar3 * fVar6;
  FUN_004e3050(param_2[3]);
  FUN_004e3100(param_2[1],*param_2);
  return 1;
}


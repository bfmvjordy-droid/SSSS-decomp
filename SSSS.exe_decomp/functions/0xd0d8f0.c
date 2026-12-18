// rea decompile_all
// name: FUN_00d0d8f0
// address: 0xd0d8f0
// body: available
// range: 0xd0d8f0-0xd0d9a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d0d8f0(float param_1,int *param_2,float param_3,float *param_4,float param_5,
                 float param_6)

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
  float *in_ECX;
  
  in_ECX[0xc] = *param_4;
  in_ECX[0xd] = param_4[1];
  in_ECX[0xe] = param_4[2];
  fVar6 = param_4[3];
  in_ECX[0x14] = param_6;
  in_ECX[0x11] = param_1;
  in_ECX[0x13] = param_5;
  in_ECX[0xf] = fVar6;
  in_ECX[0x10] = param_3;
  in_ECX[0x12] = (float)param_2;
  (**(code **)(*param_2 + 0x14))(param_3,param_6);
  fVar7 = _DAT_01b056e0 * (in_ECX[5] + in_ECX[1]);
  fVar8 = _DAT_01b056e0 * (in_ECX[6] + in_ECX[2]);
  fVar9 = _DAT_01b056e0 * (in_ECX[7] + in_ECX[3]);
  fVar6 = param_4[1];
  fVar1 = *(float *)((int)param_3 + 0x34);
  fVar2 = param_4[2];
  fVar3 = *(float *)((int)param_3 + 0x38);
  fVar4 = param_4[3];
  fVar5 = *(float *)((int)param_3 + 0x3c);
  in_ECX[8] = _DAT_01b056e0 * (in_ECX[4] + *in_ECX) + (*param_4 - *(float *)((int)param_3 + 0x30));
  in_ECX[9] = (fVar6 - fVar1) + fVar7;
  in_ECX[10] = (fVar2 - fVar3) + fVar8;
  in_ECX[0xb] = fVar9 + (fVar4 - fVar5);
  return;
}


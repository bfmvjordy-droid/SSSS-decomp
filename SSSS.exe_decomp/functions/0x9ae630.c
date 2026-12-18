// rea decompile_all
// name: FUN_009ae630
// address: 0x9ae630
// body: available
// range: 0x9ae630-0x9ae8e0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009ae630(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70 [6];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  undefined1 local_40 [60];
  
  FUN_009b6fd0(param_1 + 4);
  local_70[1] = 0.0;
  local_70[2] = 0.0;
  local_70[3] = 0.0;
  local_70[4] = 0.0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_44 = 0;
  local_70[0] = param_1[8];
  local_70[5] = param_1[9];
  local_48 = param_1[10];
  FUN_009cc2f0(local_40,local_70);
  fVar1 = *param_2;
  in_ECX[1] = local_9c * fVar1;
  in_ECX[2] = local_98 * fVar1;
  in_ECX[3] = local_94 * fVar1;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *in_ECX = local_80 * fVar3 + local_90 * fVar2 + local_a0 * fVar1;
  in_ECX[1] = local_7c * fVar3 + local_8c * fVar2 + local_9c * fVar1;
  in_ECX[2] = local_78 * fVar3 + local_88 * fVar2 + local_98 * fVar1;
  in_ECX[3] = local_84 * fVar2 + local_94 * fVar1 + local_74 * fVar3;
  fVar1 = param_2[4];
  in_ECX[4] = local_a0 * fVar1;
  in_ECX[5] = local_9c * fVar1;
  in_ECX[6] = local_98 * fVar1;
  in_ECX[7] = local_94 * fVar1;
  fVar2 = param_2[5];
  fVar3 = param_2[6];
  in_ECX[4] = local_80 * fVar3 + local_90 * fVar2 + local_a0 * fVar1;
  in_ECX[5] = local_7c * fVar3 + local_8c * fVar2 + local_9c * fVar1;
  in_ECX[6] = local_78 * fVar3 + local_88 * fVar2 + local_98 * fVar1;
  in_ECX[7] = fVar2 * local_84 + local_94 * fVar1 + local_74 * fVar3;
  fVar1 = param_2[8];
  in_ECX[8] = local_a0 * fVar1;
  in_ECX[9] = local_9c * fVar1;
  in_ECX[10] = local_98 * fVar1;
  in_ECX[0xb] = local_94 * fVar1;
  fVar2 = param_2[9];
  fVar3 = param_2[10];
  in_ECX[8] = local_90 * fVar2 + local_a0 * fVar1 + local_80 * fVar3;
  in_ECX[9] = local_7c * fVar3 + local_8c * fVar2 + local_9c * fVar1;
  in_ECX[10] = local_78 * fVar3 + local_88 * fVar2 + local_98 * fVar1;
  in_ECX[0xb] = local_84 * fVar2 + local_94 * fVar1 + local_74 * fVar3;
  fVar1 = param_2[0xd];
  fVar2 = param_2[0xe];
  fVar3 = param_2[0xc];
  in_ECX[0xc] = local_80 * fVar2 + fVar3 * local_a0 + local_90 * fVar1;
  in_ECX[0xd] = local_7c * fVar2 + local_8c * fVar1 + fVar3 * local_9c;
  in_ECX[0xe] = local_78 * fVar2 + local_98 * fVar3 + local_88 * fVar1;
  in_ECX[0xf] = fVar2 * local_74 + fVar1 * local_84 + local_94 * fVar3;
  in_ECX[0xc] = *param_1 + in_ECX[0xc];
  in_ECX[0xd] = param_1[1] + in_ECX[0xd];
  in_ECX[0xe] = param_1[2] + in_ECX[0xe];
  in_ECX[0xf] = param_1[3] + in_ECX[0xf];
  return;
}


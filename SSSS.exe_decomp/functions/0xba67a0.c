// rea decompile_all
// name: FUN_00ba67a0
// address: 0xba67a0
// body: available
// range: 0xba67a0-0xba6a78 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ba67a0(float *param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *in_ECX;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20 [7];
  
  local_30 = -*param_1;
  local_2c = -param_1[1];
  local_28 = -param_1[2];
  local_24 = -param_1[3];
  (**(code **)(*in_ECX + 0x5c))(&local_30,local_20,param_3);
  in_ECX[0x10] = (int)(local_2c + (float)in_ECX[0x10]);
  in_ECX[0x11] = (int)(local_28 + (float)in_ECX[0x11]);
  in_ECX[0x12] = (int)(local_24 + (float)in_ECX[0x12]);
  in_ECX[0x13] = (int)(local_20[0] + (float)in_ECX[0x13]);
  fVar4 = DAT_01b055f0;
  fVar1 = (float)in_ECX[0x18];
  fVar5 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1);
  fVar5 = (2.0 - fVar5 * fVar1) * fVar5;
  fVar5 = (2.0 - fVar5 * fVar1) * fVar5;
  fVar2 = (float)in_ECX[0x19];
  fVar6 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2);
  fVar6 = (2.0 - fVar6 * fVar2) * fVar6;
  fVar6 = (2.0 - fVar6 * fVar2) * fVar6;
  fVar3 = (float)in_ECX[0x1a];
  fVar7 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3);
  fVar7 = (2.0 - fVar7 * fVar3) * fVar7;
  fVar7 = (2.0 - fVar7 * fVar3) * fVar7;
  in_ECX[0x14] = (int)(fVar5 * (2.0 - fVar5 * fVar1) + (float)in_ECX[0x10]);
  in_ECX[0x15] = (int)(fVar6 * (2.0 - fVar6 * fVar2) + (float)in_ECX[0x11]);
  in_ECX[0x16] = (int)(fVar7 * (2.0 - fVar7 * fVar3) + (float)in_ECX[0x12]);
  in_ECX[0x17] = (int)(fVar4 + (float)in_ECX[0x13]);
  in_ECX[0x1c] = (int)((float)in_ECX[0x1c] + local_2c);
  in_ECX[0x1d] = (int)(local_28 + (float)in_ECX[0x1d]);
  in_ECX[0x1e] = (int)(local_24 + (float)in_ECX[0x1e]);
  in_ECX[0x1f] = (int)(local_20[0] + (float)in_ECX[0x1f]);
  fVar4 = DAT_01b055f0;
  fVar1 = (float)in_ECX[0x24];
  fVar6 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1);
  fVar6 = (2.0 - fVar6 * fVar1) * fVar6;
  fVar6 = (2.0 - fVar6 * fVar1) * fVar6;
  fVar2 = (float)in_ECX[0x25];
  fVar7 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2);
  fVar7 = (2.0 - fVar7 * fVar2) * fVar7;
  fVar7 = (2.0 - fVar7 * fVar2) * fVar7;
  fVar3 = (float)in_ECX[0x26];
  fVar5 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3);
  fVar5 = (2.0 - fVar5 * fVar3) * fVar5;
  fVar5 = (2.0 - fVar5 * fVar3) * fVar5;
  in_ECX[0x20] = (int)((float)in_ECX[0x1c] + fVar6 * (2.0 - fVar6 * fVar1));
  in_ECX[0x21] = (int)(fVar7 * (2.0 - fVar7 * fVar2) + (float)in_ECX[0x1d]);
  in_ECX[0x22] = (int)((2.0 - fVar5 * fVar3) * fVar5 + (float)in_ECX[0x1e]);
  in_ECX[0x23] = (int)(fVar4 + (float)in_ECX[0x1f]);
  *param_2 = -local_2c;
  param_2[1] = -local_28;
  param_2[2] = -local_24;
  param_2[3] = -local_20[0];
  return;
}


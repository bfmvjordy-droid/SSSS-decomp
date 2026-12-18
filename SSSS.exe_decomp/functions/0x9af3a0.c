// rea decompile_all
// name: FUN_009af3a0
// address: 0x9af3a0
// body: available
// range: 0x9af3a0-0x9af48f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009af3a0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  pfVar5 = param_1;
  pfVar6 = local_40;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
  }
  *in_ECX = local_40[0];
  in_ECX[1] = local_30;
  in_ECX[2] = local_20;
  in_ECX[3] = local_20;
  in_ECX[4] = local_40[1];
  in_ECX[5] = local_2c;
  in_ECX[6] = local_1c;
  in_ECX[7] = local_1c;
  in_ECX[8] = local_40[2];
  in_ECX[9] = local_28;
  in_ECX[10] = local_18;
  in_ECX[0xb] = local_18;
  fVar1 = -param_1[0xc];
  fVar2 = -param_1[0xd];
  fVar3 = -param_1[0xe];
  in_ECX[0xc] = *in_ECX * fVar1;
  in_ECX[0xd] = in_ECX[1] * fVar1;
  in_ECX[0xe] = fVar1 * in_ECX[2];
  in_ECX[0xf] = in_ECX[3] * fVar1;
  in_ECX[0xc] = fVar2 * in_ECX[4] + in_ECX[0xc];
  in_ECX[0xd] = in_ECX[5] * fVar2 + in_ECX[0xd];
  in_ECX[0xe] = in_ECX[6] * fVar2 + in_ECX[0xe];
  in_ECX[0xf] = fVar2 * in_ECX[7] + in_ECX[0xf];
  in_ECX[0xc] = fVar3 * in_ECX[8] + in_ECX[0xc];
  in_ECX[0xd] = in_ECX[9] * fVar3 + in_ECX[0xd];
  in_ECX[0xe] = in_ECX[10] * fVar3 + in_ECX[0xe];
  in_ECX[0xf] = fVar3 * in_ECX[0xb] + in_ECX[0xf];
  return;
}


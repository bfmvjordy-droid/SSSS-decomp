// rea decompile_all
// name: FUN_009af220
// address: 0x9af220
// body: available
// range: 0x9af220-0x9af2c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009af220(float *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  param_3 = param_3 + -1;
  pfVar5 = local_40;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar5 = *param_1;
    param_1 = param_1 + 1;
    pfVar5 = pfVar5 + 1;
  }
  pfVar5 = (float *)(param_2 + 8 + param_3 * 0x10);
  pfVar7 = (float *)(param_4 + 0xc + param_3 * 0x10);
  do {
    fVar1 = pfVar5[-2];
    param_3 = param_3 + -1;
    fVar2 = pfVar5[-1];
    fVar3 = *pfVar5;
    fVar4 = local_18 * *pfVar5 + pfVar5[-1] * local_1c + pfVar5[-2] * local_20;
    pfVar7[-3] = local_40[2] * *pfVar5 + pfVar5[-1] * local_40[1] + pfVar5[-2] * local_40[0];
    pfVar7[-2] = local_28 * fVar3 + fVar2 * local_2c + fVar1 * local_30;
    *(float *)((param_4 - param_2) + 0x10 + (int)(pfVar5 + -4)) = fVar4;
    *pfVar7 = fVar4;
    pfVar5 = pfVar5 + -4;
    pfVar7 = pfVar7 + -4;
  } while (-1 < param_3);
  return;
}


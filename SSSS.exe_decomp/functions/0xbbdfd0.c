// rea decompile_all
// name: FUN_00bbdfd0
// address: 0xbbdfd0
// body: available
// range: 0xbbdfd0-0xbbe0eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bbdfd0(float *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  fVar4 = -param_1[0xc];
  fVar6 = -param_1[0xd];
  fVar5 = -param_1[0xe];
  pfVar7 = local_40;
  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar7 = *param_1;
    param_1 = param_1 + 1;
    pfVar7 = pfVar7 + 1;
  }
  param_3 = param_3 + -1;
  pfVar7 = (float *)(param_4 + 8);
  pfVar9 = (float *)(param_2 + 8);
  do {
    fVar1 = *(float *)((param_2 - param_4) + -8 + (int)pfVar7);
    param_3 = param_3 + -1;
    fVar2 = pfVar9[-1];
    fVar3 = *pfVar9;
    pfVar7[-2] = local_20 * fVar3 + local_30 * fVar2 + fVar1 * local_40[0];
    pfVar7[-1] = local_1c * fVar3 + local_2c * fVar2 + fVar1 * local_40[1];
    *pfVar7 = fVar3 * local_18 + fVar2 * local_28 + fVar1 * local_40[2];
    pfVar7[1] = *pfVar9 * (local_20 * fVar4 + local_1c * fVar6 + local_18 * fVar5) +
                pfVar9[-1] * (local_28 * fVar5 + local_2c * fVar6 + local_30 * fVar4) +
                *(float *)((param_2 - param_4) + -0x18 + (int)(pfVar7 + 4)) *
                (local_40[2] * fVar5 + local_40[1] * fVar6 + local_40[0] * fVar4) + pfVar9[1];
    pfVar7 = pfVar7 + 4;
    pfVar9 = pfVar9 + 4;
  } while (-1 < param_3);
  return;
}


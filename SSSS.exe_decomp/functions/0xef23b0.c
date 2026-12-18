// rea decompile_all
// name: FUN_00ef23b0
// address: 0xef23b0
// body: available
// range: 0xef23b0-0xef2515 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ef23b0(int param_1,int param_2,int *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(param_3[6] + param_1 * 4) + param_3[7];
  iVar7 = *(int *)(param_3[6] + 4 + param_1 * 4) + param_3[7];
  iVar4 = param_1 * 0x40 + param_3[9];
  fVar1 = *(float *)(iVar4 + 0x10 + param_2 * 0x14);
  pfVar5 = (float *)((param_2 + param_1 * 3) * 0x20 + param_3[5]);
  fVar3 = *(float *)(*param_3 + 0x40) * fVar1;
  fVar2 = *(float *)(iVar4 + param_2 * 0x14 + 0x14);
  *(float *)(param_4 + 0x10 + (param_2 + param_1 * 8) * 4) =
       pfVar5[7] * fVar1 -
       (fVar2 * ((*(float *)(iVar7 + 0x28) - *(float *)(iVar7 + 0x58)) * pfVar5[6] +
                pfVar5[2] * (*(float *)(iVar6 + 0x28) - *(float *)(iVar6 + 0x58))) +
        fVar3 * (pfVar5[2] * *(float *)(iVar6 + 0x58) + pfVar5[6] * *(float *)(iVar7 + 0x58)) +
       (pfVar5[5] * *(float *)(iVar7 + 0x54) + pfVar5[1] * *(float *)(iVar6 + 0x54)) * fVar3 +
       fVar2 * (pfVar5[5] * (*(float *)(iVar7 + 0x24) - *(float *)(iVar7 + 0x54)) +
               pfVar5[1] * (*(float *)(iVar6 + 0x24) - *(float *)(iVar6 + 0x54))) +
       fVar3 * (pfVar5[4] * *(float *)(iVar7 + 0x50) + *pfVar5 * *(float *)(iVar6 + 0x50)) +
       fVar2 * (pfVar5[4] * (*(float *)(iVar7 + 0x20) - *(float *)(iVar7 + 0x50)) +
               *pfVar5 * (*(float *)(iVar6 + 0x20) - *(float *)(iVar6 + 0x50))));
  return;
}


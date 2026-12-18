// rea decompile_all
// name: FUN_0041b900
// address: 0x41b900
// body: available
// range: 0x41b900-0x41ba2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0041b900(int param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  code *pcVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float *unaff_EDI;
  
  if (*(int *)(param_1 + 0xa6c) == 0) {
    pfVar9 = (float *)0x0;
  }
  else {
    pfVar9 = (float *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x14))(0x50,0x10);
  }
  fVar1 = *param_2;
  pcVar7 = *(code **)(**(int **)(param_1 + 0xa6c) + 0x10);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  fVar5 = *unaff_EDI;
  fVar6 = unaff_EDI[1];
  *pfVar9 = fVar1 - 0.5;
  pfVar9[1] = fVar2 - 0.5;
  pfVar9[2] = param_3;
  pfVar9[3] = fVar5;
  pfVar9[4] = fVar6;
  fVar5 = unaff_EDI[2];
  fVar6 = unaff_EDI[1];
  pfVar9[5] = fVar3 - 0.5;
  pfVar9[6] = fVar2 - 0.5;
  pfVar9[7] = param_3;
  pfVar9[8] = fVar5;
  pfVar9[9] = fVar6;
  fVar2 = unaff_EDI[2];
  fVar5 = unaff_EDI[3];
  pfVar9[10] = fVar3 - 0.5;
  pfVar9[0xb] = fVar4 - 0.5;
  pfVar9[0xc] = param_3;
  pfVar9[0xd] = fVar2;
  pfVar9[0xe] = fVar5;
  fVar2 = *unaff_EDI;
  fVar3 = unaff_EDI[3];
  pfVar9[0xf] = fVar1 - 0.5;
  pfVar9[0x10] = fVar4 - 0.5;
  pfVar9[0x11] = param_3;
  pfVar9[0x12] = fVar2;
  pfVar9[0x13] = fVar3;
  puVar8 = (undefined4 *)(*pcVar7)(6,4);
  puVar8[5] = pfVar9;
  *puVar8 = 0x210006;
  puVar8[1] = 6;
  puVar8[2] = 2;
  puVar8[3] = 0;
  puVar8[4] = 0x14;
  return;
}


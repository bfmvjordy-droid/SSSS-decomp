// rea decompile_all
// name: FUN_004be0b0
// address: 0x4be0b0
// body: available
// range: 0x4be0b0-0x4be1f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004be0b0(int param_1,float *param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float *unaff_EDI;
  
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    pfVar5 = (float *)0x0;
  }
  else {
    pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 8) + 0x14))(0x60,0x10);
  }
  fVar1 = param_2[1];
  fVar2 = *unaff_EDI;
  fVar3 = unaff_EDI[1];
  *pfVar5 = *param_2 - 0.5;
  pfVar5[1] = fVar1 - 0.5;
  pfVar5[2] = param_4;
  pfVar5[3] = param_3;
  pfVar5[4] = fVar2;
  pfVar5[5] = fVar3;
  fVar1 = param_2[1];
  fVar2 = unaff_EDI[2];
  fVar3 = unaff_EDI[1];
  pfVar5[6] = param_2[2] - 0.5;
  pfVar5[7] = fVar1 - 0.5;
  pfVar5[8] = param_4;
  pfVar5[9] = param_3;
  pfVar5[10] = fVar2;
  pfVar5[0xb] = fVar3;
  fVar1 = param_2[3];
  fVar2 = *unaff_EDI;
  fVar3 = unaff_EDI[3];
  pfVar5[0xc] = *param_2 - 0.5;
  pfVar5[0xd] = fVar1 - 0.5;
  pfVar5[0xe] = param_4;
  pfVar5[0xf] = param_3;
  pfVar5[0x10] = fVar2;
  pfVar5[0x11] = fVar3;
  fVar1 = param_2[3];
  fVar2 = unaff_EDI[2];
  fVar3 = unaff_EDI[3];
  pfVar5[0x12] = param_2[2] - 0.5;
  pfVar5[0x13] = fVar1 - 0.5;
  pfVar5[0x14] = param_4;
  pfVar5[0x15] = param_3;
  pfVar5[0x16] = fVar2;
  pfVar5[0x17] = fVar3;
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 8) + 0x10))(6,4);
  puVar4[5] = pfVar5;
  *puVar4 = 0x210006;
  puVar4[1] = 5;
  puVar4[2] = 2;
  puVar4[3] = 0;
  puVar4[4] = 0x18;
  return;
}


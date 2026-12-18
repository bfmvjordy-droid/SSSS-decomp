// rea decompile_all
// name: FUN_00464ca0
// address: 0x464ca0
// body: available
// range: 0x464ca0-0x464e39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00464ca0(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float *pfVar5;
  float *unaff_EDI;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  int local_1c;
  
  if (*(int *)(param_1 + 0x26c) == 0) {
    pfVar4 = (float *)0x0;
  }
  else {
    pfVar4 = (float *)(**(code **)(**(int **)(param_1 + 0x26c) + 0x14))(0xd0,4);
  }
  fVar6 = (float10)_CIsin();
  fVar7 = (float10)_CIcos();
  local_1c = 0;
  pfVar5 = pfVar4;
  do {
    fVar8 = (float10)_CIsin();
    *pfVar5 = (float)fVar8 * unaff_EDI[10];
    fVar8 = (float10)_CIcos();
    pfVar5[1] = (float)fVar8 * unaff_EDI[10];
    *pfVar5 = unaff_EDI[0xe] * *pfVar5;
    fVar2 = unaff_EDI[0xf] * pfVar5[1];
    pfVar5[1] = fVar2;
    fVar1 = *pfVar5;
    *pfVar5 = ((float)fVar7 * *pfVar5 - fVar2 * (float)fVar6) + unaff_EDI[0xc] + unaff_EDI[8];
    pfVar5[1] = unaff_EDI[0xd] + (float)fVar6 * fVar1 + (float)fVar7 * fVar2 + unaff_EDI[9];
    pfVar5[2] = 0.0;
    pfVar5[3] = *unaff_EDI;
    local_1c = local_1c + 1;
    pfVar5 = pfVar5 + 4;
  } while (local_1c < 0xc);
  pfVar4[0x30] = *pfVar4;
  pfVar4[0x31] = pfVar4[1];
  pfVar4[0x32] = pfVar4[2];
  pfVar4[0x33] = pfVar4[3];
  puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x26c) + 0x10))(6,4);
  puVar3[5] = pfVar4;
  *puVar3 = 0x210006;
  puVar3[1] = 3;
  puVar3[2] = 0xc;
  puVar3[3] = 0;
  puVar3[4] = 0x10;
  return;
}


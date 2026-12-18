// rea decompile_all
// name: FUN_004197f0
// address: 0x4197f0
// body: available
// range: 0x4197f0-0x419a41 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004197f0(int param_1,float *param_2,int param_3,int param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined4 *puVar4;
  float *unaff_ESI;
  float *unaff_EDI;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uStack_58;
  int local_50;
  int local_4c;
  
  if (param_3 < 1) {
    param_3 = 1;
  }
  else if (0x100 < param_3) {
    param_3 = 0x100;
  }
  if (param_4 < 1) {
    param_4 = 1;
  }
  else if (0x100 < param_4) {
    param_4 = 0x100;
  }
  if (*(int *)(param_1 + 0xa6c) == 0) {
    local_50 = 0;
  }
  else {
    local_50 = (**(code **)(**(int **)(param_1 + 0xa6c) + 0x14))
                         ((param_3 + 2 + param_4) * 0x20,0x10);
  }
  local_4c = 0;
  if (-1 < param_3) {
    pfVar3 = (float *)(local_50 + 0x18);
    do {
      fVar1 = (float)local_4c;
      local_4c = local_4c + 1;
      fVar1 = (fVar1 / (float)param_3) * 2.0 - 1.0;
      fVar5 = fVar1 * *unaff_EDI + *param_2;
      fVar6 = fVar1 * unaff_EDI[1] + param_2[1];
      fVar7 = fVar1 * unaff_EDI[2] + param_2[2];
      fVar1 = unaff_ESI[1];
      fVar2 = unaff_ESI[2];
      pfVar3[-6] = fVar5 - *unaff_ESI;
      pfVar3[-3] = param_5;
      pfVar3[-5] = fVar6 - fVar1;
      pfVar3[-4] = fVar7 - fVar2;
      fVar1 = unaff_ESI[1];
      fVar2 = unaff_ESI[2];
      pfVar3[-2] = *unaff_ESI + fVar5;
      pfVar3[1] = param_5;
      pfVar3[-1] = fVar1 + fVar6;
      *pfVar3 = fVar2 + fVar7;
      pfVar3 = pfVar3 + 8;
    } while (local_4c <= param_3);
  }
  local_4c = 0;
  if (-1 < param_4) {
    pfVar3 = (float *)(local_50 + 0x18 + (param_3 * 2 + 2) * 0x10);
    do {
      fVar1 = (float)local_4c;
      local_4c = local_4c + 1;
      fVar1 = (fVar1 / (float)param_4) * 2.0 - 1.0;
      fVar5 = fVar1 * *unaff_ESI + *param_2;
      fVar6 = fVar1 * unaff_ESI[1] + param_2[1];
      fVar7 = fVar1 * unaff_ESI[2] + param_2[2];
      fVar1 = unaff_EDI[1];
      fVar2 = unaff_EDI[2];
      pfVar3[-6] = fVar5 - *unaff_EDI;
      pfVar3[-3] = param_5;
      pfVar3[-5] = fVar6 - fVar1;
      pfVar3[-4] = fVar7 - fVar2;
      fVar1 = unaff_EDI[1];
      fVar2 = unaff_EDI[2];
      pfVar3[-2] = *unaff_EDI + fVar5;
      pfVar3[1] = param_5;
      pfVar3[-1] = fVar1 + fVar6;
      *pfVar3 = fVar2 + fVar7;
      pfVar3 = pfVar3 + 8;
    } while (local_4c <= param_4);
  }
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x10))(6,4);
  *puVar4 = 0x210006;
  puVar4[1] = 2;
  puVar4[2] = local_4c;
  puVar4[3] = 0;
  puVar4[4] = 0x10;
  puVar4[5] = uStack_58;
  return;
}


// rea decompile_all
// name: FUN_00d44600
// address: 0xd44600
// body: available
// range: 0xd44600-0xd44744 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d44600(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_EAX;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pfVar4 = *(float **)(param_2 + 0x38);
  pfVar6 = local_40;
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar6 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar6 = pfVar6 + 1;
  }
  iVar5 = 3;
  pfVar4 = (float *)(in_EAX + 0x38);
  pfVar6 = (float *)(param_1 + 0x48);
  do {
    fVar1 = pfVar6[-1];
    fVar2 = *pfVar6;
    iVar5 = iVar5 + -1;
    fVar3 = pfVar6[-2];
    pfVar4[-2] = local_20 * fVar2 + local_40[0] * fVar3 + local_30 * fVar1;
    pfVar4[-1] = local_1c * fVar2 + fVar3 * local_40[1] + local_2c * fVar1;
    *pfVar4 = local_18 * fVar2 + fVar3 * local_40[2] + local_28 * fVar1;
    pfVar4[1] = fVar2 * local_14 + fVar3 * local_40[3] + local_24 * fVar1;
    pfVar4 = pfVar4 + -4;
    pfVar6 = pfVar6 + -4;
  } while (-1 < iVar5);
  pfVar4 = *(float **)(param_2 + 0x3c);
  pfVar6 = local_40;
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar6 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar6 = pfVar6 + 1;
  }
  iVar5 = 3;
  pfVar4 = (float *)(param_3 + 0x38);
  pfVar6 = (float *)(param_1 + 0x78);
  do {
    fVar1 = pfVar6[-1];
    fVar2 = *pfVar6;
    iVar5 = iVar5 + -1;
    fVar3 = pfVar6[-2];
    pfVar4[-2] = local_20 * fVar2 + local_40[0] * fVar3 + local_30 * fVar1;
    pfVar4[-1] = local_1c * fVar2 + fVar3 * local_40[1] + local_2c * fVar1;
    *pfVar4 = local_18 * fVar2 + fVar3 * local_40[2] + local_28 * fVar1;
    pfVar4[1] = fVar2 * local_14 + fVar3 * local_40[3] + local_24 * fVar1;
    pfVar4 = pfVar4 + -4;
    pfVar6 = pfVar6 + -4;
  } while (-1 < iVar5);
  return;
}


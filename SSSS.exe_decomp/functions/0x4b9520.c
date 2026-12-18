// rea decompile_all
// name: FUN_004b9520
// address: 0x4b9520
// body: available
// range: 0x4b9520-0x4b9659 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004b9520(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float local_3c [4];
  float local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_3c + 0xe));
  local_3c[1] = (float)*(undefined4 *)(param_1 + 4);
  local_28 = *(int *)(param_1 + 0xc);
  local_24 = *(int *)(param_1 + 0x10);
  local_18 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x1c);
  local_14 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x20);
  local_3c[2] = (float)*(undefined4 *)(param_1 + 8);
  local_20 = *(int *)(param_1 + 0x14);
  local_1c = *(undefined4 *)(param_1 + 0x18);
  local_10 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x24);
  iVar3 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x14);
  local_c = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x28);
  iVar4 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x18);
  iVar5 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x34);
  iVar7 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x38);
  fVar1 = (float)(iVar4 * iVar4 + iVar3 * iVar3);
  iVar3 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x24);
  iVar4 = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x28);
  fVar2 = (float)(iVar7 * iVar7 + iVar5 * iVar5);
  local_3c[3] = fVar1 / fVar2;
  pfVar8 = *(float **)(param_1 + 0x40);
  local_2c = (fVar1 - (float)(iVar4 * iVar4 + iVar3 * iVar3)) / fVar2;
  if ((local_3c < pfVar8) && (pfVar6 = *(float **)(param_1 + 0x3c), pfVar6 <= local_3c)) {
    if (pfVar8 == *(float **)(param_1 + 0x44)) {
      FUN_004b9990();
    }
    pfVar8 = *(float **)(param_1 + 0x40);
    pfVar6 = (float *)((((int)local_3c - (int)pfVar6) / 0x34) * 0x34 + *(uint *)(param_1 + 0x3c));
    if (pfVar8 == (float *)0x0) goto LAB_004b9643;
  }
  else {
    if (pfVar8 == *(float **)(param_1 + 0x44)) {
      FUN_004b9990();
    }
    pfVar8 = *(float **)(param_1 + 0x40);
    if (pfVar8 == (float *)0x0) goto LAB_004b9643;
    pfVar6 = local_3c;
  }
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar8 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  }
LAB_004b9643:
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 0x34;
  __security_check_cookie((uint)local_8 ^ (uint)(local_3c + 0xe));
  return;
}


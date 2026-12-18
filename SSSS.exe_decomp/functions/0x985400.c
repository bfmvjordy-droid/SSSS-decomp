// rea decompile_all
// name: FUN_00985400
// address: 0x985400
// body: available
// range: 0x985400-0x985545 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00985400(int param_1,int param_2,int param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  int iVar5;
  int iVar6;
  int local_20c;
  double local_208 [8];
  double local_1c8 [8];
  double local_188 [8];
  double local_148 [8];
  double local_108 [8];
  double local_c8 [8];
  double local_88 [8];
  double local_48 [8];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)local_48 + 0x44U;
  pdVar3 = local_208;
  pdVar2 = (double *)(param_1 + 0x10);
  iVar6 = 8;
  do {
    iVar5 = 8;
    pdVar1 = (double *)(param_3 + 0x80);
    pdVar4 = pdVar3;
    do {
      pdVar3 = pdVar4 + 1;
      iVar5 = iVar5 + -1;
      *pdVar4 = pdVar1[0x28] * pdVar2[5] +
                pdVar1[0x20] * pdVar2[4] +
                pdVar1[0x18] * pdVar2[3] +
                pdVar1[0x10] * pdVar2[2] +
                pdVar1[8] * pdVar2[1] +
                *pdVar1 * *pdVar2 + pdVar1[-8] * pdVar2[-1] + pdVar2[-2] * pdVar1[-0x10] + 0.0;
      pdVar1 = pdVar1 + 1;
      pdVar4 = pdVar3;
    } while (iVar5 != 0);
    pdVar2 = pdVar2 + 8;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  pdVar3 = local_1c8;
  param_2 = param_2 - (int)pdVar3;
  local_20c = 8;
  do {
    iVar6 = 8;
    pdVar2 = (double *)(param_3 + 0x80);
    pdVar1 = (double *)(param_2 + (int)pdVar3);
    do {
      iVar6 = iVar6 + -1;
      *pdVar1 = pdVar2[0x28] * pdVar3[0x30] +
                pdVar2[0x20] * pdVar3[0x28] +
                pdVar2[0x18] * pdVar3[0x20] +
                pdVar2[0x10] * pdVar3[0x18] +
                pdVar2[8] * pdVar3[0x10] +
                *pdVar2 * pdVar3[8] + pdVar2[-8] * *pdVar3 + pdVar2[-0x10] * pdVar3[-8] + 0.0;
      pdVar2 = pdVar2 + 1;
      pdVar1 = pdVar1 + 8;
    } while (iVar6 != 0);
    pdVar3 = pdVar3 + 1;
    local_20c = local_20c + -1;
  } while (local_20c != 0);
  __security_check_cookie(local_8 ^ (int)local_48 + 0x44U);
  return;
}


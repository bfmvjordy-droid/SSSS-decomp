// rea decompile_all
// name: FUN_0081db60
// address: 0x81db60
// body: available
// range: 0x81db60-0x81dc98 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0081db60(double *param_1,double *param_2)

{
  int iVar1;
  float10 extraout_ST0;
  undefined8 uVar2;
  double dVar3;
  double local_a8 [20];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)local_a8 + 0xa4U;
  if (-0.2 <= *param_2) {
    dVar3 = 1.0;
    if (*param_2 <= 1.0) {
      dVar3 = *param_2;
    }
  }
  else {
    dVar3 = -0.2;
  }
  dVar3 = dVar3 * 2.5;
  floor(dVar3);
  uVar2 = FUN_00e6bbf0();
  iVar1 = (int)uVar2;
  local_a8[0] = 0.0;
  local_a8[2] = 0.0;
  local_a8[3] = 0.0;
  local_a8[4] = 0.0;
  local_a8[5] = 0.0;
  local_a8[6] = 0.0;
  local_a8[8] = 0.0;
  local_a8[9] = 0.0;
  local_a8[10] = 0.0;
  local_a8[0xb] = 0.0;
  local_a8[0xc] = 0.0;
  local_a8[0xe] = 0.0;
  local_a8[0xf] = 0.0;
  local_a8[0x10] = 0.0;
  local_a8[0x11] = 0.0;
  local_a8[0x12] = 0.0;
  local_a8[1] = 1.0;
  local_a8[7] = 1.0;
  local_a8[0xd] = 1.0;
  local_a8[0x13] = 1.0;
  *param_1 = (double)(((float10)local_a8[iVar1 * 5 + 5] - (float10)local_a8[iVar1 * 5]) *
                      extraout_ST0 + (float10)local_a8[iVar1 * 5]);
  param_1[1] = (double)(((float10)local_a8[iVar1 * 5 + 6] - (float10)local_a8[iVar1 * 5 + 1]) *
                        extraout_ST0 + (float10)local_a8[iVar1 * 5 + 1]);
  param_1[2] = (double)(((float10)local_a8[iVar1 * 5 + 7] - (float10)local_a8[iVar1 * 5 + 2]) *
                        extraout_ST0 + (float10)local_a8[iVar1 * 5 + 2]);
  param_1[3] = (double)(((float10)local_a8[iVar1 * 5 + 8] - (float10)local_a8[iVar1 * 5 + 3]) *
                        extraout_ST0 + (float10)local_a8[iVar1 * 5 + 3]);
  param_1[4] = (double)(((float10)local_a8[iVar1 * 5 + 9] - (float10)local_a8[iVar1 * 5 + 4]) *
                        extraout_ST0 + (float10)local_a8[iVar1 * 5 + 4]);
  __security_check_cookie
            (local_8 ^ (int)local_a8 + 0xa4U,(int)((ulonglong)uVar2 >> 0x20),dVar3,
             0x3ff0000000000000,0,0,0,0);
  return;
}


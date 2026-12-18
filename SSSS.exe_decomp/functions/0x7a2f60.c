// rea decompile_all
// name: FUN_007a2f60
// address: 0x7a2f60
// body: available
// range: 0x7a2f60-0x7a3095 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x007a2fdc) */
/* WARNING: Removing unreachable block (ram,0x007a2ff1) */

void FUN_007a2f60(float *param_1,float *param_2,float *param_3,float *param_4,int *param_5)

{
  float fVar1;
  uint uVar2;
  byte bVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint local_10;
  int local_c;
  int local_8;
  
  piVar5 = param_5;
  if (*param_5 == 0) {
    *param_1 = (float)param_5[1];
    *param_2 = (float)param_5[2];
    *param_3 = (float)param_5[3];
    *param_4 = (float)param_5[4];
    return;
  }
  if (*param_5 == -1) {
    FUN_007a2ef0(&local_8,&local_10);
    piVar5 = &local_c;
    puVar4 = &param_5;
    FUN_00449880(puVar4,piVar5);
    FUN_004498f0(puVar4,piVar5);
    *param_1 = (float)((uint)((int)param_5 * local_8) >> 10);
    *param_2 = (float)(local_c * local_10 >> 10);
    *param_3 = *param_1;
    *param_4 = *param_2;
    return;
  }
  FUN_007a2ef0(&param_5,&local_10);
  bVar3 = (char)*piVar5 - 1;
  uVar2 = (uint)param_5 >> (bVar3 & 0x1f);
  local_10 = local_10 >> (bVar3 & 0x1f);
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  else if (0x2000 < uVar2) {
    uVar2 = 0x2000;
  }
  if (local_10 == 0) {
    local_10 = 1;
  }
  else if (0x2000 < local_10) {
    local_10 = 0x2000;
  }
  fVar1 = (float)(int)uVar2;
  if ((int)uVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *param_1 = fVar1;
  fVar1 = (float)(int)local_10;
  if ((int)local_10 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *param_2 = fVar1;
  *param_3 = *param_1;
  *param_4 = *param_2;
  return;
}


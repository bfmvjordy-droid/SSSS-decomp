// rea decompile_all
// name: FUN_007e8c30
// address: 0x7e8c30
// body: available
// range: 0x7e8c30-0x7e8daa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float * FUN_007e8c30(float *param_1,float param_2)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  float local_8;
  
  pfVar1 = param_1;
  uVar3 = (uint)param_2 & 0x8000000f;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffff0) + 1;
  }
  local_8 = (float)*(int *)(&DAT_011cb538 + uVar3 * 8);
  *param_1 = local_8;
  iVar2 = (int)((int)param_2 + ((int)param_2 >> 0x1f & 0xfU)) >> 4;
  param_2 = (float)*(int *)(&DAT_011cb53c + uVar3 * 8);
  param_1[1] = param_2;
  if (iVar2 == 1) {
    param_1 = (float *)0x41800000;
    local_8 = local_8 - 0.5;
    fVar4 = (float10)FUN_007e8aa0(&local_8,&param_1);
    *pfVar1 = (float)fVar4;
    param_1 = (float *)0x41800000;
    param_2 = param_2 + 2.5;
    fVar4 = (float10)FUN_007e8aa0(&param_2,&param_1);
    pfVar1[1] = (float)fVar4;
  }
  else if (iVar2 == 2) {
    param_1 = (float *)0x41800000;
    local_8 = local_8 - 2.5;
    fVar4 = (float10)FUN_007e8aa0(&local_8,&param_1);
    *pfVar1 = (float)fVar4;
    param_1 = (float *)0x41800000;
    param_2 = param_2 - 0.5;
    fVar4 = (float10)FUN_007e8aa0(&param_2,&param_1);
    pfVar1[1] = (float)fVar4;
  }
  else if (iVar2 == 3) {
    param_1 = (float *)0x41800000;
    local_8 = local_8 - 2.0;
    fVar4 = (float10)FUN_007e8aa0(&local_8,&param_1);
    *pfVar1 = (float)fVar4;
    param_1 = (float *)0x41800000;
    param_2 = param_2 + 1.5;
    fVar4 = (float10)FUN_007e8aa0(&param_2,&param_1);
    pfVar1[1] = (float)fVar4;
  }
  *pfVar1 = (*pfVar1 - 7.5) * 0.0625;
  pfVar1[1] = (pfVar1[1] - 7.5) * 0.0625;
  return pfVar1;
}


// rea decompile_all
// name: FUN_006b19d0
// address: 0x6b19d0
// body: available
// range: 0x6b19d0-0x6b1b81 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b19d0(void)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  float10 extraout_ST0;
  float10 fVar5;
  float10 extraout_ST1;
  int local_8;
  
  iVar3 = *(int *)(in_ECX + 0x21c);
  if ((iVar3 == 0x10) || (iVar3 == 0x20)) {
    FUN_007e1f90();
    FUN_007e3510(0,0x13,0,0,0,0,0);
    FUN_005ed1c0(5);
    return;
  }
  if (iVar3 == 0x80) {
    FUN_004134e0(*(undefined4 *)(in_ECX + 0x2e0),*(undefined4 *)(in_ECX + 0x2e4),0,0x3f800000);
    FUN_006b16b0(*(undefined4 *)(in_ECX + 0x230),*(undefined4 *)(in_ECX + 0x234));
    FUN_0059a030((undefined4 *)(in_ECX + 0x230));
    FUN_007e1f90();
    FUN_007e3510(0,0x13,0,0,0,0,0);
    return;
  }
  iVar4 = 0;
  local_8 = 0;
  if (iVar3 == 2) {
    local_8 = 1;
  }
  else if (iVar3 == 1) {
    local_8 = -1;
  }
  if (iVar3 == 8) {
    iVar4 = 1;
  }
  else if (iVar3 == 4) {
    iVar4 = -1;
  }
  pfVar1 = (float *)(in_ECX + 0x230);
  iVar3 = FUN_00e6bbf0();
  fVar2 = (float)(iVar3 + iVar4);
  *pfVar1 = (float)(iVar3 + iVar4);
  if (_DAT_01aeeecc <= fVar2) {
    if (_DAT_01aeeec8 < fVar2) {
      *pfVar1 = _DAT_01aeeec8;
    }
  }
  else {
    *pfVar1 = _DAT_01aeeecc;
  }
  iVar3 = FUN_00e6bbf0();
  fVar5 = (float10)(iVar3 + local_8);
  *(float *)(in_ECX + 0x234) = (float)(iVar3 + local_8);
  if (extraout_ST0 <= fVar5) {
    if (extraout_ST1 < fVar5) {
      *(float *)(in_ECX + 0x234) = (float)extraout_ST1;
    }
  }
  else {
    *(float *)(in_ECX + 0x234) = (float)extraout_ST0;
  }
  if ((iVar4 != 0) || (local_8 != 0)) {
    FUN_006b16b0(*pfVar1,*(undefined4 *)(in_ECX + 0x234));
    FUN_0059a030(pfVar1);
  }
  return;
}


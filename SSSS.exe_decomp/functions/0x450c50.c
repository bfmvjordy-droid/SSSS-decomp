// rea decompile_all
// name: FUN_00450c50
// address: 0x450c50
// body: available
// range: 0x450c50-0x450de6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00450c50(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  void *_Dst;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *unaff_EDI;
  void *_Src;
  void *local_8;
  
  uVar1 = -(uint)((int)((ulonglong)param_1 * 0x18 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 0x18)
  ;
  if (uVar1 < 0x10) {
    uVar1 = 0x10;
  }
  else {
    uVar1 = uVar1 + 0xf & 0xfffffff0;
  }
  if (DAT_026b5e20 == 0) {
    local_8 = (void *)FUN_00401290();
  }
  else {
    local_8 = (void *)(*DAT_026b62ec)(uVar1,0x10,0,0xffffffff,0);
  }
  if (local_8 == (void *)0x0) {
    local_8 = (void *)0x0;
  }
  else {
    iVar4 = param_1 - 1;
    if (-1 < iVar4) {
      puVar2 = (undefined4 *)((int)local_8 + 8);
      do {
        puVar2[-2] = 0;
        puVar2[-1] = 0;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2 = puVar2 + 6;
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
    }
  }
  uVar1 = unaff_EDI[1];
  unaff_EDI[1] = param_1;
  uVar5 = unaff_EDI[2];
  if (param_1 <= unaff_EDI[2]) {
    uVar5 = param_1;
  }
  unaff_EDI[2] = uVar5;
  if (unaff_EDI[5] == 0) {
    uVar5 = (unaff_EDI[3] + 1) % uVar1;
  }
  else {
    uVar5 = unaff_EDI[3] + 1 & uVar1 - 1;
  }
  uVar3 = unaff_EDI[4];
  if ((int)uVar5 < (int)uVar3) {
    uVar1 = uVar3 - uVar5;
    if ((int)param_1 <= (int)(uVar3 - uVar5)) {
      uVar1 = param_1;
    }
    _Src = (void *)(*unaff_EDI + uVar5 * 0x18);
    _Dst = local_8;
  }
  else {
    uVar6 = uVar1 - uVar5;
    if ((int)param_1 <= (int)(uVar1 - uVar5)) {
      uVar6 = param_1;
    }
    uVar1 = uVar3;
    if ((int)(param_1 - uVar6) <= (int)uVar3) {
      uVar1 = param_1 - uVar6;
    }
    if (0 < (int)uVar6) {
      memcpy(local_8,(void *)(*unaff_EDI + uVar5 * 0x18),uVar6 * 0x18);
    }
    if ((int)uVar1 < 1) goto LAB_00450d7f;
    _Src = (void *)*unaff_EDI;
    _Dst = (void *)((int)local_8 + uVar6 * 0x18);
  }
  memcpy(_Dst,_Src,uVar1 * 0x18);
LAB_00450d7f:
  uVar1 = *unaff_EDI;
  if ((&DAT_02480db0)[uVar1 >> 0x10] == '\0') {
    FUN_00402b90(uVar1);
  }
  else {
    FUN_00402af0(uVar1);
  }
  uVar5 = unaff_EDI[1];
  *unaff_EDI = (uint)local_8;
  uVar1 = uVar5 - 1;
  if (((uVar5 & uVar1) == 0) || (uVar5 == 0)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  unaff_EDI[5] = uVar3;
  unaff_EDI[3] = uVar1;
  if (uVar3 == 0) {
    unaff_EDI[4] = unaff_EDI[2] % uVar5;
    return unaff_EDI[2] / uVar5;
  }
  unaff_EDI[4] = uVar1 & unaff_EDI[2];
  return uVar1 & unaff_EDI[2];
}


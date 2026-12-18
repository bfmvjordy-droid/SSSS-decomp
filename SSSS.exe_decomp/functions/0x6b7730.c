// rea decompile_all
// name: FUN_006b7730
// address: 0x6b7730
// body: available
// range: 0x6b7730-0x6b78ac inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b7730(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f14ba8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((_DAT_01ee7eb4 & 1) == 0) {
    _DAT_01ee7eb4 = _DAT_01ee7eb4 | 1;
    ExceptionList = &local_10;
    FUN_005aecc0();
    _atexit((_func_4879 *)&LAB_0112a1c0);
  }
  if (*(int *)(in_ECX + 0x1ac) == 0) {
    uVar4 = 0xffffffff;
    uVar2 = 0x5d;
    FUN_00547b90(0x5d,0xffffffff);
    uVar2 = FUN_007dedb0(uVar2,uVar4);
    uVar3 = 0xffffffff;
    uVar4 = 0x20;
    FUN_00547b90(0x20,0xffffffff,uVar2);
    uVar2 = FUN_007dedb0(uVar4,uVar3);
    uVar2 = FUN_006af060(local_2c,uVar2);
    local_8 = 0;
    FUN_005a3f20(uVar2);
    local_8 = 0xffffffff;
    FUN_00544470();
    _DAT_01ee7eac = &DAT_02030406;
    DAT_01ee7eb0 = 6;
    FUN_005aee50(&DAT_01ee7e90);
    *(int *)(in_ECX + 0x1ac) = *(int *)(in_ECX + 0x1ac) + 1;
  }
  else if (*(int *)(in_ECX + 0x1ac) == 1) {
    iVar1 = FUN_006b5cf0(0);
    *(int *)(in_ECX + 0x198) = iVar1;
    if (iVar1 == 0x10) {
      FUN_005b8140();
      ExceptionList = local_10;
      return;
    }
    if (iVar1 == 0x20) {
      FUN_005ed1c0(5);
      ExceptionList = local_10;
      return;
    }
    if (iVar1 == 0x40) {
      FUN_005ae1b0(DAT_01ee7e8c);
      DAT_01ee7e8c = DAT_01ee7e8c + 1;
      if (3 < DAT_01ee7e8c) {
        DAT_01ee7e8c = 0;
        ExceptionList = local_10;
        return;
      }
    }
  }
  ExceptionList = local_10;
  return;
}


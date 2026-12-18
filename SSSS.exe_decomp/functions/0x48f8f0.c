// rea decompile_all
// name: FUN_0048f8f0
// address: 0x48f8f0
// body: available
// range: 0x48f8f0-0x48fa02 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0048f8f0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int in_EDX;
  undefined1 auStack_44 [8];
  uint local_3c [4];
  undefined4 local_2c;
  uint local_28;
  undefined4 local_20;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00f24128;
  local_14 = ExceptionList;
  local_1c = DAT_01ed6da0 ^ (uint)auStack_44;
  ExceptionList = &local_14;
  iVar1 = FUN_004903e0(in_EDX);
  if (iVar1 != *(int *)(in_ECX + 4)) {
    piVar2 = (int *)(iVar1 + 0xc);
    if (0xf < *(uint *)(iVar1 + 0x20)) {
      piVar2 = (int *)*piVar2;
    }
    iVar3 = FUN_0040e240(0,*(undefined4 *)(in_EDX + 0x10),piVar2,*(undefined4 *)(iVar1 + 0x1c));
    if (-1 < iVar3) goto LAB_0048f9e5;
  }
  local_28 = 0xf;
  local_2c = 0;
  local_3c[0] = local_3c[0] & 0xffffff00;
  FUN_0040e860(in_EDX,0,0xffffffff);
  local_20 = 0;
  local_c = 0;
  uVar4 = FUN_004913f0(local_3c);
  FUN_00490cc0(iVar1,uVar4);
  local_c = 0xffffffff;
  if (0xf < local_28) {
    if ((&DAT_02480db0)[local_3c[0] >> 0x10] == '\0') {
      FUN_00402b90(local_3c[0]);
    }
    else {
      FUN_00402af0(local_3c[0]);
    }
  }
LAB_0048f9e5:
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)auStack_44);
  return;
}


// rea decompile_all
// name: FUN_0044a940
// address: 0x44a940
// body: available
// range: 0x44a940-0x44aaf2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0044a940(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int unaff_EDI;
  undefined1 auStack_a0 [4];
  int local_9c;
  undefined1 *local_98;
  uint local_94 [4];
  undefined4 local_84;
  uint local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 local_68 [16];
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_4c [16];
  undefined4 local_3c;
  undefined4 local_38;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  int local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00f261c3;
  local_14 = ExceptionList;
  local_1c = DAT_01ed6da0 ^ (uint)auStack_a0;
  ExceptionList = &local_14;
  local_9c = FUN_0044b430(in_ECX);
  if (local_9c != *(int *)(unaff_EDI + 4)) {
    puVar1 = (undefined4 *)(local_9c + 0xc);
    if (0xf < *(uint *)(local_9c + 0x20)) {
      puVar1 = (undefined4 *)*puVar1;
    }
    iVar2 = FUN_0040e240(0,*(undefined4 *)(in_ECX + 0x10),puVar1,*(undefined4 *)(local_9c + 0x1c));
    if (-1 < iVar2) goto LAB_0044aad0;
  }
  local_80 = 0xf;
  local_84 = 0;
  local_94[0] = local_94[0] & 0xffffff00;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_c = 0;
  local_54 = 0xf;
  local_58 = 0;
  local_68[0] = 0;
  FUN_0040e860(in_ECX,0,0xffffffff);
  local_c._0_1_ = 1;
  local_98 = local_4c;
  local_38 = 0xf;
  local_3c = 0;
  local_4c[0] = 0;
  FUN_0040e860(local_94,0,0xffffffff);
  local_c._0_1_ = 2;
  FUN_0044b6a0(&local_78);
  local_c._0_1_ = 3;
  uVar3 = FUN_0044c840(local_68);
  FUN_0044c0c0(local_9c,uVar3);
  local_c = (uint)local_c._1_3_ << 8;
  FUN_0044ac50(local_68);
  local_c = 4;
  FUN_0044ae80();
  local_c = 0xffffffff;
  if (0xf < local_80) {
    if ((&DAT_02480db0)[local_94[0] >> 0x10] == '\0') {
      FUN_00402b90(local_94[0]);
    }
    else {
      FUN_00402af0(local_94[0]);
    }
  }
LAB_0044aad0:
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)auStack_a0);
  return;
}


// rea decompile_all
// name: FUN_0046e070
// address: 0x46e070
// body: available
// range: 0x46e070-0x46e1be inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0046e070(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_140 [33];
  int local_bc;
  uint local_b8;
  undefined4 local_a8;
  uint local_a4;
  undefined4 local_9c [33];
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f2432b;
  local_10 = ExceptionList;
  local_18 = DAT_01ed6da0 ^ (uint)(local_9c + 0x26);
  ExceptionList = &local_10;
  local_bc = FUN_0046e740(in_ECX);
  if (local_bc != *(int *)(param_1 + 4)) {
    piVar1 = (int *)(local_bc + 0xc);
    if (0xf < *(uint *)(local_bc + 0x20)) {
      piVar1 = (int *)*piVar1;
    }
    iVar2 = FUN_0040e240(0,*(undefined4 *)(in_ECX + 0x10),piVar1,*(undefined4 *)(local_bc + 0x1c));
    if (-1 < iVar2) goto LAB_0046e1a1;
  }
  memset(local_140,0,0x80);
  local_a4 = 0xf;
  local_a8 = 0;
  local_b8 = local_b8 & 0xffffff00;
  FUN_0040e860(in_ECX,0,0xffffffff);
  puVar4 = local_140;
  puVar5 = local_9c;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  local_8 = 0;
  uVar3 = FUN_0046f300();
  FUN_0046ec30(local_bc,uVar3);
  local_8 = 0xffffffff;
  if (0xf < local_a4) {
    if ((&DAT_02480db0)[local_b8 >> 0x10] == '\0') {
      FUN_00402b90(local_b8);
    }
    else {
      FUN_00402af0(local_b8);
    }
  }
LAB_0046e1a1:
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (uint)(local_9c + 0x26));
  return;
}


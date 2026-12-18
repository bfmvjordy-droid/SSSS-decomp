// rea decompile_all
// name: FUN_00683ab0
// address: 0x683ab0
// body: available
// range: 0x683ab0-0x683c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00683ab0(void)

{
  int iVar1;
  SOCKET SVar2;
  int in_ECX;
  uint uVar3;
  undefined4 local_18;
  undefined2 local_14 [2];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f12e58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00689700();
  local_8 = 0;
  iVar1 = FUN_00689740(0);
  if (((iVar1 == 0) || (iVar1 = FUN_00689820(*(undefined2 *)(in_ECX + 0x34)), iVar1 == 0)) ||
     (iVar1 = FUN_00689940(), iVar1 == 0)) {
LAB_00683bb0:
    *(undefined4 *)(in_ECX + 0x30) = 1;
  }
  else {
    iVar1 = FUN_0067e980();
    while (iVar1 == 0) {
      iVar1 = FUN_00689200();
      if (iVar1 != 0) goto LAB_00683bb0;
      SVar2 = FUN_006892b0(&local_18,local_14);
      if (SVar2 != 0xffffffff) {
        FUN_0067e8b0();
        if (*(uint *)(in_ECX + 0x3c) < *(uint *)(in_ECX + 0x38)) {
          *(SOCKET *)(*(int *)(in_ECX + 0x40) + *(uint *)(in_ECX + 0x3c) * 4) = SVar2;
          *(undefined4 *)(*(int *)(in_ECX + 0x44) + *(int *)(in_ECX + 0x3c) * 4) = local_18;
          *(undefined2 *)(*(int *)(in_ECX + 0x48) + *(int *)(in_ECX + 0x3c) * 2) = local_14[0];
          *(int *)(in_ECX + 0x3c) = *(int *)(in_ECX + 0x3c) + 1;
        }
        else {
          shutdown(SVar2,2);
          closesocket(SVar2);
        }
        FUN_0067e8d0();
      }
      FUN_004456e0(1);
      iVar1 = FUN_0067e980();
    }
  }
  FUN_0067e8b0();
  uVar3 = 0;
  if (*(int *)(in_ECX + 0x3c) != 0) {
    do {
      SVar2 = *(SOCKET *)(*(int *)(in_ECX + 0x40) + uVar3 * 4);
      if (SVar2 != 0xffffffff) {
        shutdown(SVar2,2);
        closesocket(*(SOCKET *)(*(int *)(in_ECX + 0x40) + uVar3 * 4));
        *(undefined4 *)(*(int *)(in_ECX + 0x40) + uVar3 * 4) = 0xffffffff;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(in_ECX + 0x3c));
  }
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  FUN_0067e8d0();
  local_8 = 0xffffffff;
  FUN_00689730();
  ExceptionList = local_10;
  return;
}


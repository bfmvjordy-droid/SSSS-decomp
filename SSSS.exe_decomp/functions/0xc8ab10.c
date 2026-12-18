// rea decompile_all
// name: FUN_00c8ab10
// address: 0xc8ab10
// body: available
// range: 0xc8ab10-0xc8ac11 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00c8ab10(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  undefined1 local_c [8];
  int local_4;
  
  iVar2 = *(int *)(in_ECX + 8);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x8c) != 0) {
      local_c[0] = 5;
      local_4 = param_1;
      FUN_00c45190(local_c);
      return 0;
    }
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x8c) = *(int *)(iVar2 + 0x8c) + 1;
      FUN_00c7aae0(*(undefined4 *)(in_ECX + 8));
    }
  }
  if (*(short *)(param_1 + 6) != 0) {
    do {
      uVar3 = *(uint *)(param_1 + 4);
      LOCK();
      uVar4 = *(uint *)(param_1 + 4);
      if (uVar3 == uVar4) {
        *(uint *)(param_1 + 4) = (uVar3 + 1 ^ uVar3) & 0xffff ^ uVar3;
        uVar4 = uVar3;
      }
      else {
      }
      UNLOCK();
    } while (uVar4 != uVar3);
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00536040();
  }
  *(int *)(in_ECX + 0x10) = param_1;
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_00c74540(*(int *)(in_ECX + 8));
  }
  FUN_00c7e470();
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_00c7a810(*(int *)(in_ECX + 8));
    iVar2 = *(int *)(in_ECX + 8);
    piVar1 = (int *)(iVar2 + 0x8c);
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (*(char *)(iVar2 + 0x94) == '\0')) {
      if (*(int *)(iVar2 + 0x84) != 0) {
        FUN_00c450f0();
      }
      if ((*(int *)(iVar2 + 0x9c) == 1) && (*(int *)(iVar2 + 0x88) != 0)) {
        FUN_00c45110();
      }
    }
  }
  return 1;
}


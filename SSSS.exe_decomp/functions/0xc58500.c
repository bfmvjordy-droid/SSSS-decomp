// rea decompile_all
// name: FUN_00c58500
// address: 0xc58500
// body: available
// range: 0xc58500-0xc58612 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00c58500(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined1 auStack_24 [4];
  undefined1 local_20 [8];
  int *local_18;
  
  iVar2 = *(int *)(in_ECX + 8);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x8c) != 0) {
      local_20[0] = 6;
      local_18 = param_1;
      FUN_00c45190(local_20);
      return 0;
    }
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x8c) = *(int *)(iVar2 + 0x8c) + 1;
    }
  }
  uVar3 = *(undefined4 *)(in_ECX + 0x10);
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(uVar3);
  }
  FUN_00c57c70(uVar3,local_20);
  if (*(int *)(in_ECX + 8) != 0) {
    *(undefined4 *)(in_ECX + 0x30) = 1;
    *(undefined4 *)(in_ECX + 0x40) = 0;
    if (*(char *)(in_ECX + 0xe8) == '\x05') {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 8) + 0x34))
                (auStack_24,1,*(int *)(in_ECX + 8),7);
      FUN_00c7a320(*(undefined4 *)(in_ECX + 8));
    }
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
    FUN_00c742c0(*(undefined4 *)(in_ECX + 8));
  }
  FUN_00c77d50();
  return 1;
}


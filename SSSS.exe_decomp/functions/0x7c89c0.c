// rea decompile_all
// name: FUN_007c89c0
// address: 0x7c89c0
// body: available
// range: 0x7c89c0-0x7c8b9c inclusive
// range: 0x7c8ba0-0x7c8bd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007c89c0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  uint local_c;
  uint local_8;
  
  FUN_00607c90();
  FUN_00767720();
  iVar2 = FUN_007671a0();
  if (iVar2 != 0) {
    if (*(int *)(in_ECX + 0x134) == 0) {
      if (*(int *)(in_ECX + 0x18 + *(int *)(in_ECX + 0x174) * 4) != 0) {
        iVar2 = (**(code **)(**(int **)(in_ECX + 0x18 + *(int *)(in_ECX + 0x174) * 4) + 0x24))();
        if (iVar2 == 0) {
          return;
        }
        FUN_007c8560();
        if (*(int *)(in_ECX + 0xf4) == 0) {
          return;
        }
        iVar2 = FUN_00657dc0();
        if (iVar2 == 0) {
          return;
        }
        FUN_007c8640();
      }
    }
    else {
      cVar1 = FUN_005bc840();
      if (cVar1 != '\0') {
        return;
      }
    }
    FUN_00767210();
    iVar2 = FUN_00757630();
    iVar3 = FUN_007a2580();
    if (iVar3 != 0) {
      local_c = 6;
      do {
        local_8 = 0;
        iVar3 = iVar2 + 0x370;
        do {
          iVar4 = FUN_006a85e0(local_c + local_8);
          if (iVar4 != -1) {
            FUN_00570000(iVar4);
            FUN_006a8440(local_8);
            FUN_006a8450(iVar3 + -0x20);
            FUN_006a8490(iVar3);
            FUN_006a84c0(iVar3 + 0x20);
            FUN_006a84f0(iVar2 + 0x3b0);
            FUN_006a8520(iVar2 + 0x3c0);
            FUN_006a8550(iVar2 + 0x3d0);
            FUN_006a8580(iVar2 + 0x3e0);
            FUN_0056ffa0(iVar2 + 0x400);
            FUN_0056ffd0(iVar2 + 0x404);
            FUN_006a85b0(iVar2 + 0x3f0);
          }
          local_8 = local_8 + 1;
          iVar3 = iVar3 + 0x10;
        } while (local_8 < 2);
        local_c = local_c + 2;
      } while (local_c < 0x28);
    }
    cVar1 = FUN_0043b240();
    if (cVar1 == '\0') {
      uVar5 = FUN_0040e6b0();
      FUN_007c7b40(uVar5);
      FUN_00540d10();
    }
    iVar2 = 2;
    do {
      FUN_00418190();
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_007c2860(0);
    FUN_007c23f0(iVar2);
    FUN_00503f60();
    *(undefined4 *)(in_ECX + 0x13c) = 0;
    *(undefined4 *)(in_ECX + 0x140) = 1;
  }
  return;
}


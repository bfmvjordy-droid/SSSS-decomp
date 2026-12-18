// rea decompile_all
// name: FUN_008f7f0f
// address: 0x8f7f0f
// body: available
// range: 0x8f7f0f-0x8f80b8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f7f0f(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined2 *unaff_EDI;
  int local_14;
  int *local_8;
  
  iVar6 = 0;
  iVar5 = *(int *)(unaff_EDI + 0xe);
  local_8 = (int *)0x0;
  if (*(int *)(unaff_EDI + 0x20) != 0) {
    if (*param_2 == 0) {
      local_8 = param_2;
    }
    uVar2 = FUN_008e847c(*(undefined4 *)(iVar5 + 0x4c));
    if ((param_2[6] == 0) || (param_2[6] == 8)) {
      *(undefined4 *)(iVar5 + 0xdc) = uVar2;
      if (param_2[6] == 8) {
        *(undefined4 *)(iVar5 + 0xe0) = param_3;
        *(undefined2 *)(iVar5 + 0xe4) = *unaff_EDI;
      }
      iVar3 = FUN_008e848a(*(undefined4 *)(*(int *)(unaff_EDI + 0x20) + 0x4c),uVar2);
      if (iVar3 == 0) {
        return;
      }
    }
    unaff_EDI[1] = 0xffff;
    local_14 = 0;
    if (*(char *)(iVar5 + 0xf) != '\0') {
      iVar3 = local_14;
      if (*(int *)(DAT_01ff47cc + 0x84) != 0) {
        FUN_008efb95(*(undefined4 *)(unaff_EDI + 0x20),0,param_2);
      }
      while (local_14 = iVar3, iVar3 = *(int *)(iVar5 + 0x20), iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 4);
        *(int *)(iVar5 + 0x20) = iVar1;
        if (iVar1 == 0) {
          *(undefined4 *)(iVar5 + 0x24) = 0;
        }
        *(undefined4 *)(iVar3 + 4) = 0;
        *(int *)(iVar5 + 0x28) = *(int *)(iVar5 + 0x28) + -1;
        if (iVar3 == 0) break;
        if (local_14 != 0) {
          *(int *)(iVar3 + 4) = local_14;
        }
      }
    }
    *(byte *)(unaff_EDI + 0x3d) = ((param_2[6] != 8) - 1U & 3) + 1;
    FUN_008f269b(param_3);
    if (*(char *)(iVar5 + 0xf) != '\0') {
      iVar3 = local_14;
      if ((*(int *)(iVar5 + 0x28) != 0) || (*(int *)(DAT_01ff47cc + 0x78) != 0)) {
        while (iVar3 != 0) {
          iVar6 = *(int *)(iVar3 + 4);
          FUN_008f7c8f();
          iVar3 = iVar6;
        }
        if (param_1 != iVar6) {
          FUN_008f7eee(local_8);
        }
      }
      while (local_14 != 0) {
        piVar4 = (int *)(local_14 + 4);
        iVar6 = *piVar4;
        *piVar4 = 0;
        if (*(int *)(iVar5 + 0x20) == 0) {
          *(int *)(iVar5 + 0x24) = local_14;
        }
        else {
          *piVar4 = *(int *)(iVar5 + 0x20);
        }
        *(int *)(iVar5 + 0x28) = *(int *)(iVar5 + 0x28) + 1;
        *(int *)(iVar5 + 0x20) = local_14;
        local_14 = iVar6;
      }
    }
    FUN_008f628e();
    if (*(int *)(unaff_EDI + 0x14) != 0) {
      local_8 = (int *)0x0;
      iVar5 = FUN_008e9430(*(undefined4 *)(*(int *)(unaff_EDI + 0x14) + 0xc),&local_8);
      if ((iVar5 == 1) && ((int *)0x1 < local_8)) {
        FUN_008efb95(*(undefined4 *)(unaff_EDI + 0x20),*(undefined1 *)((int)unaff_EDI + 5),
                     *(undefined4 *)(unaff_EDI + 0xc));
      }
    }
    if (*(char *)((int)unaff_EDI + 5) != '\0') {
      FUN_008efb95(*(undefined4 *)(unaff_EDI + 0x20),1,param_2);
    }
  }
  return;
}


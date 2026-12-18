// rea decompile_all
// name: FUN_008f4fe7
// address: 0x8f4fe7
// body: available
// range: 0x8f4fe7-0x8f5128 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008f4fe7(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  iVar3 = param_1;
  iVar1 = *(int *)(param_1 + 0x34);
  local_8 = 0;
  uVar4 = FUN_008d4ebf(*(undefined4 *)(param_1 + 0x44));
  param_1 = 0;
  if (0 < iVar1) {
    do {
      puVar2 = *(undefined4 **)(iVar3 + 0x2c);
      if (puVar2 == (undefined4 *)0x0) {
LAB_008f5077:
        FUN_0091ebbb(0,"E2011011401:Some nodes are not available. Sound list might be broken.");
        break;
      }
      iVar5 = puVar2[1];
      *(int *)(iVar3 + 0x2c) = iVar5;
      if (iVar5 == 0) {
        *(undefined4 *)(iVar3 + 0x30) = 0;
      }
      puVar2[1] = 0;
      *(int *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) + -1;
      if (puVar2 == (undefined4 *)0x0) goto LAB_008f5077;
      iVar5 = FUN_008e4c58(uVar4,*puVar2);
      if ((iVar5 == 1) || (iVar5 == 2)) {
        local_8 = local_8 + 1;
        if (*(int *)(iVar3 + 0x30) == 0) {
          *(undefined4 **)(iVar3 + 0x2c) = puVar2;
        }
        else {
          puVar2[1] = 0;
          *(undefined4 **)(*(int *)(iVar3 + 0x30) + 4) = puVar2;
        }
        *(int *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) + 1;
        *(undefined4 **)(iVar3 + 0x30) = puVar2;
      }
      else {
        FUN_008f4c6f(puVar2);
      }
      param_1 = param_1 + 1;
    } while (param_1 < iVar1);
  }
  iVar1 = *(int *)(iVar3 + 0x40);
  param_1 = 0;
  if (0 < iVar1) {
    do {
      puVar2 = *(undefined4 **)(iVar3 + 0x38);
      if (puVar2 == (undefined4 *)0x0) {
LAB_008f5114:
        FUN_0091ebbb(0,"E2011071101:Some nodes are not available. Child info list might be broken.")
        ;
        return local_8;
      }
      iVar5 = puVar2[1];
      *(int *)(iVar3 + 0x38) = iVar5;
      if (iVar5 == 0) {
        *(undefined4 *)(iVar3 + 0x3c) = 0;
      }
      puVar2[1] = 0;
      *(int *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x40) + -1;
      if (puVar2 == (undefined4 *)0x0) goto LAB_008f5114;
      uVar4 = *puVar2;
      iVar5 = FUN_008f716b(uVar4);
      iVar6 = FUN_008f4fe7(uVar4);
      if (((iVar5 == 0) || (iVar5 == 3)) && (iVar6 == 0)) {
        FUN_008f4d61(uVar4);
      }
      else {
        local_8 = local_8 + 1 + iVar6;
        if (*(int *)(iVar3 + 0x3c) == 0) {
          *(undefined4 **)(iVar3 + 0x38) = puVar2;
        }
        else {
          puVar2[1] = 0;
          *(undefined4 **)(*(int *)(iVar3 + 0x3c) + 4) = puVar2;
        }
        *(int *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x40) + 1;
        *(undefined4 **)(iVar3 + 0x3c) = puVar2;
      }
      param_1 = param_1 + 1;
    } while (param_1 < iVar1);
  }
  return local_8;
}


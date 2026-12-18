// rea decompile_all
// name: FUN_008f4781
// address: 0x8f4781
// body: available
// range: 0x8f4781-0x8f485c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f4781(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  iVar3 = param_1;
  if (((*(int *)(param_1 + 0x74) == 0) || (param_3 == 0)) ||
     (puVar4 = (undefined4 *)FUN_008fd2d6(), puVar4 == (undefined4 *)0x0)) {
    *(undefined4 *)(param_2 + 0x18) = 0;
    FUN_008f7035(param_1,param_2);
    iVar1 = *(int *)(param_1 + 0x40);
    param_1 = 0;
    if (0 < iVar1) {
      do {
        puVar4 = *(undefined4 **)(iVar3 + 0x38);
        if (puVar4 == (undefined4 *)0x0) {
LAB_008f484b:
          FUN_0091ebbb(0,
                       "E2013062412:Some nodes are not available. Child info list might be broken.")
          ;
          return;
        }
        iVar2 = puVar4[1];
        *(int *)(iVar3 + 0x38) = iVar2;
        if (iVar2 == 0) {
          *(undefined4 *)(iVar3 + 0x3c) = 0;
        }
        puVar4[1] = 0;
        *(int *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x40) + -1;
        if (puVar4 == (undefined4 *)0x0) goto LAB_008f484b;
        uVar5 = *puVar4;
        FUN_008f7035(uVar5,param_2);
        FUN_008f4781(uVar5,param_2,param_3);
        if (*(int *)(iVar3 + 0x3c) == 0) {
          *(undefined4 **)(iVar3 + 0x38) = puVar4;
        }
        else {
          puVar4[1] = 0;
          *(undefined4 **)(*(int *)(iVar3 + 0x3c) + 4) = puVar4;
        }
        *(int *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x40) + 1;
        param_1 = param_1 + 1;
        *(undefined4 **)(iVar3 + 0x3c) = puVar4;
      } while (param_1 < iVar1);
    }
  }
  else {
    *puVar4 = 6;
    uVar5 = FUN_008f4679(param_1);
    puVar4[3] = uVar5;
    puVar4[4] = uVar5;
    puVar4[5] = param_2;
    FUN_008fd354(*(undefined4 *)(param_1 + 0x74),puVar4);
  }
  return;
}


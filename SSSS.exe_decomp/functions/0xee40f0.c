// rea decompile_all
// name: FUN_00ee40f0
// address: 0xee40f0
// body: available
// range: 0xee40f0-0xee4211 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00ee40f0(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar6 = 8;
  puVar5 = (undefined4 *)(param_3 + 0xc);
  puVar4 = (undefined4 *)(param_4 + 8);
  do {
    uVar1 = *puVar5;
    uVar2 = *(undefined4 *)(((int)param_3 - param_4) + (int)puVar4);
    uVar3 = puVar5[-3];
    puVar4[-1] = puVar5[-2];
    puVar4[-2] = uVar3;
    *puVar4 = uVar2;
    puVar4[1] = uVar1;
    iVar6 = iVar6 + -1;
    puVar5 = puVar5 + 4;
    puVar4 = puVar4 + 4;
  } while (0 < iVar6);
  switch(*param_3) {
  case 0:
    if (*(int *)(param_3 + 0x34) < *(int *)(param_3 + 0x3c)) {
      *(int *)(param_4 + 0x3c) = *(int *)(param_3 + 0x34);
      *(int *)(param_3 + 0x3c) = *(int *)(param_3 + 0x3c) - *(int *)(param_3 + 0x34);
      *(int *)(param_3 + 0x38) = *(int *)(param_3 + 0x38) + *(int *)(param_3 + 0x34) * 0x30;
      return 1;
    }
    break;
  case 1:
    if (*(int *)(param_3 + 0x24) < *(int *)(param_3 + 0x2c)) {
      *(int *)(param_4 + 0x2c) = *(int *)(param_3 + 0x24);
      *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) - *(int *)(param_3 + 0x24);
      *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) + *(int *)(param_3 + 0x24) * 0x20;
      return 1;
    }
    break;
  case 2:
    if (*(int *)(param_3 + 0x28) < *(int *)(param_3 + 0x30)) {
      *(int *)(param_4 + 0x30) = *(int *)(param_3 + 0x28);
      *(int *)(param_3 + 0x30) = *(int *)(param_3 + 0x30) - *(int *)(param_3 + 0x28);
      *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + *(int *)(param_3 + 0x28) * 0x10;
      return 1;
    }
    break;
  case 3:
    if (*(int *)(param_3 + 0x30) < *(int *)(param_3 + 0x38)) {
      *(int *)(param_4 + 0x38) = *(int *)(param_3 + 0x30);
      *(int *)(param_3 + 0x38) = *(int *)(param_3 + 0x38) - *(int *)(param_3 + 0x30);
      *(int *)(param_3 + 0x34) = *(int *)(param_3 + 0x34) + *(int *)(param_3 + 0x30) * 0x40;
      return 1;
    }
    break;
  case 4:
    if (*(int *)(param_3 + 0x20) < *(int *)(param_3 + 0x28)) {
      *(int *)(param_4 + 0x28) = *(int *)(param_3 + 0x20);
      *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) - *(int *)(param_3 + 0x20);
      *(int *)(param_3 + 0x24) = *(int *)(param_3 + 0x24) + *(int *)(param_3 + 0x20) * 0x30;
      return 1;
    }
  }
  return 0;
}


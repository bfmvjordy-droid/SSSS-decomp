// rea decompile_all
// name: FUN_0090462b
// address: 0x90462b
// body: available
// range: 0x90462b-0x904729 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0090462b(int *param_1,undefined2 param_2,undefined2 *param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  *(undefined4 *)(param_3 + 10) = 0;
  *(undefined4 *)(param_3 + 0xc) = 0;
  param_3[0xe] = 0xffff;
  uVar3 = FUN_009228f7(*param_1,param_2,0);
  *param_3 = uVar3;
  uVar4 = FUN_009228b2(*param_1,param_2,1);
  uVar4 = uVar4 & 0xff;
  *(uint *)(param_3 + 2) = uVar4;
  if (uVar4 == 0xe) {
    *(undefined4 *)(param_3 + 2) = 0;
  }
  else {
    if (uVar4 == 0xf) {
      *(undefined4 *)(param_3 + 2) = 0;
      *(undefined4 *)(param_3 + 8) = 1;
      goto LAB_009046b2;
    }
    if (uVar4 != 0x10) {
      if (uVar4 == 0x11) {
        *(undefined4 *)(param_3 + 8) = 1;
        *(undefined4 *)(param_3 + 2) = 2;
      }
      else {
        *(undefined4 *)(param_3 + 8) = 0;
      }
      goto LAB_009046b2;
    }
    *(undefined4 *)(param_3 + 2) = 2;
  }
  *(undefined4 *)(param_3 + 8) = 2;
LAB_009046b2:
  uVar2 = FUN_009228b2(*param_1,param_2,2);
  *(undefined1 *)(param_3 + 4) = uVar2;
  uVar2 = FUN_009228b2(*param_1,param_2,3);
  *(undefined1 *)((int)param_3 + 9) = uVar2;
  uVar2 = FUN_009228b2(*param_1,param_2,4);
  *(undefined1 *)(param_3 + 5) = uVar2;
  uVar3 = FUN_009228f7(*param_1,param_2,5);
  param_3[1] = uVar3;
  uVar5 = FUN_00922955(*param_1,param_2,6);
  *(undefined4 *)(param_3 + 6) = uVar5;
  iVar1 = *param_1;
  if (*(char *)(*(int *)(iVar1 + 0x20) + 7) == '\v') {
    FUN_00922a9a(iVar1,param_2,7,param_3 + 10,param_3 + 0xc);
  }
  else {
    uVar3 = FUN_009228f7(iVar1,param_2,7);
    param_3[0xe] = uVar3;
  }
  return;
}


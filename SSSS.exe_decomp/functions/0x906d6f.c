// rea decompile_all
// name: FUN_00906d6f
// address: 0x906d6f
// body: available
// range: 0x906d6f-0x906e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00906d6f(int *param_1,ushort param_2,undefined2 *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (uint)param_2;
  if (uVar5 < (uint)param_1[0xc]) {
    uVar2 = FUN_009228f7(*param_1,uVar5,0);
    *param_3 = uVar2;
    uVar2 = FUN_009228f7(*param_1,uVar5,1);
    param_3[1] = uVar2;
    uVar2 = FUN_009228f7(*param_1,uVar5,2);
    param_3[2] = uVar2;
    uVar2 = FUN_009228f7(*param_1,uVar5,3);
    param_3[3] = uVar2;
    FUN_009229b9(*param_1,uVar5,4,param_3 + 4);
    if (*(ushort *)(*param_1 + 0x18) < 6) {
      *(undefined4 *)(param_3 + 8) = 0;
      *(undefined1 *)(param_3 + 6) = 0;
    }
    else {
      uVar1 = FUN_009228b2(*param_1,uVar5,5);
      *(undefined1 *)(param_3 + 6) = uVar1;
      uVar4 = FUN_009228f7(*param_1,uVar5,6);
      *(uint *)(param_3 + 8) = uVar4 & 0xffff;
    }
    if (*(ushort *)(*param_1 + 0x18) < 8) {
      *(undefined1 *)((int)param_3 + 0xd) = 0;
    }
    else {
      uVar1 = FUN_009228b2(*param_1,uVar5,7);
      *(undefined1 *)((int)param_3 + 0xd) = uVar1;
    }
    if (*(ushort *)(*param_1 + 0x18) < 9) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_009228f7(*param_1,uVar5,8);
    }
    param_3[7] = uVar2;
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


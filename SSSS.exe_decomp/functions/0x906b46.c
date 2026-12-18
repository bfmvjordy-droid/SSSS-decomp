// rea decompile_all
// name: FUN_00906b46
// address: 0x906b46
// body: available
// range: 0x906b46-0x906c1d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00906b46(int *param_1,ushort param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = (uint)param_2;
  if (uVar5 < (uint)param_1[0xc]) {
    uVar4 = FUN_00922955(*param_1,uVar5,0);
    puVar1 = param_3;
    *param_3 = uVar4;
    uVar3 = FUN_009228f7(*param_1,uVar5,1);
    *(undefined2 *)(puVar1 + 1) = uVar3;
    if (*(ushort *)(param_1 + 7) < 3) {
      uVar3 = 0xffff;
    }
    else {
      uVar3 = FUN_009228f7(*param_1,uVar5,2);
    }
    *(undefined2 *)((int)puVar1 + 6) = uVar3;
    if (*(ushort *)(*param_1 + 0x18) < 4) {
      puVar1[2] = 0;
      *(undefined1 *)(puVar1 + 5) = 4;
      puVar1[3] = 1;
      puVar1[4] = 0;
      puVar1[6] = 0;
    }
    else {
      FUN_00922a9a(*param_1,uVar5,3,puVar1 + 2,&param_2);
      uVar2 = FUN_009228b2(*param_1,uVar5,4);
      puVar1[3] = 0;
      *(undefined1 *)(puVar1 + 5) = uVar2;
      FUN_00922a9a(*param_1,uVar5,5,puVar1 + 4,puVar1 + 6);
    }
    if (*(ushort *)(*param_1 + 0x18) < 7) {
      uVar3 = 0xffff;
    }
    else {
      uVar3 = FUN_009228f7(*param_1,uVar5,6);
    }
    *(undefined2 *)((int)puVar1 + 0x16) = uVar3;
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


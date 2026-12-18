// rea decompile_all
// name: FUN_00ab6750
// address: 0xab6750
// body: available
// range: 0xab6750-0xab689d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab6750(undefined4 param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  short *psVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_38 [13];
  
  if (DAT_01ecd7a4 == -1) {
    DAT_01ecd7a4 = FUN_00ab59b0("TYPE_RAGDOLL_MOTOR");
  }
  FUN_00e737c0(param_1,&DAT_01863bec);
  psVar1 = (short *)FUN_00e738e0(0);
  *psVar1 = DAT_01ecd7a4;
  FUN_00e737c0(param_1,"isEnabled");
  puVar2 = (undefined1 *)FUN_00e73860(0);
  *puVar2 = param_2;
  FUN_00e737c0(param_1,"initializedOffset");
  puVar3 = (undefined2 *)FUN_00e738e0(0);
  *puVar3 = param_3;
  FUN_00e737c0(param_1,"previousTargetAnglesOffset");
  puVar3 = (undefined2 *)FUN_00e738e0(0);
  *puVar3 = param_4;
  FUN_00e737c0(param_1,"targetFrameAinB");
  puVar5 = local_38;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar5 = *param_5;
    param_5 = param_5 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar4 = (undefined4 *)FUN_00e73930(0);
  puVar5 = local_38;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar4 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_00e737c0(param_1,"motors");
  puVar5 = (undefined4 *)FUN_00e73830(0);
  *puVar5 = *param_6;
  FUN_00e737c0(param_1,"motors");
  puVar5 = (undefined4 *)FUN_00e73830(1);
  *puVar5 = param_6[1];
  FUN_00e737c0(param_1,"motors");
  puVar5 = (undefined4 *)FUN_00e73830(2);
  *puVar5 = param_6[2];
  return;
}


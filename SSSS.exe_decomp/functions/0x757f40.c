// rea decompile_all
// name: FUN_00757f40
// address: 0x757f40
// body: available
// range: 0x757f40-0x758036 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 *
FUN_00757f40(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
            uint param_6,uint param_7)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
  
  uVar1 = *(undefined4 *)(param_3 + 0x9c);
  FUN_00757d30();
  param_1[0xc] = *(undefined4 *)(param_3 + 0x80);
  param_1[0x10] = 0;
  param_1[0x11] = (int)*(short *)(param_2 + 0x18c);
  param_1[0x12] = *(undefined4 *)(param_3 + 0x90);
  param_1[0x14] = *(undefined4 *)(param_2 + 0xf8);
  param_1[0x15] = *(undefined4 *)(param_2 + 0x100);
  param_1[0x17] = uVar1;
  *param_1 = *param_4;
  param_1[1] = param_4[1];
  param_1[2] = param_4[2];
  param_1[3] = param_4[3];
  param_1[4] = *param_5;
  param_1[5] = param_5[1];
  param_1[6] = param_5[2];
  param_1[7] = param_5[3];
  fVar6 = (float10)FUN_007576a0(uVar1);
  param_1[0x1d] = param_1[0x1d] | param_6;
  param_1[0x19] = (float)fVar6;
  param_1[0x1e] = param_1[0x1e] | param_7;
  FUN_006dbd60(param_2 + 0x114);
  puVar4 = (undefined4 *)(param_2 + 0x40);
  puVar5 = param_1 + 0x28;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_00764a90();
  uVar2 = FUN_007635c0();
  *(undefined2 *)((int)param_1 + 0xe6) = uVar2;
  param_1[0x3a] = *(undefined4 *)(param_2 + 0xf4);
  return param_1;
}


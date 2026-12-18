// rea decompile_all
// name: FUN_0090386c
// address: 0x90386c
// body: available
// range: 0x90386c-0x903a9e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0090386c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)
           FUN_009223c4(param_1 + 1,param_2,param_3,0x40,param_1 + 0x19,param_1 + 0x39,
                        param_1 + 0x59);
  *param_1 = puVar2;
  uVar4 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    param_1[0xc] = *puVar2;
    param_1[0xd] = (uint)*(byte *)((uint)*(ushort *)(puVar2[9] + 6) + puVar2[2]);
    param_1[0xe] = (uint)*(byte *)((uint)*(ushort *)(puVar2[9] + 8) + puVar2[2]);
    puVar3 = (undefined1 *)((uint)*(ushort *)(puVar2[9] + 4) + puVar2[2]);
    param_1[0xf] = CONCAT31(CONCAT21(CONCAT11(*puVar3,puVar3[1]),puVar3[2]),puVar3[3]);
    puVar3 = (undefined1 *)((uint)*(ushort *)(puVar2[9] + 10) + puVar2[2]);
    param_1[0x13] = CONCAT31(CONCAT21(CONCAT11(*puVar3,puVar3[1]),puVar3[2]),puVar3[3]) + puVar2[4];
    if (*(ushort *)(puVar2 + 6) < 0x18) {
      *(undefined2 *)(param_1 + 0x12) = 0;
      *(undefined2 *)((int)param_1 + 0x4a) = 0;
    }
    else {
      puVar3 = (undefined1 *)((uint)*(ushort *)(puVar2[9] + 0x30) + puVar2[2]);
      *(ushort *)(param_1 + 0x12) = CONCAT11(*puVar3,puVar3[1]);
      puVar3 = (undefined1 *)((uint)*(ushort *)(puVar2[9] + 0x32) + puVar2[2]);
      *(ushort *)((int)param_1 + 0x4a) = CONCAT11(*puVar3,puVar3[1]);
    }
    if (*(ushort *)(puVar2 + 6) < 0x1b) {
      param_1[0x14] = 0;
    }
    else {
      puVar3 = (undefined1 *)((uint)*(ushort *)(puVar2[9] + 0x34) + puVar2[2]);
      param_1[0x14] =
           CONCAT31(CONCAT21(CONCAT11(*puVar3,puVar3[1]),puVar3[2]),puVar3[3]) + puVar2[4];
    }
    if (*(ushort *)(puVar2 + 6) < 0x1e) {
      uVar4 = 0x3f800000;
    }
    else {
      puVar3 = (undefined1 *)((uint)*(ushort *)(puVar2[9] + 0x3a) + puVar2[2]);
      uVar4 = CONCAT31(CONCAT21(CONCAT11(*puVar3,puVar3[1]),puVar3[2]),puVar3[3]);
    }
    pcVar1 = (char *)param_1[0xf];
    param_1[0x17] = uVar4;
    if (pcVar1 < &LAB_01070000) {
      param_1[0x15] = &DAT_019f0ff4;
    }
    else {
      puVar3 = (undefined1 *)((uint)*(ushort *)(puVar2[9] + 0x44) + puVar2[2]);
      param_1[0x15] =
           CONCAT31(CONCAT21(CONCAT11(*puVar3,puVar3[1]),puVar3[2]),puVar3[3]) + puVar2[3];
    }
    if (pcVar1 < &DAT_01120100) {
      param_1[0x16] = 1;
    }
    else {
      param_1[0x16] = (uint)*(byte *)((uint)*(ushort *)(puVar2[9] + 0x46) + puVar2[2]);
    }
    if (pcVar1 < "643548") {
      *(undefined1 *)(param_1 + 0x18) = 0xff;
      *(undefined2 *)((int)param_1 + 0x62) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x18) =
           *(undefined1 *)((uint)*(ushort *)(puVar2[9] + 0x52) + puVar2[2]);
      puVar3 = (undefined1 *)(puVar2[2] + (uint)*(ushort *)(puVar2[9] + 0x54));
      *(ushort *)((int)param_1 + 0x62) = CONCAT11(*puVar3,puVar3[1]);
    }
    param_1[0x10] = param_3;
    param_1[0x11] = param_2;
    uVar4 = 1;
  }
  return uVar4;
}


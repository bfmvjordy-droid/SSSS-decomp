// rea decompile_all
// name: FUN_00905c82
// address: 0x905c82
// body: available
// range: 0x905c82-0x905e7e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00905c82(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  
  puVar2 = (undefined4 *)
           FUN_009223c4(param_1 + 1,param_2,param_3,0x40,param_1 + 0x17,param_1 + 0x37,
                        param_1 + 0x57);
  *param_1 = puVar2;
  uVar3 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    param_1[0xc] = *puVar2;
    param_1[0xd] = (uint)*(byte *)((uint)*(ushort *)(puVar2[9] + 6) + puVar2[2]);
    param_1[0xe] = (uint)*(byte *)((uint)*(ushort *)(puVar2[9] + 8) + puVar2[2]);
    puVar4 = (undefined1 *)((uint)*(ushort *)(puVar2[9] + 4) + puVar2[2]);
    param_1[0xf] = CONCAT31(CONCAT21(CONCAT11(*puVar4,puVar4[1]),puVar4[2]),puVar4[3]);
    puVar4 = (undefined1 *)((uint)*(ushort *)(puVar2[9] + 10) + puVar2[2]);
    param_1[0x15] = CONCAT31(CONCAT21(CONCAT11(*puVar4,puVar4[1]),puVar4[2]),puVar4[3]) + puVar2[4];
    if (*(ushort *)(puVar2 + 6) < 0x17) {
      *(undefined2 *)(param_1 + 0x14) = 0;
      *(undefined2 *)((int)param_1 + 0x52) = 0;
    }
    else {
      puVar4 = (undefined1 *)((uint)*(ushort *)(puVar2[9] + 0x2e) + puVar2[2]);
      *(ushort *)(param_1 + 0x14) = CONCAT11(*puVar4,puVar4[1]);
      puVar4 = (undefined1 *)((uint)*(ushort *)(puVar2[9] + 0x30) + puVar2[2]);
      *(ushort *)((int)param_1 + 0x52) = CONCAT11(*puVar4,puVar4[1]);
    }
    puVar1 = (undefined *)param_1[0xf];
    if (puVar1 < (undefined *)0x830000) {
      param_1[0x12] = &DAT_019f0ff4;
    }
    else {
      puVar4 = (undefined1 *)((uint)*(ushort *)(puVar2[9] + 0x34) + puVar2[2]);
      param_1[0x12] =
           CONCAT31(CONCAT21(CONCAT11(*puVar4,puVar4[1]),puVar4[2]),puVar4[3]) + puVar2[3];
    }
    if (puVar1 < (undefined *)0x870000) {
      *(undefined1 *)(param_1 + 0x67) = 4;
    }
    else {
      *(undefined1 *)(param_1 + 0x67) =
           *(undefined1 *)((uint)*(ushort *)(puVar2[9] + 0x3e) + puVar2[2]);
    }
    if (puVar1 < &DAT_01020100) {
      param_1[0x13] = 1;
    }
    else {
      param_1[0x13] = (uint)*(byte *)((uint)*(ushort *)(puVar2[9] + 0x40) + puVar2[2]);
    }
    if (puVar1 < &LAB_01030000) {
      *(undefined1 *)((int)param_1 + 0x19d) = 0;
    }
    else {
      *(undefined1 *)((int)param_1 + 0x19d) =
           *(undefined1 *)((uint)*(ushort *)(puVar2[9] + 0x42) + puVar2[2]);
    }
    if (puVar1 < &DAT_01090000) {
      param_1[0x16] = 0xffffffff;
    }
    else {
      puVar4 = (undefined1 *)(puVar2[2] + (uint)*(ushort *)(puVar2[9] + 0x4a));
      param_1[0x16] = CONCAT31(CONCAT21(CONCAT11(*puVar4,puVar4[1]),puVar4[2]),puVar4[3]);
    }
    param_1[0x10] = param_3;
    param_1[0x11] = param_2;
    uVar3 = 1;
  }
  return uVar3;
}


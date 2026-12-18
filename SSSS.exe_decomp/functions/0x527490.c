// rea decompile_all
// name: FUN_00527490
// address: 0x527490
// body: available
// range: 0x527490-0x52763b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00527490(void)

{
  undefined4 *puVar1;
  int in_ECX;
  float10 fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar3 = *(int *)(in_ECX + 8);
  if (iVar3 != 0x6f) {
    uVar5 = *(undefined4 *)(&DAT_011699b8 + iVar3 * 0x24);
    FUN_005065b0(iVar3,uVar5);
    puVar1 = (undefined4 *)FUN_00506890(iVar3,uVar5);
    uVar5 = *puVar1;
    iVar3 = *(int *)(in_ECX + 8);
    uVar4 = *(undefined4 *)(&DAT_011699a0 + iVar3 * 0x24);
    FUN_005065b0(iVar3,uVar4);
    puVar1 = (undefined4 *)FUN_00506900(iVar3,uVar4);
    iVar3 = *(int *)(in_ECX + 8);
    *(undefined4 *)(in_ECX + 0x28) = *puVar1;
    uVar4 = *(undefined4 *)(&DAT_011699a4 + iVar3 * 0x24);
    FUN_005065b0(iVar3,uVar4);
    puVar1 = (undefined4 *)FUN_00506900(iVar3,uVar4);
    iVar3 = *(int *)(in_ECX + 8);
    *(undefined4 *)(in_ECX + 0x48) = *puVar1;
    uVar4 = *(undefined4 *)(&DAT_011699a8 + iVar3 * 0x24);
    FUN_005065b0(iVar3,uVar4);
    puVar1 = (undefined4 *)FUN_00506900(iVar3,uVar4);
    iVar3 = *(int *)(in_ECX + 8);
    *(undefined4 *)(in_ECX + 0x50) = *puVar1;
    uVar4 = *(undefined4 *)(&DAT_011699ac + iVar3 * 0x24);
    FUN_005065b0(iVar3,uVar4);
    puVar1 = (undefined4 *)FUN_00506900(iVar3,uVar4);
    iVar3 = *(int *)(in_ECX + 8);
    *(undefined4 *)(in_ECX + 0x58) = *puVar1;
    uVar4 = *(undefined4 *)(&DAT_011699b0 + iVar3 * 0x24);
    FUN_005065b0(iVar3,uVar4);
    puVar1 = (undefined4 *)FUN_00506900(iVar3,uVar4);
    *(undefined4 *)(in_ECX + 0x5c) = *puVar1;
    uVar4 = 1;
    FUN_005065b0(1,uVar5);
    puVar1 = (undefined4 *)FUN_005068c0(uVar4,uVar5);
    uVar4 = 0xd;
    *(undefined4 *)(in_ECX + 0x2c) = *puVar1;
    uVar5 = 1;
    FUN_005065b0(1,0xd);
    puVar1 = (undefined4 *)FUN_005068c0(uVar5,uVar4);
    uVar4 = 0x12;
    *(undefined4 *)(in_ECX + 0x30) = *puVar1;
    uVar5 = 1;
    FUN_005065b0(1,0x12);
    puVar1 = (undefined4 *)FUN_005068c0(uVar5,uVar4);
    *(undefined4 *)(in_ECX + 0x38) = *puVar1;
    uVar4 = 0x17;
    uVar5 = 1;
    FUN_005065b0(1,0x17);
    puVar1 = (undefined4 *)FUN_005068c0(uVar5,uVar4);
    *(undefined4 *)(in_ECX + 0x34) = *puVar1;
    FUN_00527190(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    fVar2 = (float10)FUN_00526c80(*(undefined4 *)(in_ECX + 0x28));
    *(float *)(in_ECX + 0x28) = (float)fVar2;
    if (fVar2 < (float10)*(float *)(in_ECX + 0x18)) {
      *(float *)(in_ECX + 0x18) = (float)fVar2;
    }
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x18);
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x18);
    *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 0x18);
    *(undefined4 *)(in_ECX + 0x3c) = 0;
    *(undefined4 *)(in_ECX + 0x40) = 0;
    if (*(float *)(in_ECX + 0x48) < *(float *)(in_ECX + 0x44)) {
      *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(in_ECX + 0x48);
    }
    if (*(float *)(in_ECX + 0x50) < *(float *)(in_ECX + 0x4c)) {
      *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0x50);
    }
    if (*(float *)(in_ECX + 0x58) < *(float *)(in_ECX + 0x54)) {
      *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(in_ECX + 0x58);
    }
  }
  return;
}


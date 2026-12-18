// rea decompile_all
// name: FUN_007891c0
// address: 0x7891c0
// body: available
// range: 0x7891c0-0x7894ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007891c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  int in_ECX;
  undefined4 uVar5;
  
  FUN_00607c90();
  FUN_0077eac0(&DAT_01afe160);
  uVar5 = 0x16;
  *(undefined4 *)(in_ECX + 0x3a0) = param_1;
  *(undefined4 *)(in_ECX + 0x3a4) = param_2;
  *(undefined4 *)(in_ECX + 0x3a8) = param_3;
  *(undefined4 *)(in_ECX + 0x3ac) = param_4;
  uVar2 = param_1;
  FUN_005065b0(param_1,0x16);
  puVar1 = (undefined4 *)FUN_00506900(uVar2,uVar5);
  uVar5 = 0x17;
  *(undefined4 *)(in_ECX + 0x3d0) = *puVar1;
  uVar2 = param_1;
  FUN_005065b0(param_1,0x17);
  puVar1 = (undefined4 *)FUN_00506900(uVar2,uVar5);
  uVar5 = 0x18;
  *(undefined4 *)(in_ECX + 0x3d4) = *puVar1;
  uVar2 = param_1;
  FUN_005065b0(param_1,0x18);
  puVar1 = (undefined4 *)FUN_00506900(uVar2,uVar5);
  uVar5 = 0x19;
  *(undefined4 *)(in_ECX + 0x3d8) = *puVar1;
  uVar2 = param_1;
  FUN_005065b0(param_1,0x19);
  puVar1 = (undefined4 *)FUN_00506900(uVar2,uVar5);
  uVar5 = 0x1a;
  *(undefined4 *)(in_ECX + 0x3e0) = *puVar1;
  uVar2 = param_1;
  FUN_005065b0(param_1,0x1a);
  puVar1 = (undefined4 *)FUN_00506900(uVar2,uVar5);
  uVar5 = 0x1b;
  *(undefined4 *)(in_ECX + 0x3e4) = *puVar1;
  uVar2 = param_1;
  FUN_005065b0(param_1,0x1b);
  puVar1 = (undefined4 *)FUN_00506900(uVar2,uVar5);
  uVar5 = 0x1c;
  *(undefined4 *)(in_ECX + 1000) = *puVar1;
  uVar2 = param_1;
  FUN_005065b0(param_1,0x1c);
  puVar1 = (undefined4 *)FUN_00506900(uVar2,uVar5);
  *(undefined4 *)(in_ECX + 0x3f0) = *puVar1;
  uVar2 = FUN_00514020(param_4);
  FUN_00527130(uVar2,param_4);
  uVar2 = FUN_00524370();
  FUN_00519bc0(uVar2);
  FUN_00771050(uVar2);
  uVar2 = FUN_005151e0();
  uVar5 = FUN_005151d0(uVar2);
  FUN_0053ac20(uVar5,uVar2);
  FUN_005231f0();
  uVar2 = FUN_005151d0();
  FUN_00523060(uVar2);
  iVar3 = FUN_007d5d10(param_1,param_2);
  *(int *)(in_ECX + 0x4a8) = iVar3;
  if (iVar3 == 0) goto LAB_0078940d;
  uVar5 = 0x14;
  *(undefined4 *)(in_ECX + 0x3b0) = *(undefined4 *)(iVar3 + 0xd8);
  uVar2 = param_1;
  FUN_005065b0(param_1,0x14);
  pfVar4 = (float *)FUN_00506900(uVar2,uVar5);
  uVar5 = 0x15;
  *(float *)(in_ECX + 0x3b4) = *pfVar4 + 0.5;
  uVar2 = param_1;
  FUN_005065b0(param_1,0x15);
  puVar1 = (undefined4 *)FUN_00506900(uVar2,uVar5);
  *(undefined4 *)(in_ECX + 0x3b8) = *puVar1;
  *(undefined4 *)(in_ECX + 0x4a0) = 0;
  iVar3 = FUN_00554220();
  if (iVar3 == 1) {
    uVar2 = FUN_005151e0();
    uVar2 = FUN_005151d0(uVar2);
    iVar3 = FUN_00503110(uVar2);
    if (iVar3 == 0) goto LAB_007893a8;
    iVar3 = FUN_007d5d10(0x17,0);
  }
  else {
LAB_007893a8:
    iVar3 = *(int *)(in_ECX + 0x4a8);
  }
  *(undefined4 *)(in_ECX + 0x480) = *(undefined4 *)(iVar3 + 0xe0);
  *(undefined4 *)(in_ECX + 0x484) = *(undefined4 *)(iVar3 + 0xe4);
  *(undefined4 *)(in_ECX + 0x488) = *(undefined4 *)(iVar3 + 0xe8);
  *(undefined4 *)(in_ECX + 0x48c) = *(undefined4 *)(iVar3 + 0xec);
  *(undefined4 *)(in_ECX + 0x490) = *(undefined4 *)(iVar3 + 0xf0);
  iVar3 = FUN_00519bc0();
  if (iVar3 != 0) {
    uVar2 = 0x3f266666;
    FUN_00519bc0(0x3f266666);
    FUN_0077caf0(uVar2);
  }
LAB_0078940d:
  uVar2 = FUN_007d5c60(*(undefined4 *)(in_ECX + 0x3a0));
  *(undefined4 *)(in_ECX + 0x4a4) = uVar2;
  iVar3 = FUN_00519bc0();
  if (iVar3 != 0) {
    FUN_00570050(*(undefined4 *)(in_ECX + 0x3b0));
    FUN_0076fd40(param_1,param_2);
  }
  FUN_007826c0();
  FUN_0077f680();
  iVar3 = FUN_005141d0();
  if (iVar3 == 0x13) {
    iVar3 = FUN_00789090();
    if (iVar3 != 0) {
      uVar2 = FUN_0077c920();
      *(undefined4 *)(in_ECX + 0x838) = uVar2;
      uVar2 = FUN_006db750();
      *(undefined4 *)(in_ECX + 0x83c) = uVar2;
    }
  }
  uVar2 = 0;
  FUN_00519bc0(0);
  FUN_007718a0(uVar2);
  FUN_007801f0();
  return;
}


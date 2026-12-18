// rea decompile_all
// name: FUN_00756380
// address: 0x756380
// body: available
// range: 0x756380-0x756d1e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00756380(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  iVar1 = FUN_006a9bf0();
  iVar2 = FUN_007a9ba0();
  *(int *)(iVar2 + 0xd4) = (int)*(short *)(param_1 + 5);
  *(int *)(iVar2 + 0x98) = (int)*(short *)((int)param_1 + 0x12);
  *(int *)(iVar2 + 0x168) = (int)*(short *)((int)param_1 + 0x16);
  *(int *)(iVar2 + 0x174) = (int)*(short *)((int)param_1 + 0x22a);
  *(int *)(iVar2 + 0x16c) = (int)*(short *)(param_1 + 6);
  *(int *)(iVar2 + 0x164) = (int)*(short *)((int)param_1 + 0x1a);
  *(int *)(iVar2 + 0x118) = (int)*(short *)(param_1 + 7);
  *(int *)(iVar2 + 0x11c) = (int)*(short *)((int)param_1 + 0x1e);
  *(undefined4 *)(iVar1 + 0x60) = param_1[8];
  *(undefined4 *)(iVar1 + 100) = param_1[9];
  *(undefined4 *)(iVar1 + 0x68) = param_1[10];
  *(undefined4 *)(iVar1 + 0x6c) = param_1[0xb];
  iVar3 = FUN_007a2580();
  if (iVar3 != 0) {
    iVar3 = FUN_006a85e0(0);
    if (iVar3 != -1) {
      FUN_00570000(iVar3);
      FUN_006a8450(param_1 + 0x98);
      FUN_006a8490(param_1 + 0x9c);
      FUN_006a84c0(param_1 + 0xa0);
      FUN_006a84f0(param_1 + 0x8c);
      FUN_006a8520(param_1 + 0x90);
      FUN_006a8550(param_1 + 0x94);
      FUN_006a8580(param_1 + 0x30);
      FUN_0056ffa0(param_1 + 0x38);
      FUN_0056ffd0(param_1 + 0x39);
      FUN_006a85b0(param_1 + 0x34);
    }
    iVar3 = FUN_006a85e0(1);
    if (iVar3 != -1) {
      FUN_00570000(iVar3);
      FUN_006a8450(param_1 + 0xc);
      FUN_006a8490(param_1 + 0x14);
      FUN_006a84c0(param_1 + 0x1c);
      FUN_006a84f0(param_1 + 0x24);
      FUN_006a8520(param_1 + 0x28);
      FUN_006a8550(param_1 + 0x2c);
      FUN_006a8580(param_1 + 0x30);
      FUN_0056ffa0(param_1 + 0x38);
      FUN_0056ffd0(param_1 + 0x39);
      FUN_006a85b0(param_1 + 0x34);
    }
    iVar3 = FUN_006a85e0(2);
    if (iVar3 != -1) {
      FUN_00570000(iVar3);
      FUN_006a8440(0);
      FUN_006a8450(param_1 + 0xc);
      FUN_006a8490(param_1 + 0x14);
      FUN_006a84c0(param_1 + 0x1c);
      FUN_006a84f0(param_1 + 0x24);
      FUN_006a8520(param_1 + 0x28);
      FUN_006a8550(param_1 + 0x2c);
      FUN_006a8580(param_1 + 0x30);
      FUN_0056ffa0(param_1 + 0x38);
      FUN_0056ffd0(param_1 + 0x39);
      FUN_006a85b0(param_1 + 0x34);
      FUN_0071b270();
    }
    iVar3 = FUN_006a85e0(3);
    if (iVar3 != -1) {
      FUN_00570000(iVar3);
      FUN_006a8440(1);
      FUN_006a8450(param_1 + 0x10);
      FUN_006a8490(param_1 + 0x18);
      FUN_006a84c0(param_1 + 0x20);
      FUN_006a84f0(param_1 + 0x24);
      FUN_006a8520(param_1 + 0x28);
      FUN_006a8550(param_1 + 0x2c);
      FUN_006a8580(param_1 + 0x30);
      FUN_0056ffa0(param_1 + 0x38);
      FUN_0056ffd0(param_1 + 0x39);
      FUN_006a85b0(param_1 + 0x34);
    }
    iVar3 = FUN_006a85e0(4);
    if (iVar3 != -1) {
      FUN_00570000(iVar3);
      FUN_006a8440(0);
      FUN_006a8450(param_1 + 0xc);
      FUN_006a8490(param_1 + 0x14);
      FUN_006a84c0(param_1 + 0x1c);
      FUN_006a84f0(param_1 + 0x24);
      FUN_006a8520(param_1 + 0x28);
      FUN_006a8550(param_1 + 0x2c);
      FUN_006a8580(param_1 + 0x30);
      FUN_0056ffa0(param_1 + 0x38);
      FUN_0056ffd0(param_1 + 0x39);
      FUN_006a85b0(param_1 + 0x34);
    }
    iVar3 = FUN_006a85e0(5);
    if (iVar3 != -1) {
      FUN_00570000(iVar3);
      FUN_006a8440(1);
      FUN_006a8450(param_1 + 0x10);
      FUN_006a8490(param_1 + 0x18);
      FUN_006a84c0(param_1 + 0x20);
      FUN_006a84f0(param_1 + 0x24);
      FUN_006a8520(param_1 + 0x28);
      FUN_006a8550(param_1 + 0x2c);
      FUN_006a8580(param_1 + 0x30);
      FUN_0056ffa0(param_1 + 0x38);
      FUN_0056ffd0(param_1 + 0x39);
      FUN_006a85b0(param_1 + 0x34);
    }
  }
  *(undefined4 *)(iVar1 + 0x20) = param_1[0x3c];
  *(undefined4 *)(iVar1 + 0x24) = param_1[0x3d];
  *(undefined4 *)(iVar1 + 0x28) = param_1[0x3e];
  *(undefined4 *)(iVar1 + 0x2c) = param_1[0x3f];
  *(undefined4 *)(iVar1 + 0x30) = param_1[0x40];
  *(undefined4 *)(iVar1 + 0x34) = param_1[0x41];
  *(undefined4 *)(iVar1 + 0x38) = param_1[0x42];
  *(undefined4 *)(iVar1 + 0x3c) = param_1[0x43];
  *(undefined4 *)(iVar1 + 0x40) = param_1[0x44];
  *(undefined4 *)(iVar1 + 0x44) = param_1[0x45];
  *(undefined4 *)(iVar1 + 0x50) = param_1[0xb0];
  *(undefined4 *)(iVar1 + 0x54) = param_1[0xb1];
  *(undefined4 *)(iVar1 + 0x58) = param_1[0xb2];
  *(undefined4 *)(iVar1 + 0x5c) = param_1[0xb3];
  *(undefined4 *)(iVar1 + 0x344) = param_1[0x5c];
  *(undefined4 *)(iVar1 + 0x350) = param_1[0x50];
  *(undefined4 *)(iVar1 + 0x354) = param_1[0x51];
  *(undefined4 *)(iVar1 + 0x358) = param_1[0x52];
  *(undefined4 *)(iVar1 + 0x35c) = param_1[0x53];
  *(undefined4 *)(iVar1 + 0x360) = param_1[0x54];
  *(undefined4 *)(iVar1 + 0x364) = param_1[0x55];
  *(undefined4 *)(iVar1 + 0x368) = param_1[0x56];
  *(undefined4 *)(iVar1 + 0x36c) = param_1[0x57];
  *(undefined4 *)(iVar1 + 0x370) = param_1[0x58];
  *(undefined4 *)(iVar1 + 0x374) = param_1[0x59];
  *(undefined4 *)(iVar1 + 0x378) = param_1[0x5a];
  *(undefined4 *)(iVar1 + 0x37c) = param_1[0x5b];
  *(undefined4 *)(iVar2 + 0x74) = param_1[0x46];
  *(undefined4 *)(iVar2 + 0x78) = param_1[0x47];
  *(undefined4 *)(iVar2 + 0x7c) = param_1[0x48];
  *(undefined4 *)(iVar2 + 0x80) = param_1[0x49];
  *(undefined4 *)(iVar2 + 0x84) = param_1[0x4a];
  *(undefined4 *)(iVar2 + 0x88) = param_1[0x4b];
  *(undefined4 *)(iVar2 + 0x8c) = param_1[0x4c];
  *(undefined4 *)(iVar2 + 0x90) = param_1[0x4d];
  *(undefined4 *)(iVar2 + 0x94) = param_1[0x4e];
  *(uint *)(iVar2 + 0xa4) = (uint)(*(short *)(param_1 + 0xbd) == 1);
  *(undefined4 *)(iVar2 + 0x70) = param_1[0xbc];
  *(undefined4 *)(iVar2 + 0x50) = param_1[0xb4];
  *(undefined4 *)(iVar2 + 0x54) = param_1[0xb5];
  *(undefined4 *)(iVar2 + 0x58) = param_1[0xb6];
  *(undefined4 *)(iVar2 + 0x5c) = param_1[0xb7];
  *(undefined4 *)(iVar2 + 0x60) = param_1[0xb8];
  *(undefined4 *)(iVar2 + 100) = param_1[0xb9];
  *(undefined4 *)(iVar2 + 0x68) = param_1[0xba];
  *(undefined4 *)(iVar2 + 0x6c) = param_1[0xbb];
  *(undefined4 *)(iVar2 + 0xb0) = param_1[0x5d];
  *(undefined4 *)(iVar2 + 0xb4) = param_1[0x5e];
  *(undefined4 *)(iVar2 + 0xb8) = param_1[0xac];
  *(undefined4 *)(iVar2 + 0xbc) = param_1[0xad];
  *(undefined4 *)(iVar2 + 0xc0) = param_1[0xae];
  *(undefined4 *)(iVar2 + 0xc4) = param_1[0xaf];
  *(undefined4 *)(iVar2 + 200) = param_1[0x5f];
  *(undefined4 *)(iVar2 + 0xcc) = param_1[0x60];
  *(undefined4 *)(iVar2 + 0xd0) = param_1[0x61];
  *(undefined4 *)(iVar2 + 0xd8) = param_1[0x62];
  *(undefined4 *)(iVar2 + 0xdc) = param_1[99];
  *(undefined4 *)(iVar2 + 0xe0) = param_1[100];
  *(undefined4 *)(iVar2 + 0xe4) = param_1[0x65];
  *(undefined4 *)(iVar2 + 0xe8) = param_1[0x66];
  *(undefined4 *)(iVar2 + 0xec) = param_1[0x67];
  *(undefined4 *)(iVar2 + 0xf0) = param_1[0x68];
  *(undefined4 *)(iVar2 + 0xf4) = param_1[0x69];
  *(undefined4 *)(iVar2 + 0xf8) = param_1[0x6a];
  *(undefined4 *)(iVar2 + 0xfc) = param_1[0x6b];
  *(undefined4 *)(iVar2 + 0x100) = param_1[0x6c];
  *(undefined4 *)(iVar2 + 0x104) = param_1[0x6d];
  *(undefined4 *)(iVar2 + 0x108) = param_1[0x6e];
  *(undefined4 *)(iVar2 + 0x10c) = param_1[0x6f];
  *(undefined4 *)(iVar2 + 0x110) = param_1[0x70];
  *(undefined4 *)(iVar2 + 0x114) = param_1[0x71];
  *(undefined4 *)(iVar2 + 0x10) = param_1[0x72];
  *(undefined4 *)(iVar2 + 0x14) = param_1[0x73];
  *(undefined4 *)(iVar2 + 0x18) = param_1[0x74];
  *(undefined4 *)(iVar2 + 0x1c) = param_1[0x75];
  *(undefined4 *)(iVar2 + 0x20) = param_1[0x76];
  *(undefined4 *)(iVar2 + 0x24) = param_1[0x77];
  *(undefined4 *)(iVar2 + 0x28) = param_1[0x78];
  *(undefined4 *)(iVar2 + 0x2c) = param_1[0x79];
  *(undefined4 *)(iVar2 + 0x30) = param_1[0x7a];
  *(undefined4 *)(iVar2 + 0x34) = param_1[0x7b];
  *(undefined4 *)(iVar2 + 0x38) = param_1[0xbe];
  *(undefined4 *)(iVar2 + 0x3c) = param_1[0xbf];
  *(undefined4 *)(iVar2 + 0x40) = param_1[0xc0];
  *(undefined4 *)(iVar2 + 0x44) = param_1[0xc1];
  *(undefined4 *)(iVar2 + 0x48) = param_1[0xc2];
  *(undefined4 *)(iVar2 + 0x120) = param_1[0x7c];
  *(undefined4 *)(iVar2 + 0x124) = param_1[0x7d];
  *(undefined4 *)(iVar2 + 0x128) = param_1[0x7e];
  *(undefined4 *)(iVar2 + 300) = param_1[0x7f];
  *(undefined4 *)(iVar2 + 0x140) = param_1[0x80];
  *(undefined4 *)(iVar2 + 0x144) = param_1[0x81];
  *(undefined4 *)(iVar2 + 0x148) = param_1[0x82];
  *(undefined4 *)(iVar2 + 0x14c) = param_1[0x83];
  *(undefined4 *)(iVar2 + 0x154) = param_1[0x84];
  *(undefined4 *)(iVar2 + 0x158) = param_1[0x85];
  *(undefined4 *)(iVar2 + 0x15c) = param_1[0x86];
  *(undefined4 *)(iVar2 + 0x160) = param_1[0x87];
  *(undefined4 *)(iVar2 + 0x150) = param_1[0x88];
  *(int *)(iVar1 + 0x1c) = (int)*(short *)(param_1 + 0x8a);
  *(int *)(iVar1 + 0x48) = (int)*(short *)(param_1 + 0x8b);
  *(int *)(iVar1 + 0x4c) = (int)*(short *)((int)param_1 + 0x22e);
  *(undefined4 *)(iVar1 + 0x80) = param_1[0xa4];
  *(undefined4 *)(iVar1 + 0x84) = param_1[0xa5];
  *(undefined4 *)(iVar1 + 0x88) = param_1[0xa6];
  *(undefined4 *)(iVar1 + 0x8c) = param_1[0xa7];
  *(undefined4 *)(iVar1 + 0x90) = param_1[0xa8];
  *(undefined4 *)(iVar1 + 0x94) = param_1[0xa9];
  *(undefined4 *)(iVar1 + 0x98) = param_1[0xaa];
  *(undefined4 *)(iVar1 + 0x9c) = param_1[0xab];
  puVar4 = (undefined4 *)(in_ECX + 800);
  for (iVar1 = 0xc4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}


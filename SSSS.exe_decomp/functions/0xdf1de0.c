// rea decompile_all
// name: FUN_00df1de0
// address: 0xdf1de0
// body: available
// range: 0xdf1de0-0xdf1fb0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00df1de0(int param_1)

{
  LPVOID pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  float10 fVar4;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined1 auStack_e4 [4];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_50;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_2c;
  undefined4 local_28;
  undefined1 local_18;
  
  in_ECX[1] = 0xffff0001;
  in_ECX[2] = hkpEntityListener::vftable;
  in_ECX[3] = hkpWorldPostSimulationListener::vftable;
  *in_ECX = hkpCharacterRigidBody::vftable;
  in_ECX[2] = hkpCharacterRigidBody::vftable;
  in_ECX[3] = hkpCharacterRigidBody::vftable;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0x80000000;
  FUN_00c6a0d0();
  local_50 = *(undefined4 *)(param_1 + 0x30);
  local_d0 = *(undefined4 *)(param_1 + 0x10);
  local_dc = *(undefined4 *)(param_1 + 0xc);
  local_40 = *(undefined4 *)(param_1 + 0x34);
  local_cc = *(undefined4 *)(param_1 + 0x14);
  local_c4 = *(undefined4 *)(param_1 + 0x1c);
  local_38 = 0;
  local_c8 = *(undefined4 *)(param_1 + 0x18);
  local_34 = *(undefined4 *)(param_1 + 0x38);
  local_b8 = *(undefined4 *)(param_1 + 0x28);
  local_28 = *(undefined4 *)(param_1 + 0x3c);
  local_c0 = *(undefined4 *)(param_1 + 0x20);
  local_bc = *(undefined4 *)(param_1 + 0x24);
  local_b4 = *(undefined4 *)(param_1 + 0x2c);
  local_e0 = *(undefined4 *)(param_1 + 8);
  local_2c = 7;
  local_18 = 8;
  pvVar1 = TlsGetValue(DAT_022a13a8);
  iVar2 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x220);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00c58b40(auStack_e4);
  }
  uStack_114 = 0;
  uStack_110 = 0;
  uStack_10c = 0;
  in_ECX[4] = uVar3;
  uStack_108 = 0;
  uStack_104 = 0;
  uStack_100 = 0;
  uStack_fc = 0;
  uStack_f8 = 0;
  uStack_f4 = 0;
  uStack_f0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  FUN_00c58270(&uStack_114);
  FUN_00c6d680(0x1130,*(int *)(param_1 + 0x68),*(int *)(param_1 + 0x68) >> 0x1f);
  in_ECX[8] = *(undefined4 *)(param_1 + 0x40);
  in_ECX[9] = *(undefined4 *)(param_1 + 0x44);
  in_ECX[10] = *(undefined4 *)(param_1 + 0x48);
  in_ECX[0xb] = *(undefined4 *)(param_1 + 0x4c);
  fVar4 = (float10)fcos((float10)*(float *)(param_1 + 0x50));
  in_ECX[0xd] = (float)fVar4;
  in_ECX[0xf] = *(undefined4 *)(param_1 + 0x60);
  in_ECX[0x10] = *(undefined4 *)(param_1 + 100);
  in_ECX[0xe] = *(undefined4 *)(param_1 + 0x5c);
  in_ECX[0xc] = *(undefined4 *)(param_1 + 0x58);
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = *(undefined4 *)(param_1 + 0x54);
  FUN_00c56460(in_ECX + 2);
  in_ECX[5] = 0;
  return;
}


// rea decompile_all
// name: FUN_00bdfa20
// address: 0xbdfa20
// body: available
// range: 0xbdfa20-0xbdfe26 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint * FUN_00bdfa20(uint *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  int in_ECX;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  LPVOID local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_84 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)local_84 + 4);
  if (puVar1 < *(undefined4 **)((int)local_84 + 0xc)) {
    *puVar1 = "TtrayBundleTriangle";
    uVar2 = rdtsc();
    local_114 = (undefined4)uVar2;
    puVar1[1] = local_114;
    *(undefined4 **)((int)local_84 + 4) = puVar1 + 3;
  }
  local_20 = *param_4;
  local_118 = 0x38d1b717;
  local_80 = *param_2;
  local_100 = 0;
  local_fc = 0;
  local_7c = param_2[1];
  local_f8 = 0;
  local_f4 = 0;
  local_f0 = 0;
  local_78 = param_2[2];
  local_ec = 0;
  local_e8 = 0;
  local_74 = param_2[3];
  local_e4 = 0;
  local_e0 = 0;
  local_70 = param_2[4];
  local_dc = 0;
  local_d8 = 0;
  local_6c = param_2[5];
  local_d4 = 0;
  local_110 = param_3[4];
  local_68 = param_2[6];
  local_10c = param_3[0x18];
  local_64 = param_2[7];
  local_108 = param_3[0x2c];
  local_60 = param_2[8];
  local_104 = param_3[0x40];
  local_5c = param_2[9];
  local_58 = param_2[10];
  local_54 = param_2[0xb];
  local_50 = param_2[0xc];
  local_4c = param_2[0xd];
  local_48 = param_2[0xe];
  local_44 = param_2[0xf];
  local_40 = param_2[0x10];
  local_3c = param_2[0x11];
  local_38 = param_2[0x12];
  local_34 = param_2[0x13];
  local_30 = param_2[0x14];
  local_2c = param_2[0x15];
  local_28 = param_2[0x16];
  local_24 = param_2[0x17];
  uVar3 = FUN_00ebf190(&local_80,in_ECX + 0x20,in_ECX + 0x30,in_ECX + 0x40,&local_118,&local_100,
                       &local_110);
  *param_1 = uVar3;
  uVar3 = *param_1;
  if ((uVar3 & 1) != 0) {
    *param_3 = local_100;
    param_3[4] = local_110;
    param_3[1] = local_f0;
    param_3[2] = local_e0;
    param_3[3] = 0;
    param_3[param_3[0x10] + 8] = 0xffffffff;
  }
  if ((uVar3 & 2) != 0) {
    param_3[0x14] = local_fc;
    param_3[0x18] = local_10c;
    param_3[0x15] = local_ec;
    param_3[0x16] = local_dc;
    param_3[0x17] = 0;
    param_3[param_3[0x24] + 0x1c] = 0xffffffff;
  }
  if ((uVar3 & 4) != 0) {
    param_3[0x28] = local_f8;
    param_3[0x2c] = local_108;
    param_3[0x29] = local_e8;
    param_3[0x2a] = local_d8;
    param_3[0x2b] = 0;
    param_3[param_3[0x38] + 0x30] = 0xffffffff;
  }
  if ((uVar3 & 8) != 0) {
    param_3[0x3c] = local_f4;
    param_3[0x40] = local_104;
    param_3[0x3d] = local_e4;
    param_3[0x3e] = local_d4;
    param_3[0x3f] = 0;
    param_3[param_3[0x4c] + 0x44] = 0xffffffff;
  }
  puVar1 = *(undefined4 **)((int)local_84 + 4);
  if (puVar1 < *(undefined4 **)((int)local_84 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)local_84 + 4) = puVar1 + 3;
  }
  return param_1;
}


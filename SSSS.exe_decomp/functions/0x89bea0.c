// rea decompile_all
// name: FUN_0089bea0
// address: 0x89bea0
// body: available
// range: 0x89bea0-0x89c130 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0089bea0(int param_1,undefined4 param_2)

{
  int iVar1;
  ushort *puVar2;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined2 local_dc;
  undefined2 local_da;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined2 local_d0;
  undefined2 local_ce;
  undefined4 local_cc;
  undefined2 local_c8;
  undefined2 local_c6;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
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
  undefined *local_54;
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
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  local_da = 2;
  local_ce = 8;
  local_c6 = 0xc;
  local_e4 = 0x4e0004;
  local_e0 = 0x20c;
  local_dc = 0x20d;
  local_d8 = 0x4020c;
  local_d4 = 0x6020c;
  local_d0 = 0x20d;
  local_cc = 0xa020d;
  local_c8 = 0x20d;
  local_c4 = 0xe020d;
  local_c0 = 0x10020d;
  local_bc = 0x12020d;
  local_b8 = 0x14020d;
  local_b4 = 0x16020d;
  local_b0 = 0x18020d;
  local_ac = 0x1a020d;
  local_a8 = 0x1c020d;
  local_a4 = 0x1e020d;
  local_a0 = 0x200108;
  local_9c = 0x210108;
  local_98 = 0x220108;
  local_94 = 0x230108;
  local_90 = 0x240108;
  local_8c = 0x250108;
  local_88 = 0x260108;
  local_84 = 0x270108;
  local_80 = 0x280108;
  local_7c = 0x290108;
  local_78 = 0x2c0410;
  local_74 = 0x300410;
  local_70 = 0x340410;
  local_6c = 0x380410;
  local_68 = 0x3c0108;
  local_64 = 0x3d0108;
  local_60 = 0x3e0108;
  local_5c = 0x3f0108;
  local_58 = 0x40020c;
  local_54 = &DAT_0042020c;
  local_50 = 0x44020c;
  local_4c = 0x46020d;
  local_48 = 0x48020d;
  local_44 = 0x4a020d;
  local_40 = 0x4c020c;
  local_3c = 0x4e020c;
  local_38 = 0;
  local_18 = 0x80004;
  local_14 = 0x500410;
  local_10 = 0x540410;
  local_c = 0;
  local_34 = 0xa0004;
  local_30 = 0x58020d;
  local_2c = 0x5a020d;
  local_28 = 0x5c020c;
  local_24 = 0x5e020c;
  local_20 = 0x60020c;
  local_1c = 0;
  iVar1 = (**(code **)(param_1 + 0x1fc))(param_1,0x4f532f32,param_2,0);
  if (iVar1 == 0) {
    puVar2 = (ushort *)(param_1 + 0x170);
    iVar1 = FUN_00893310(param_2,&local_e4,puVar2);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x1c0) = 0;
      *(undefined4 *)(param_1 + 0x1c4) = 0;
      *(undefined4 *)(param_1 + 0x1c8) = 0;
      *(undefined4 *)(param_1 + 0x1cc) = 0;
      *(undefined2 *)(param_1 + 0x1d0) = 0;
      if (*puVar2 != 0) {
        iVar1 = FUN_00893310(param_2,&local_18,puVar2);
        if ((iVar1 == 0) && (1 < *puVar2)) {
          FUN_00893310(param_2,&local_34,puVar2);
        }
      }
    }
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


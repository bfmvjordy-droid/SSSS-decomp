// rea decompile_all
// name: FUN_00beb810
// address: 0xbeb810
// body: available
// range: 0xbeb810-0xbeb9e8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00beb810(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int in_ECX;
  undefined **local_138;
  undefined4 local_134;
  int local_130 [3];
  undefined4 local_124;
  undefined1 local_120;
  undefined1 local_11f;
  undefined2 local_11e;
  undefined4 local_11c;
  undefined1 local_118;
  undefined2 local_117;
  undefined4 local_114;
  undefined4 local_e4;
  int local_e0 [3];
  undefined4 local_d4;
  undefined1 local_d0;
  undefined1 local_cf;
  undefined2 local_ce;
  undefined4 local_cc;
  undefined1 local_c8;
  undefined2 local_c7;
  undefined4 local_c4;
  undefined4 local_94;
  undefined **local_90 [2];
  undefined **local_88;
  undefined **local_84;
  undefined **local_80;
  undefined **local_7c;
  undefined4 local_70;
  undefined1 local_60 [8];
  undefined4 local_58;
  undefined4 local_54;
  undefined ***local_50;
  undefined ***local_4c;
  
  FUN_00bcf390();
  local_54 = param_5;
  local_4c = &local_138;
  local_50 = local_90;
  local_90[0] = hkpNullCollisionFilter::vftable;
  local_88 = hkpNullCollisionFilter::vftable;
  local_84 = hkpNullCollisionFilter::vftable;
  local_80 = hkpNullCollisionFilter::vftable;
  local_7c = hkpNullCollisionFilter::vftable;
  local_70 = 1;
  local_134 = 0xffff0001;
  local_138 = hkpDefaultConvexListFilter::vftable;
  local_58 = 0;
  local_e0[0] = param_1;
  local_e0[2] = param_2;
  local_d4 = 0;
  local_e0[1] = 0xffffffff;
  local_d0 = 0;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_c7 = 0xff7f;
  FUN_00bb7020();
  local_94 = 0xbf800000;
  local_c7 = CONCAT11(local_c7._1_1_,(char)local_e0 - (char)&local_cc);
  local_130[2] = param_4;
  local_cf = 8;
  local_ce = 0;
  local_130[0] = param_3;
  local_124 = 0;
  local_130[1] = 0xffffffff;
  local_120 = 0;
  local_11c = 0;
  local_118 = 0;
  local_114 = 0;
  local_117 = 0xff7f;
  FUN_00bb7020();
  local_e4 = 0xbf800000;
  local_117 = CONCAT11(local_117._1_1_,(char)local_130 - (char)&local_11c);
  local_11e = 0;
  local_11f = 8;
  (**(code **)(in_ECX + 0xb38 +
              (uint)*(byte *)(*(byte *)(param_3 + 8) + 0x1a0 +
                             (uint)*(byte *)(param_1 + 8) * 0x23 + in_ECX) * 0x14))
            (local_e0,local_130,local_60,param_6);
  local_138 = hkBaseObject::vftable;
  FUN_00be1cd0();
  return;
}


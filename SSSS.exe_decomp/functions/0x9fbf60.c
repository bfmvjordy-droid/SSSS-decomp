// rea decompile_all
// name: FUN_009fbf60
// address: 0x9fbf60
// body: available
// range: 0x9fbf60-0x9fc25b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009fbf60(void)

{
  int *in_ECX;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 local_80;
  uint local_78;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  undefined8 local_60;
  uint local_58;
  uint local_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  uint local_30;
  int local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  int local_1c;
  
  FUN_009f5650();
  local_68 = (uint)in_ECX[6] >> 0xb | in_ECX[7] << 0x15;
  local_64 = in_ECX[4] << 0x15 | (uint)in_ECX[7] >> 0xb;
  local_70 = 0;
  local_6c = in_ECX[6] << 0x15;
  FUN_009fb5f0(&local_70);
  FUN_009f5390(&local_80);
  FUN_009f5a20(&local_30,&local_80);
  uVar4 = FUN_009f6570((undefined4)local_50,local_50._4_4_,(undefined4)local_48,local_48._4_4_,
                       (undefined4)local_40,local_40._4_4_);
  local_80 = FUN_009f6570(uVar4);
  local_70 = ~(uint)local_60 + 1;
  local_6c = ~local_60._4_4_ + (uint)(0xfffffffe < ~(uint)local_60);
  uVar1 = (uint)(local_70 == 0 && local_6c == 0);
  local_78 = (int)local_54 >> 0x1f & 0xf;
  local_64 = ~local_54 + (uint)CARRY4(~local_58,uVar1);
  local_68 = ~local_58 + uVar1;
  if (local_78 != 0xf) {
    local_64 = local_54;
    local_68 = local_58;
    local_70 = (uint)local_60;
    local_6c = local_60._4_4_;
  }
  local_58 = 0;
  local_54 = 0;
  local_60 = local_80;
  FUN_009fb860(&local_70,&local_60);
  FUN_009fba70(&local_70,&local_60);
  uVar4 = local_60;
  local_50 = __aulldiv((undefined4)local_50,local_50._4_4_,local_60);
  local_48 = __aulldiv((undefined4)local_48,local_48._4_4_,uVar4);
  local_40 = __aulldiv((undefined4)local_40,local_40._4_4_,uVar4);
  local_38 = __aulldiv((undefined4)local_38,local_38._4_4_,uVar4);
  FUN_009f5390(&local_80);
  FUN_009f5a20(&local_50,&local_80);
  uVar1 = ~local_70 + 1;
  uVar3 = ~local_6c + (uint)(0xfffffffe < ~local_70);
  uVar2 = ~local_68 + (uint)(uVar1 == 0 && uVar3 == 0);
  if (local_78 != 0xf) {
    uVar1 = local_70;
    uVar2 = local_68;
    uVar3 = local_6c;
  }
  *in_ECX = local_30 << 0xe;
  in_ECX[1] = local_2c << 0xe | local_30 >> 0x12;
  in_ECX[3] = local_24 << 0xe | local_28 >> 0x12;
  in_ECX[2] = local_28 << 0xe;
  in_ECX[5] = local_1c << 0xe | local_20 >> 0x12;
  in_ECX[4] = local_20 << 0xe;
  in_ECX[7] = uVar3;
  in_ECX[4] = in_ECX[4] | uVar2 & 0x7ff;
  in_ECX[5] = in_ECX[5];
  in_ECX[6] = uVar1;
  return;
}


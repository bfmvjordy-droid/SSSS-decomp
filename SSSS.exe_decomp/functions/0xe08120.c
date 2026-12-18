// rea decompile_all
// name: FUN_00e08120
// address: 0xe08120
// body: available
// range: 0xe08120-0xe08366 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e08120(int *param_1,undefined4 param_2)

{
  float fVar1;
  int in_ECX;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined1 auStack_8c [48];
  undefined1 auStack_5c [88];
  
  local_c0 = 0.0;
  local_bc = 0.0;
  local_b8 = 0.0;
  local_b4 = 0.0;
  local_e8 = DAT_01b05798;
  local_ec = DAT_01b05794;
  local_dc = DAT_01b057a4;
  local_f0 = DAT_01b05790;
  local_e0 = DAT_01b057a0;
  local_d0 = DAT_01b057b0;
  local_e4 = DAT_01b0579c;
  local_d4 = DAT_01b057ac;
  local_c4 = (float)DAT_01b057bc;
  local_d8 = DAT_01b057a8;
  local_c8 = (float)DAT_01b057b8;
  local_cc = (float)DAT_01b057b4;
  (**(code **)(*param_1 + 0x14))(&local_f0,0,&local_a0);
  uStack_fc = DAT_01b05790;
  uStack_f8 = DAT_01b05794;
  uStack_f4 = DAT_01b05798;
  local_f0 = DAT_01b0579c;
  local_ec = DAT_01b057a0;
  local_e8 = DAT_01b057a4;
  fStack_10c = _DAT_01b056e0 * (fStack_9c - fStack_ac);
  fStack_108 = _DAT_01b056e0 * (fStack_98 - fStack_a8);
  fStack_104 = (fStack_94 - fStack_a4) * _DAT_01b056e0;
  fStack_100 = (fStack_90 - local_a0) * _DAT_01b056e0;
  local_cc = fStack_9c - fStack_10c;
  local_e4 = DAT_01b057a8;
  local_e0 = DAT_01b057ac;
  local_c8 = fStack_98 - fStack_108;
  local_dc = DAT_01b057b0;
  local_d8 = DAT_01b057b4;
  local_c4 = fStack_94 - fStack_104;
  local_d4 = DAT_01b057b8;
  local_d0 = DAT_01b057bc;
  local_c0 = fStack_90 - fStack_100;
  local_bc = local_cc;
  local_b8 = local_c8;
  local_b4 = local_c4;
  fStack_b0 = local_c0;
  FUN_009ae8f0(param_2,&uStack_fc);
  fVar1 = *(float *)(in_ECX + 0x28);
  fStack_10c = fStack_10c * fVar1;
  fStack_108 = fStack_108 * fVar1;
  fStack_104 = fStack_104 * fVar1;
  fStack_100 = fVar1 * fStack_100;
  FUN_00bb75a0(&fStack_10c,0);
  FUN_00e07e00(auStack_8c,auStack_5c);
  FUN_00bb7470();
  return;
}


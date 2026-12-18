// rea decompile_all
// name: FUN_00bb95c0
// address: 0xbb95c0
// body: available
// range: 0xbb95c0-0xbb984a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bb95c0(uint *param_1,undefined4 *param_2,int param_3,uint *param_4)

{
  int *in_ECX;
  int iVar1;
  uint uVar2;
  char local_d5;
  uint local_d4;
  undefined4 local_d0 [35];
  int *local_44;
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
  
  local_d0[0x1f] = 0;
  local_d0[0x10] = *param_2;
  local_d0[0x11] = param_2[4];
  local_d0[0x15] = param_2[5];
  local_d0[0x14] = param_2[1];
  local_d0[0x12] = param_2[8];
  local_d0[0x18] = param_2[2];
  local_d0[0x1a] = param_2[10];
  local_d0[0x13] = 0;
  local_d0[0] = param_2[0xc];
  local_d0[0x1c] = param_2[3];
  local_d0[0x16] = param_2[9];
  local_d0[0x19] = param_2[6];
  local_d0[0x17] = 0;
  local_d0[5] = param_2[0x11];
  local_d0[0x1d] = param_2[7];
  local_d0[0x1b] = 0;
  local_d0[0x1e] = param_2[0xb];
  local_d0[10] = param_2[0x16];
  local_d0[0xf] = 0;
  local_20 = param_2[0x18];
  local_d0[1] = param_2[0x10];
  local_1c = param_2[0x1a];
  iVar1 = 0;
  local_d0[4] = param_2[0xd];
  local_18 = 0;
  local_14 = 0;
  local_d0[2] = param_2[0x14];
  local_d4 = 0;
  local_d0[8] = param_2[0xe];
  uVar2 = 1;
  local_d0[3] = 0;
  local_d0[0xc] = param_2[0xf];
  local_d0[6] = param_2[0x15];
  local_d0[9] = param_2[0x12];
  local_d0[7] = 0;
  local_d0[0xd] = param_2[0x13];
  local_d0[0xb] = 0;
  local_d0[0xe] = param_2[0x17];
  local_44 = in_ECX;
  do {
    if ((*param_4 & uVar2) != 0) {
      local_3c = *(undefined4 *)((int)local_d0 + iVar1 + 0x44);
      local_40 = *(undefined4 *)((int)local_d0 + iVar1 + 0x40);
      local_34 = *(undefined4 *)((int)local_d0 + iVar1 + 0x4c);
      local_38 = *(undefined4 *)((int)local_d0 + iVar1 + 0x48);
      local_2c = *(undefined4 *)((int)local_d0 + iVar1 + 4);
      local_30 = *(undefined4 *)((int)local_d0 + iVar1);
      local_24 = *(undefined4 *)((int)local_d0 + iVar1 + 0xc);
      local_28 = *(undefined4 *)((int)local_d0 + iVar1 + 8);
      (**(code **)(*local_44 + 0x18))(&local_d5,&local_40,param_3);
      if (local_d5 != '\0') {
        local_d4 = local_d4 | uVar2;
      }
    }
    iVar1 = iVar1 + 0x10;
    param_3 = param_3 + 0x50;
    uVar2 = uVar2 << 1 | (uint)((int)uVar2 < 0);
  } while (iVar1 < 0x40);
  *param_1 = local_d4;
  return;
}


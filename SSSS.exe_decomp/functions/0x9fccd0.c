// rea decompile_all
// name: FUN_009fccd0
// address: 0x9fccd0
// body: available
// range: 0x9fccd0-0x9fcf9c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009fccd0(uint *param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *local_e4;
  int local_e0;
  int local_dc;
  uint local_d8;
  uint local_d4;
  int local_c8;
  int local_c4;
  undefined4 local_c0;
  int local_bc;
  int local_b0;
  int local_ac;
  uint local_9c;
  uint local_94;
  uint local_90;
  undefined4 local_84;
  undefined4 local_80 [4];
  uint local_70;
  uint local_6c;
  int local_68;
  int local_64;
  int local_40;
  uint local_2c;
  
  iVar1 = FUN_009f8270(param_2);
  local_d8 = *(uint *)(param_2 + 0x18) >> 0xb | *(uint *)(param_2 + 0x1c) << 0x15;
  local_dc = *(uint *)(param_2 + 0x18) << 0x15;
  local_d4 = *(uint *)(param_2 + 0x1c) >> 0xb | *(int *)(param_2 + 0x10) << 0x15;
  local_e0 = 0;
  FUN_009fb5f0(&local_e0);
  local_c8 = *(int *)(in_ECX[1] + 4 + iVar1 * 0xc) + -1;
  if (-1 < local_c8) {
    iVar1 = *(int *)(in_ECX[1] + iVar1 * 0xc);
    local_c4 = *(int *)(*in_ECX + 0x20);
    local_e4 = (uint *)(iVar1 + local_c8 * 4);
    do {
      puVar4 = (undefined4 *)(*local_e4 * 0x40 + local_c4);
      if ((*local_e4 & 0x10000000) == 0) {
        puVar6 = local_80;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
      }
      else {
        FUN_009f5650(puVar4,&local_c0,0xe);
        local_84 = puVar4[5];
        local_90 = puVar4[6];
        local_94 = puVar4[4] << 0x15;
        uVar5 = (uint)puVar4[7] >> 0xb;
        uVar2 = local_94 | uVar5;
        local_9c = uVar5 << 0xb | puVar4[7] & 0x7ff;
        local_e0 = ~local_90 + 1;
        local_64 = ~local_9c + (uint)(0xfffffffe < ~local_90);
        local_d4 = ~((uint)((int)uVar2 < 0) * -0x800 | (uint)((int)uVar2 >> 0x1f) >> 0x15);
        local_6c = (local_ac + (uint)(local_b0 != 0)) * -0x4000 | (uint)-local_b0 >> 0x12;
        local_70 = local_b0 * -0x4000 |
                   ~(puVar4[4] & 0x7ff) + (uint)(local_e0 == 0 && local_64 == 0) & 0x7ff;
        local_68 = local_e0;
        local_2c = local_9c;
      }
      local_c0 = 0;
      if (local_68 == local_40) {
        *param_1 = *(uint *)(iVar1 + local_c8 * 4);
        return;
      }
      if (-local_40 == local_68) {
        *param_1 = *(uint *)(iVar1 + local_c8 * 4) ^ 0x10000000;
        return;
      }
      local_e4 = local_e4 + -1;
      local_c8 = local_c8 + -1;
      local_bc = local_64;
    } while (-1 < local_c8);
  }
  *param_1 = 0xfffffff;
  return;
}


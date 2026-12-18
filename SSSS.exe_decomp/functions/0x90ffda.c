// rea decompile_all
// name: FUN_0090ffda
// address: 0x90ffda
// body: available
// range: 0x90ffda-0x9101e6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0090ffda(int param_1,int param_2,int param_3,uint param_4,uint param_5,int param_6)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_120;
  int local_118;
  int local_114;
  float *local_110;
  uint local_10c;
  float local_108;
  undefined1 local_104 [252];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_104 + 0x100);
  local_108 = 0.0;
  memset(local_104,0,0xfc);
  iVar3 = *(int *)(*(int *)(param_2 + 0x10) + *(char *)(param_3 + param_1) * 4);
  if (iVar3 != 0) {
    FUN_0090fef8(param_4,*(undefined4 *)(param_1 + 8 + param_3 * 4),*(undefined4 *)(param_1 + 0x250)
                );
    uVar5 = 0;
    uVar4 = param_5 & 0xfffffff0;
    local_120 = 0;
    if (param_4 != 0) {
      local_110 = &local_108;
      do {
        local_10c = 0;
        local_118 = iVar3 + 0x10;
        local_114 = iVar3 + 0x10 + uVar4 * 4;
        do {
          fVar2 = *local_110;
          if (fVar2 != 0.0) {
            piVar1 = (int *)(param_6 + uVar5 * 4);
            if (fVar2 == 1.0) {
              FUN_009121f8(local_118,*piVar1,uVar4);
              if (uVar4 < param_5) {
                FUN_0091216c(local_114,*piVar1 + uVar4 * 4,param_5 - uVar4);
              }
            }
            else {
              FUN_0091226d(local_118,*piVar1,uVar4,fVar2);
              if (uVar4 < param_5) {
                FUN_0091218d(local_114,*piVar1 + uVar4 * 4,param_5 - uVar4,fVar2);
              }
            }
            if (local_120 <= local_10c) {
              local_120 = local_10c + 1;
            }
          }
          local_10c = local_10c + 1;
          local_110 = local_110 + 1;
          local_118 = local_118 + 0x400;
          local_114 = local_114 + 0x400;
        } while (local_10c < 8);
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_4);
      if (local_120 != 0) {
        uVar4 = local_120 + 1 & 0xfffffffe;
        if (uVar4 < *(uint *)(iVar3 + 4)) {
          uVar4 = *(uint *)(iVar3 + 4);
        }
        *(uint *)(iVar3 + 4) = uVar4;
        uVar4 = *(uint *)(iVar3 + 8);
        if (*(uint *)(iVar3 + 8) <= param_5) {
          uVar4 = param_5;
        }
        *(uint *)(iVar3 + 8) = uVar4 + 0x1f & 0xffffffe0;
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_104 + 0x100));
  return;
}


// rea decompile_all
// name: FUN_009101e7
// address: 0x9101e7
// body: available
// range: 0x9101e7-0x91044b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009101e7(int param_1,int param_2,int param_3,uint param_4,uint param_5,int param_6)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_220;
  int local_218;
  uint local_214;
  uint local_210;
  uint local_20c;
  float local_208;
  undefined1 local_204 [252];
  float local_108;
  undefined1 local_104 [252];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_104 + 0x100);
  local_108 = 0.0;
  memset(local_104,0,0xfc);
  local_208 = 0.0;
  memset(local_204,0,0xfc);
  iVar4 = *(int *)(*(int *)(param_2 + 0x10) + *(char *)(param_3 + param_1) * 4);
  if (iVar4 != 0) {
    FUN_0090fef8(param_4,*(undefined4 *)(param_1 + 8 + param_3 * 4),*(undefined4 *)(param_1 + 0x250)
                );
    FUN_0090fef8(param_4,*(undefined4 *)(param_1 + 0x28 + param_3 * 4),
                 *(undefined4 *)(param_1 + 0x254));
    uVar5 = param_5 & 0xfffffff0;
    local_210 = 0;
    local_20c = 0;
    if (param_4 != 0) {
      do {
        local_214 = 0;
        local_218 = iVar4 + 0x10;
        local_220 = iVar4 + 0x10 + uVar5 * 4;
        iVar6 = local_20c << 5;
        do {
          fVar2 = *(float *)(local_204 + iVar6 + 0xfc);
          fVar3 = *(float *)(local_204 + iVar6 + -4);
          if ((fVar2 != 0.0) || (fVar3 != 0.0)) {
            piVar1 = (int *)(param_6 + local_20c * 4);
            FUN_009122f7(local_218,*piVar1,uVar5,fVar2,fVar3);
            if (uVar5 < param_5) {
              FUN_009121b1(local_220,*piVar1 + uVar5 * 4,param_5 - uVar5,fVar2,fVar3);
            }
            if (local_210 <= local_214) {
              local_210 = local_214 + 1;
            }
          }
          local_214 = local_214 + 1;
          local_218 = local_218 + 0x400;
          local_220 = local_220 + 0x400;
          iVar6 = iVar6 + 4;
        } while (local_214 < 8);
        local_20c = local_20c + 1;
      } while (local_20c < param_4);
      if (local_210 != 0) {
        uVar5 = local_210 + 1 & 0xfffffffe;
        if (uVar5 < *(uint *)(iVar4 + 4)) {
          uVar5 = *(uint *)(iVar4 + 4);
        }
        *(uint *)(iVar4 + 4) = uVar5;
        uVar5 = *(uint *)(iVar4 + 8);
        if (*(uint *)(iVar4 + 8) <= param_5) {
          uVar5 = param_5;
        }
        *(uint *)(iVar4 + 8) = uVar5 + 0x1f & 0xffffffe0;
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_104 + 0x100));
  return;
}


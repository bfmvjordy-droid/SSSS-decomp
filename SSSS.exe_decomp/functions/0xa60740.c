// rea decompile_all
// name: FUN_00a60740
// address: 0xa60740
// body: available
// range: 0xa60740-0xa60924 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a60740(int param_1,int *param_2,int param_3,int param_4,int param_5,int *param_6,
                 int param_7,int *param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int local_44;
  uint local_20 [7];
  
  iVar2 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 0x18);
  bVar7 = (byte)iVar2;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  local_44 = 0;
  if (0 < param_3) {
    do {
      iVar11 = param_2[1];
      iVar10 = iVar11 + -1 + (1 << (bVar7 & 0x1f)) >> (bVar7 & 0x1f);
      if (iVar10 < 2) {
        if (iVar2 == 0) {
          uVar6 = *(uint *)(iVar3 + 0xc + *param_2 * 0x10) & 0xc0ffffff;
        }
        else {
          uVar6 = *param_2 << (bVar7 & 0x1f) | iVar11 - 1U;
        }
        local_20[local_44] = uVar6 * 2 | 1;
      }
      else {
        iVar4 = (*param_6 - param_4) / 0x70;
        local_20[local_44] = iVar4 * 2;
        if ((iVar10 < 5) && (iVar2 == 0)) {
          uVar6 = *(uint *)(&DAT_0186c870 + iVar11 * 4);
          iVar11 = *param_2 * 0x10 + iVar3;
          uVar5 = (*(uint *)(iVar11 + 0xc) & 0xc0ffffff) * 2 | 1;
          uVar8 = (*(uint *)(iVar11 + 0x1c) & 0xc0ffffff) * 2 | 1;
          uVar9 = (*(uint *)(iVar11 + 0x2c) & 0xc0ffffff) * 2 | 1;
          uVar12 = (*(uint *)(iVar11 + 0x3c) & 0xc0ffffff) * 2 | 1;
          if ((uVar6 & 1) == 0) {
            uVar5 = 0;
          }
          if ((uVar6 & 2) == 0) {
            uVar8 = 0;
          }
          if ((uVar6 & 4) == 0) {
            uVar9 = 0;
          }
          if ((uVar6 & 8) == 0) {
            uVar12 = 0;
          }
          iVar11 = *param_6;
          *(uint *)(iVar11 + 0x60) = uVar5;
          *(uint *)(iVar11 + 100) = uVar8;
          *(uint *)(iVar11 + 0x68) = uVar9;
          *(uint *)(iVar11 + 0x6c) = uVar12;
          *param_6 = *param_6 + 0x70;
        }
        else {
          iVar10 = *param_8;
          piVar1 = (int *)(param_7 + iVar10 * 0xc);
          *piVar1 = *param_2;
          piVar1[1] = iVar11;
          piVar1[2] = iVar4;
          *param_8 = iVar10 + 1;
          *param_6 = *param_6 + 0x70;
        }
      }
      local_44 = local_44 + 1;
      param_2 = param_2 + 3;
    } while (local_44 < param_3);
  }
  *(uint *)(param_5 + 0x60) = local_20[0];
  *(uint *)(param_5 + 100) = local_20[1];
  *(uint *)(param_5 + 0x68) = local_20[2];
  *(uint *)(param_5 + 0x6c) = local_20[3];
  return;
}


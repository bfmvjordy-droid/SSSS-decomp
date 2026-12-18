// rea decompile_all
// name: FUN_008a0e30
// address: 0x8a0e30
// body: available
// range: 0x8a0e30-0x8a1084 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a0e30(int param_1)

{
  byte bVar1;
  short *psVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short *psVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte *local_10;
  int local_c;
  byte *local_8;
  
  iVar6 = 0;
  local_8 = (byte *)0x0;
  if (*(int *)(param_1 + 700) == 0) {
    iVar9 = -1;
    iVar8 = -1;
    if (*(short *)(param_1 + 0x158) != 0) {
      psVar2 = *(short **)(param_1 + 0x168);
      psVar5 = psVar2;
      do {
        if ((psVar5[3] == 6) && (psVar5[4] != 0)) {
          if ((*psVar5 == 3) && ((psVar5[1] == 1 && (psVar5[2] == 0x409)))) {
            iVar9 = iVar6;
          }
          if (((*psVar5 == 1) && (psVar5[1] == 0)) && (psVar5[2] == 0)) {
            iVar8 = iVar6;
          }
        }
        iVar6 = iVar6 + 1;
        psVar5 = psVar5 + 10;
      } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0x158));
      if (iVar9 == -1) {
        if (iVar8 != -1) {
          uVar3 = *(undefined4 *)(param_1 + 100);
          uVar10 = (uint)(ushort)psVar2[iVar8 * 10 + 4];
          local_c = 0;
          local_8 = (byte *)FUN_00893520(uVar3,uVar10 + 1,&local_c);
          if (local_c == 0) {
            uVar4 = *(undefined4 *)(param_1 + 0x16c);
            local_c = FUN_008914a0(uVar4,*(undefined4 *)(psVar2 + iVar8 * 10 + 6));
            if ((local_c == 0) && (local_c = FUN_008931b0(uVar4,local_8,uVar10), local_c == 0)) {
              local_8[uVar10] = 0;
              *(byte **)(param_1 + 700) = local_8;
              return;
            }
            uVar4 = *(undefined4 *)(psVar2 + iVar8 * 10 + 8);
            (psVar2 + iVar8 * 10 + 6)[0] = 0;
            (psVar2 + iVar8 * 10 + 6)[1] = 0;
            psVar2[iVar8 * 10 + 4] = 0;
            FUN_00891fe0(uVar3,uVar4);
            (psVar2 + iVar8 * 10 + 8)[0] = 0;
            (psVar2 + iVar8 * 10 + 8)[1] = 0;
            FUN_00891fe0(uVar3,local_8);
            local_8 = (byte *)0x0;
          }
        }
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 100);
        local_c = 0;
        uVar10 = (uint)((ushort)psVar2[iVar9 * 10 + 4] >> 1);
        local_10 = (byte *)FUN_00893520(uVar3,(ushort)psVar2[iVar9 * 10 + 4] + 1,&local_c);
        local_8 = local_10;
        if (local_c == 0) {
          iVar6 = *(int *)(param_1 + 0x16c);
          local_c = FUN_008914a0(iVar6,*(undefined4 *)(psVar2 + iVar9 * 10 + 6));
          if ((local_c == 0) && (local_c = FUN_00893220(iVar6,psVar2[iVar9 * 10 + 4]), local_c == 0)
             ) {
            pcVar7 = *(char **)(iVar6 + 0x20);
            for (; uVar10 != 0; uVar10 = uVar10 - 1) {
              if (((*pcVar7 == '\0') && (bVar1 = pcVar7[1], 0x1f < bVar1)) && (bVar1 < 0x80)) {
                *local_10 = bVar1;
                local_10 = local_10 + 1;
              }
              pcVar7 = pcVar7 + 2;
            }
            *local_10 = 0;
            FUN_008932e0(iVar6);
            *(byte **)(param_1 + 700) = local_8;
            return;
          }
          FUN_00891fe0(uVar3,local_8);
          uVar4 = *(undefined4 *)(psVar2 + iVar9 * 10 + 8);
          local_8 = (byte *)0x0;
          psVar2[iVar9 * 10 + 4] = 0;
          (psVar2 + iVar9 * 10 + 6)[0] = 0;
          (psVar2 + iVar9 * 10 + 6)[1] = 0;
          FUN_00891fe0(uVar3,uVar4);
          (psVar2 + iVar9 * 10 + 8)[0] = 0;
          (psVar2 + iVar9 * 10 + 8)[1] = 0;
        }
      }
    }
    *(byte **)(param_1 + 700) = local_8;
  }
  return;
}


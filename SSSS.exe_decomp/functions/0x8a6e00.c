// rea decompile_all
// name: FUN_008a6e00
// address: 0x8a6e00
// body: available
// range: 0x8a6e00-0x8a6ecc inclusive
// range: 0x8a6ed0-0x8a6f1e inclusive
// range: 0x8a6f20-0x8a7052 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a6e00(uint *param_1,short *param_2,int param_3,uint *param_4)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  char cVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  uint local_10;
  uint local_c;
  uint *local_8;
  
  memset(param_1,0,0x80);
  uVar2 = *param_4;
  param_1[4] = uVar2;
  uVar11 = FUN_00894f00(uVar2,0x30,0,(int)param_2[1],0,&local_10);
  param_1[2] = uVar11;
  if (local_10 == 0) {
    puVar12 = (undefined4 *)FUN_00894f00(uVar2,8,0,(int)*param_2,0,&local_10);
    param_1[3] = (uint)puVar12;
    if (local_10 == 0) {
      *param_1 = (int)param_2[1];
      sVar1 = *param_2;
      local_8 = (uint *)param_1[2];
      param_1[1] = (int)sVar1;
      local_c = local_10;
      if ((int)sVar1 != 0) {
        iVar13 = 0;
        do {
          iVar18 = (int)*(short *)(*(int *)(param_2 + 6) + local_c * 2);
          iVar17 = (iVar18 + 1) - iVar13;
          puVar14 = local_8 + iVar13 * 0xc;
          *puVar12 = puVar14;
          puVar12[1] = iVar17;
          if (0 < iVar17) {
            *puVar14 = (uint)(local_8 + (iVar18 * 3 + 3) * 4 + -0xc);
            puVar14[2] = (uint)puVar12;
            puVar16 = puVar14;
            if (1 < iVar17) {
              iVar17 = iVar17 + -1;
              puVar15 = puVar14;
              do {
                iVar17 = iVar17 + -1;
                puVar16 = puVar15 + 0xc;
                puVar15[1] = (uint)puVar16;
                *puVar16 = (uint)puVar15;
                puVar15[0xe] = (uint)puVar12;
                puVar15 = puVar16;
              } while (iVar17 != 0);
            }
            puVar16[1] = (uint)puVar14;
          }
          local_c = local_c + 1;
          puVar12 = puVar12 + 2;
          iVar13 = iVar18 + 1;
        } while (local_c < param_1[1]);
      }
      uVar2 = param_1[2];
      iVar13 = *(int *)(param_2 + 2);
      local_c = 0;
      if (*param_1 != 0) {
        local_8 = (uint *)(uVar2 + 0xc);
        do {
          iVar17 = (int)(local_8[-3] - uVar2) / 0x30;
          iVar18 = (int)(local_8[-2] - uVar2) / 0x30;
          if ((*(byte *)(local_c + *(int *)(param_2 + 4)) & 1) == 0) {
            *local_8 = 1;
          }
          iVar3 = *(int *)(iVar13 + local_c * 8);
          iVar4 = *(int *)(iVar13 + 4 + local_c * 8);
          iVar5 = *(int *)(iVar13 + iVar17 * 8);
          iVar17 = *(int *)(iVar13 + 4 + iVar17 * 8);
          cVar9 = FUN_008a6d00();
          *(char *)(local_8 + 2) = cVar9;
          iVar6 = *(int *)(iVar13 + iVar18 * 8);
          iVar18 = *(int *)(iVar13 + 4 + iVar18 * 8);
          iVar7 = *(int *)(iVar13 + local_c * 8);
          iVar8 = *(int *)(iVar13 + 4 + local_c * 8);
          cVar10 = FUN_008a6d00();
          *(char *)((int)local_8 + 9) = cVar10;
          if ((*local_8 & 1) == 0) {
            if ((cVar9 == cVar10) &&
               ((cVar10 != '\x04' ||
                (iVar17 = FUN_0088f5e0(iVar3 - iVar5,iVar4 - iVar17,iVar6 - iVar7,iVar18 - iVar8),
                iVar17 != 0)))) {
              *local_8 = *local_8 | 2;
            }
          }
          else {
            *local_8 = *local_8 | 2;
          }
          local_c = local_c + 1;
          local_8 = local_8 + 0xc;
        } while (local_c < *param_1);
      }
      param_1[6] = (uint)param_4;
      param_1[5] = (uint)param_2;
      FUN_008a6d50();
      FUN_008a6b60(param_1);
      local_10 = FUN_008a6610(param_3 + 0x10,param_3 + 0x1c);
      if (local_10 == 0) {
        FUN_008a6610(param_3 + 0x34,param_3 + 0x40);
      }
    }
  }
  return;
}


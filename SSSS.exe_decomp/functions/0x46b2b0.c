// rea decompile_all
// name: FUN_0046b2b0
// address: 0x46b2b0
// body: available
// range: 0x46b2b0-0x46b3e8 inclusive
// range: 0x46b3f0-0x46b4f9 inclusive
// range: 0x46b500-0x46b6fb inclusive
// range: 0x46b700-0x46b8fa inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0046b2b0(LPCSTR param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  DWORD DVar8;
  char *pcVar9;
  undefined4 ****ppppuVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  char ****ppppcVar14;
  undefined4 *puVar15;
  LPCSTR ***lpKeyName;
  LPCSTR pCVar16;
  char *pcVar17;
  uint uVar18;
  undefined4 *puVar19;
  int local_cc8;
  uint local_cc4;
  uint local_cc0;
  undefined4 local_cbc;
  undefined1 local_cb8 [4];
  LPCSTR local_cb4;
  LPCSTR local_cb0;
  undefined4 local_cac;
  undefined1 local_ca8 [4];
  LPCSTR local_ca4;
  int *local_ca0;
  int local_c9c;
  LPCSTR local_c98;
  LPCSTR local_c94;
  undefined1 local_c90;
  undefined4 local_c80;
  undefined4 local_c7c;
  char ****local_c74 [4];
  undefined4 local_c64;
  uint local_c60;
  LPCSTR ***local_c58 [4];
  undefined4 local_c48;
  uint local_c44;
  undefined4 ****local_c34 [4];
  undefined4 local_c24;
  uint local_c20;
  CHAR local_c18 [1024];
  char local_818 [2048];
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f27ba3;
  local_10 = ExceptionList;
  uVar7 = DAT_01ed6da0 ^ (uint)(local_818 + 0x814);
  ExceptionList = &local_10;
  local_ca4 = param_1;
  local_18 = uVar7;
  if ((*param_1 != '\0') &&
     (DVar8 = GetPrivateProfileSectionNamesA(local_818,0x800,param_1), DVar8 != 0x7fe)) {
    local_cb4 = (LPCSTR)0x0;
    local_cb0 = (LPCSTR)0x0;
    local_cac = 0;
    local_8 = 0;
    pcVar17 = local_818;
    cVar1 = local_818[0];
    while (cVar1 != '\0') {
      local_c20 = 0xf;
      local_c24 = 0;
      local_c34[0] = (undefined4 ****)((uint)local_c34[0] & 0xffffff00);
      pcVar9 = pcVar17;
      do {
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      FUN_0040ee20(pcVar17,(int)pcVar9 - (int)(pcVar17 + 1));
      local_8._0_1_ = 1;
      FUN_0044a830(local_c34);
      local_8 = (uint)local_8._1_3_ << 8;
      if (0xf < local_c20) {
        if ((&DAT_02480db0)[(uint)local_c34[0] >> 0x10] == '\0') {
          FUN_00402b90(local_c34[0]);
        }
        else {
          FUN_00402af0(local_c34[0]);
        }
      }
      do {
        cVar1 = *pcVar17;
        pcVar17 = pcVar17 + 1;
      } while (cVar1 != '\0');
      cVar1 = *pcVar17;
    }
    local_c94 = local_cb4;
    if (local_cb4 != local_cb0) {
      do {
        pCVar16 = local_c94;
        if (0xf < *(uint *)(local_c94 + 0x14)) {
          pCVar16 = *(LPCSTR *)local_c94;
        }
        DVar8 = GetPrivateProfileStringA(pCVar16,(LPCSTR)0x0,(LPCSTR)0x0,local_818,0x800,local_ca4);
        pCVar16 = local_cb4;
        if (DVar8 == 0x7fe) {
          local_8 = 0xffffffff;
          if (local_cb4 != (LPCSTR)0x0) {
            FUN_0044c8e0(local_cb4,local_cb0,local_ca8,local_c98,uVar7);
            if ((&DAT_02480db0)[(uint)pCVar16 >> 0x10] == '\0') {
              FUN_00402b90(pCVar16);
            }
            else {
              FUN_00402af0(pCVar16);
            }
          }
          goto LAB_0046b8db;
        }
        local_cc4 = 0;
        local_cc0 = 0;
        local_cbc = 0;
        local_8._0_1_ = 2;
        pcVar17 = local_818;
        uVar4 = local_cc4;
        uVar12 = local_cc0;
        cVar1 = local_818[0];
        while( true ) {
          local_cc4 = uVar4;
          local_cc0 = uVar12;
          if (cVar1 == '\0') break;
          local_c20 = 0xf;
          local_c24 = 0;
          local_c34[0] = (undefined4 ****)((uint)local_c34[0] & 0xffffff00);
          pcVar9 = pcVar17;
          do {
            cVar1 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar1 != '\0');
          FUN_0040ee20(pcVar17,(int)pcVar9 - (int)(pcVar17 + 1));
          local_8._0_1_ = 3;
          FUN_0044a830(local_c34);
          local_8._0_1_ = 2;
          if (0xf < local_c20) {
            if ((&DAT_02480db0)[(uint)local_c34[0] >> 0x10] == '\0') {
              FUN_00402b90(local_c34[0]);
            }
            else {
              FUN_00402af0(local_c34[0]);
            }
          }
          do {
            cVar1 = *pcVar17;
            pcVar17 = pcVar17 + 1;
          } while (cVar1 != '\0');
          cVar1 = *pcVar17;
          uVar4 = local_cc4;
          uVar12 = local_cc0;
        }
        for (uVar18 = uVar4; uVar18 != uVar12; uVar18 = uVar18 + 0x1c) {
          local_c20 = 0xf;
          local_c24 = 0;
          local_c34[0] = (undefined4 ****)((uint)local_c34[0] & 0xffffff00);
          FUN_0040e860(local_c94,0,0xffffffff);
          local_8._0_1_ = 4;
          FUN_0040e0a0(&DAT_01a7fd7c,1);
          FUN_0040e320(uVar18,0,0xffffffff);
          ppppuVar10 = local_c34[0];
          if (local_c20 < 0x10) {
            ppppuVar10 = local_c34;
          }
          FUN_0044a0c0(ppppuVar10);
          local_8._0_1_ = 2;
          if (0xf < local_c20) {
            if ((&DAT_02480db0)[(uint)local_c34[0] >> 0x10] == '\0') {
              FUN_00402b90(local_c34[0]);
            }
            else {
              FUN_00402af0(local_c34[0]);
            }
          }
        }
        local_8 = (uint)local_8._1_3_ << 8;
        if (uVar4 != 0) {
          FUN_0044c8e0(uVar4,uVar12,local_cb8,local_c98);
          if ((&DAT_02480db0)[uVar4 >> 0x10] == '\0') {
            FUN_00402b90(uVar4);
          }
          else {
            FUN_00402af0(uVar4);
          }
        }
        local_cc4 = 0;
        local_cc0 = 0;
        local_cbc = 0;
        local_c94 = local_c94 + 0x1c;
      } while (local_c94 != local_cb0);
    }
    pCVar16 = local_cb4;
    local_8 = 0xffffffff;
    if (local_cb4 != (LPCSTR)0x0) {
      FUN_0044c8e0(local_cb4,local_cb0,local_ca8,local_c98,uVar7);
      if ((&DAT_02480db0)[(uint)pCVar16 >> 0x10] == '\0') {
        FUN_00402b90(pCVar16);
      }
      else {
        FUN_00402af0(pCVar16);
      }
    }
    iVar2 = *local_ca0;
    local_c98 = *(LPCSTR *)(iVar2 + 8);
    local_c94 = (LPCSTR)0x0;
    if (local_c98 != (LPCSTR)0x0) {
      do {
        local_c9c = **(int **)(iVar2 + 4);
        FUN_0046bc50(local_c98);
        iVar6 = local_c9c;
        puVar19 = (undefined4 *)(local_c9c + 0xc);
        local_c9c = FUN_0044b3a0(puVar19);
        iVar3 = *(int *)(iVar2 + 4);
        if (local_c9c == iVar3) {
LAB_0046b7ad:
          local_cc8 = iVar3;
          piVar13 = &local_cc8;
        }
        else {
          uVar7 = *(uint *)(local_c9c + 0x1c);
          puVar11 = (undefined4 *)(local_c9c + 0xc);
          if (0xf < *(uint *)(local_c9c + 0x20)) {
            puVar11 = (undefined4 *)*puVar11;
          }
          uVar4 = *(uint *)(iVar6 + 0x1c);
          uVar12 = uVar4;
          if (uVar7 <= uVar4) {
            uVar12 = uVar7;
          }
          if (*(uint *)(iVar6 + 0x20) < 0x10) {
            puVar15 = puVar19;
          }
          else {
            puVar15 = (undefined4 *)*puVar19;
          }
          uVar12 = FUN_0040e1c0(puVar15,puVar11,uVar12);
          if (uVar12 == 0) {
            if (uVar4 < uVar7) {
              uVar12 = 0xffffffff;
            }
            else {
              uVar12 = (uint)(uVar4 != uVar7);
            }
          }
          if ((int)uVar12 < 0) goto LAB_0046b7ad;
          piVar13 = &local_c9c;
        }
        iVar3 = *piVar13;
        pCVar16 = (LPCSTR)(iVar3 + 0x28);
        local_c7c = 0xf;
        local_c80 = 0;
        local_c90 = 0;
        local_c60 = 0xf;
        local_c64 = 0;
        local_c74[0] = (char ****)((uint)local_c74[0] & 0xffffff00);
        local_c44 = 0xf;
        local_c48 = 0;
        local_c58[0] = (LPCSTR ***)((uint)local_c58[0] & 0xffffff00);
        local_8 = 7;
        FUN_0046b020(puVar19);
        local_8 = 8;
        ppppcVar14 = local_c74[0];
        if (local_c60 < 0x10) {
          ppppcVar14 = (char ****)local_c74;
        }
        if (*(char *)ppppcVar14 == '$') {
          bVar5 = local_ca4[0x104] & 2;
        }
        else {
          bVar5 = local_ca4[0x104] & 1;
        }
        if (bVar5 == 0) {
          if (0xf < *(uint *)(iVar3 + 0x3c)) {
            pCVar16 = *(LPCSTR *)pCVar16;
          }
          lpKeyName = local_c58[0];
          if (local_c44 < 0x10) {
            lpKeyName = (LPCSTR ***)local_c58;
          }
          ppppcVar14 = local_c74[0];
          if (local_c60 < 0x10) {
            ppppcVar14 = (char ****)local_c74;
          }
          GetPrivateProfileStringA
                    ((LPCSTR)ppppcVar14,(LPCSTR)lpKeyName,pCVar16,local_c18,0x400,local_ca4);
          if (0xf < *(uint *)(iVar6 + 0x20)) {
            puVar19 = (undefined4 *)*puVar19;
          }
          FUN_0044a370(puVar19,local_c18);
        }
        local_8 = 0xffffffff;
        FUN_0046b900();
        local_c94 = local_c94 + 1;
      } while (local_c94 < local_c98);
    }
  }
LAB_0046b8db:
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (uint)(local_818 + 0x814));
  return;
}


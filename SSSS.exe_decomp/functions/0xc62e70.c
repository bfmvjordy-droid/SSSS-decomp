// rea decompile_all
// name: FUN_00c62e70
// address: 0xc62e70
// body: available
// range: 0xc62e70-0xc62e86 inclusive
// range: 0xc62e90-0xc631c8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00c62e70(float param_1)

{
  int *piVar1;
  byte *pbVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int *in_ECX;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int local_bc;
  int local_b0;
  undefined1 local_a9;
  undefined4 local_a8;
  int local_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  uint uStack_84;
  float afStack_80 [2];
  char cStack_78;
  
  do {
    iVar4 = in_ECX[3];
    *(int *)(iVar4 + 0x8c) = *(int *)(iVar4 + 0x8c) + 1;
LAB_00c62ea4:
    iVar10 = -1;
    local_a8 = *(undefined4 *)(in_ECX[3] + 0xd8);
    local_b0 = -1;
    local_bc = 0;
    if (in_ECX[0xd] < 1) {
LAB_00c6313d:
      piVar1 = (int *)(iVar4 + 0x8c);
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (*(char *)(iVar4 + 0x94) == '\0')) {
        if (*(int *)(iVar4 + 0x84) != 0) {
          FUN_00c450f0();
        }
        if ((*(int *)(iVar4 + 0x9c) == 1) && (*(int *)(iVar4 + 0x88) != 0)) {
          FUN_00c45110();
        }
      }
      return 0;
    }
    local_a4 = in_ECX[0xd];
    iVar11 = in_ECX[0xc];
    iVar12 = -0x70;
    iVar9 = 0;
    fVar3 = param_1;
    do {
      if (fVar3 <= *(float *)(iVar9 + iVar11)) {
        if ((fVar3 == *(float *)(iVar9 + iVar11)) && (iVar10 != -1)) {
          uStack_84 = *(uint *)(*(int *)(iVar9 + 0x10 + iVar11) + 0xd0);
          uVar5 = *(uint *)(*(int *)(iVar9 + 0xc + iVar11) + 0xd0);
          uVar6 = *(uint *)(*(int *)(iVar12 + 0xc + iVar11) + 0xd0);
          if ((uVar5 < uVar6) ||
             ((uVar5 == uVar6 && (uStack_84 < *(uint *)(*(int *)(iVar12 + 0x10 + iVar11) + 0xd0)))))
          {
            fVar3 = *(float *)(iVar9 + iVar11);
            local_b0 = local_bc;
            iVar10 = local_bc;
            iVar12 = iVar9;
          }
          else {
            iVar10 = local_b0;
          }
        }
      }
      else {
        fVar3 = *(float *)(iVar9 + iVar11);
        local_b0 = local_bc;
        iVar10 = local_bc;
        iVar12 = iVar9;
      }
      local_bc = local_bc + 1;
      iVar9 = iVar9 + 0x70;
    } while (local_bc < local_a4);
    if (iVar10 < 0) goto LAB_00c6313d;
    iVar12 = iVar10 * 0x70;
    pbVar2 = (byte *)(iVar12 + 0x27 + iVar11);
    *pbVar2 = *pbVar2 | 1;
    pcVar7 = (char *)(**(code **)(**(int **)(iVar12 + 0x14 + iVar11) + 0x48))
                               (&local_a9,iVar12 + iVar11,&local_a8);
    if (*pcVar7 == '\0') {
      in_ECX[0xd] = in_ECX[0xd] + -1;
      if (in_ECX[0xd] != iVar10) {
        puVar8 = (undefined4 *)(in_ECX[0xc] + iVar12);
        iVar10 = (in_ECX[0xc] + in_ECX[0xd] * 0x70) - (int)puVar8;
        iVar11 = 0xe;
        do {
          *puVar8 = *(undefined4 *)(iVar10 + (int)puVar8);
          puVar8[1] = *(undefined4 *)(iVar10 + 4 + (int)puVar8);
          puVar8 = puVar8 + 2;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      goto LAB_00c62ea4;
    }
    pfVar13 = (float *)(in_ECX[0xc] + iVar10 * 0x70);
    pfVar14 = afStack_80;
    for (iVar11 = 0x1c; iVar11 != 0; iVar11 = iVar11 + -1) {
      *pfVar14 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      pfVar14 = pfVar14 + 1;
    }
    in_ECX[0xd] = in_ECX[0xd] + -1;
    if (in_ECX[0xd] != iVar10) {
      puVar8 = (undefined4 *)(in_ECX[0xc] + iVar10 * 0x70);
      iVar10 = (in_ECX[0xd] * 0x70 + in_ECX[0xc]) - (int)puVar8;
      iVar11 = 0xe;
      do {
        *puVar8 = *(undefined4 *)(iVar10 + (int)puVar8);
        puVar8[1] = *(undefined4 *)(iVar10 + 4 + (int)puVar8);
        puVar8 = puVar8 + 2;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
    in_ECX[5] = (int)afStack_80[0];
    fStack_9c = (float)in_ECX[6];
    fStack_a0 = afStack_80[0];
    fStack_98 = fStack_9c - afStack_80[0];
    if (fStack_98 == 0.0) {
      fStack_94 = 0.0;
    }
    else {
      fStack_94 = 1.0 / fStack_98;
    }
    iVar10 = in_ECX[3];
    *(float *)(iVar10 + 0x1e0) = afStack_80[0];
    *(float *)(iVar10 + 0x1e4) = fStack_9c;
    *(float *)(iVar10 + 0x1e8) = fStack_98;
    *(float *)(iVar10 + 0x1ec) = fStack_94;
    iVar10 = *(int *)(in_ECX[3] + 0x70);
    *(float *)(iVar10 + 0x50) = afStack_80[0];
    *(float *)(iVar10 + 0x54) = fStack_9c;
    *(float *)(iVar10 + 0x58) = fStack_98;
    *(float *)(iVar10 + 0x5c) = fStack_94;
    if (cStack_78 == '\0') {
      (**(code **)(*in_ECX + 0x58))();
    }
    else {
      FUN_00c62570(in_ECX[3],afStack_80,in_ECX[7],local_a8);
    }
    in_ECX[0x13] = in_ECX[0x13] + 1;
    if (DAT_022a7dcc == 1) {
      piVar1 = (int *)(iVar4 + 0x8c);
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (*(char *)(iVar4 + 0x94) == '\0')) {
        if (*(int *)(iVar4 + 0x84) != 0) {
          FUN_00c450f0();
        }
        if ((*(int *)(iVar4 + 0x9c) == 1) && (*(int *)(iVar4 + 0x88) != 0)) {
          FUN_00c45110();
        }
      }
      return 3;
    }
    piVar1 = (int *)(iVar4 + 0x8c);
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (*(char *)(iVar4 + 0x94) == '\0')) {
      if (*(int *)(iVar4 + 0x84) != 0) {
        FUN_00c450f0();
      }
      if ((*(int *)(iVar4 + 0x9c) == 1) && (*(int *)(iVar4 + 0x88) != 0)) {
        FUN_00c45110();
      }
    }
  } while( true );
}


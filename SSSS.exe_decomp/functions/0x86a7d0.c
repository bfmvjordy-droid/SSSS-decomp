// rea decompile_all
// name: FUN_0086a7d0
// address: 0x86a7d0
// body: available
// range: 0x86a7d0-0x86ae9d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0086a7d0(uint *param_1,uint param_2,uint param_3,float *param_4,char param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint *puVar24;
  uint *puStack_64;
  double local_40;
  double local_38;
  double local_30;
  uint local_20;
  uint *local_1c;
  uint *local_18;
  uint *puStack_10;
  uint uStack_8;
  
  if ((param_5 != '\0') && (param_2 != 0)) {
    uVar23 = param_2;
    puVar24 = param_1;
    do {
      uVar21 = *puVar24;
      dVar4 = (double)(uVar21 >> 0x10 & 0xff) * 0.00392156862745098;
      dVar5 = (double)(uVar21 >> 8 & 0xff) * 0.00392156862745098;
      dVar6 = (double)(uVar21 & 0xff) * 0.00392156862745098;
      dVar4 = dVar4 * dVar4;
      dVar5 = dVar5 * dVar5;
      dVar6 = dVar6 * dVar6;
      if (((0.0 < dVar4) || (0.0 < dVar5)) || (0.0 < dVar6)) {
        uVar21 = puVar24[param_2];
        dVar7 = (double)(uVar21 >> 0x10 & 0xff) * 0.00392156862745098;
        dVar8 = (double)(uVar21 >> 8 & 0xff) * 0.00392156862745098;
        dVar9 = (double)(uVar21 & 0xff) * 0.00392156862745098;
        if (0.0 < dVar7 * dVar7 + dVar4) {
          _CIsqrt();
        }
        if (0.0 < dVar8 * dVar8 + dVar5) {
          _CIsqrt();
        }
        if (0.0 < dVar9 * dVar9 + dVar6) {
          _CIsqrt();
        }
        uVar21 = FUN_0087b920();
        *puVar24 = uVar21;
        uVar21 = FUN_0087b920();
        puVar24[param_2] = uVar21;
      }
      puVar24 = puVar24 + 1;
      uVar23 = uVar23 - 1;
    } while (uVar23 != 0);
  }
  dVar4 = (double)(int)param_3;
  if ((int)param_3 < 0) {
    dVar4 = dVar4 + 4294967296.0;
  }
  dVar4 = 1.0 / dVar4;
  local_20 = 0;
  if (param_2 == 0) {
    return 0;
  }
  _param_5 = param_1;
  local_18 = param_1 + param_2 * 2;
  do {
    dVar5 = 0.0;
    uVar23 = 0;
    local_30 = 0.0;
    local_38 = 0.0;
    local_40 = 0.0;
    dVar6 = dVar5;
    if (3 < (int)param_3) {
      puStack_10 = param_1 + param_2 * 3 + local_20;
      puStack_64 = local_18;
      local_1c = _param_5 + param_2;
      puVar24 = _param_5;
      while( true ) {
        uVar21 = *puVar24;
        uStack_8 = uVar21 >> 0x10 & 0xff;
        dVar8 = (double)uStack_8;
        uStack_8 = uVar21 >> 8 & 0xff;
        dVar6 = (double)uStack_8;
        uStack_8 = uVar21 & 0xff;
        iVar22 = param_3 - uVar23;
        dVar7 = (double)uStack_8;
        dVar5 = (double)iVar22;
        if (iVar22 < 0) {
          dVar5 = dVar5 + 4294967296.0;
        }
        uVar21 = *local_1c;
        uStack_8 = uVar21 >> 0x10 & 0xff;
        dVar9 = (dVar5 - 0.5) * dVar4 * 3.1415927410125732;
        dVar18 = (double)uStack_8;
        uStack_8 = uVar21 >> 8 & 0xff;
        dVar17 = (double)uStack_8;
        uStack_8 = uVar21 & 0xff;
        dVar10 = (double)uStack_8;
        dVar5 = (double)(iVar22 + -1);
        if (iVar22 + -1 < 0) {
          dVar5 = dVar5 + 4294967296.0;
        }
        uVar21 = *puStack_64;
        uStack_8 = uVar21 >> 0x10 & 0xff;
        dVar11 = (dVar5 - 0.5) * dVar4 * 3.1415927410125732;
        dVar16 = (double)uStack_8;
        uStack_8 = uVar21 >> 8 & 0xff;
        dVar15 = (double)uStack_8;
        uStack_8 = uVar21 & 0xff;
        dVar14 = (double)uStack_8;
        dVar5 = (double)(iVar22 + -2);
        if (iVar22 + -2 < 0) {
          dVar5 = dVar5 + 4294967296.0;
        }
        uVar21 = *puStack_10;
        uStack_8 = uVar21 >> 0x10 & 0xff;
        dVar12 = (dVar5 - 0.5) * dVar4 * 3.1415927410125732;
        dVar19 = (double)uStack_8;
        uStack_8 = uVar21 >> 8 & 0xff;
        dVar20 = (double)uStack_8;
        uStack_8 = uVar21 & 0xff;
        dVar5 = (double)(iVar22 + -3);
        if (iVar22 + -3 < 0) {
          dVar5 = dVar5 + 4294967296.0;
        }
        local_1c = local_1c + param_2 * 4;
        puStack_64 = puStack_64 + param_2 * 4;
        puStack_10 = puStack_10 + param_2 * 4;
        uVar23 = uVar23 + 4;
        dVar13 = (dVar5 - 0.5) * dVar4 * 3.1415927410125732;
        puVar24 = puVar24 + param_2 * 4;
        dVar5 = dVar13 * dVar19 * 0.00392156862745098 * dVar19 * 0.00392156862745098 * dVar4 +
                dVar12 * dVar16 * 0.00392156862745098 * dVar16 * 0.00392156862745098 * dVar4 +
                dVar11 * dVar18 * 0.00392156862745098 * dVar18 * 0.00392156862745098 * dVar4 +
                dVar9 * dVar8 * 0.00392156862745098 * dVar8 * 0.00392156862745098 * dVar4 + local_40
        ;
        dVar6 = dVar13 * dVar20 * 0.00392156862745098 * dVar20 * 0.00392156862745098 * dVar4 +
                dVar12 * dVar15 * 0.00392156862745098 * dVar15 * 0.00392156862745098 * dVar4 +
                dVar11 * dVar17 * 0.00392156862745098 * dVar17 * 0.00392156862745098 * dVar4 +
                dVar9 * dVar6 * 0.00392156862745098 * dVar6 * 0.00392156862745098 * dVar4 + local_38
        ;
        local_30 = dVar13 * (double)uStack_8 * 0.00392156862745098 *
                            (double)uStack_8 * 0.00392156862745098 * dVar4 +
                   dVar12 * dVar14 * 0.00392156862745098 * dVar14 * 0.00392156862745098 * dVar4 +
                   dVar11 * dVar10 * 0.00392156862745098 * dVar10 * 0.00392156862745098 * dVar4 +
                   dVar9 * dVar7 * 0.00392156862745098 * dVar7 * 0.00392156862745098 * dVar4 +
                   local_30;
        if (param_3 - 3 <= uVar23) break;
        local_40 = dVar5;
        local_38 = dVar6;
      }
    }
    if (uVar23 < param_3) {
      puVar24 = (uint *)((int)param_1 + local_20 * 4 + uVar23 * param_2 * 4);
      do {
        uVar21 = *puVar24;
        dVar7 = (double)(uVar21 >> 0x10 & 0xff) * 0.00392156862745098;
        dVar8 = (double)(uVar21 >> 8 & 0xff) * 0.00392156862745098;
        dVar9 = (double)(uVar21 & 0xff) * 0.00392156862745098;
        dVar10 = (double)(int)(param_3 - uVar23);
        if ((int)(param_3 - uVar23) < 0) {
          dVar10 = dVar10 + 4294967296.0;
        }
        uVar23 = uVar23 + 1;
        puVar24 = puVar24 + param_2;
        dVar10 = (dVar10 - 0.5) * dVar4 * 3.1415927410125732;
        dVar5 = dVar10 * dVar7 * dVar7 * dVar4 + dVar5;
        dVar6 = dVar10 * dVar8 * dVar8 * dVar4 + dVar6;
        local_30 = dVar10 * dVar9 * dVar9 * dVar4 + local_30;
      } while (uVar23 < param_3);
    }
    fVar1 = *param_4;
    fVar2 = param_4[1];
    fVar3 = param_4[2];
    if (param_3 != 0) {
      puStack_10 = (uint *)param_3;
      puVar24 = _param_5;
      do {
        uVar23 = *puVar24;
        uStack_8 = uVar23 >> 0x10 & 0xff;
        dVar8 = (double)uStack_8;
        uStack_8 = uVar23 >> 8 & 0xff;
        dVar7 = (double)uStack_8;
        uStack_8 = uVar23 & 0xff;
        if (0.0 < ((double)fVar1 / (dVar5 * 0.6366197546520227)) *
                  dVar8 * 0.00392156862745098 * dVar8 * 0.00392156862745098) {
          _CIsqrt();
        }
        if (0.0 < ((double)fVar2 / (dVar6 * 0.6366197546520227)) *
                  dVar7 * 0.00392156862745098 * dVar7 * 0.00392156862745098) {
          _CIsqrt();
        }
        if (0.0 < ((double)fVar3 / (local_30 * 0.6366197546520227)) *
                  (double)uStack_8 * 0.00392156862745098 * (double)uStack_8 * 0.00392156862745098) {
          _CIsqrt();
        }
        uVar23 = FUN_0087b920();
        *puVar24 = uVar23;
        puVar24 = puVar24 + param_2;
        puStack_10 = (uint *)((int)puStack_10 - 1);
      } while (puStack_10 != (uint *)0x0);
    }
    local_18 = local_18 + 1;
    _param_5 = _param_5 + 1;
    local_20 = local_20 + 1;
  } while (local_20 < param_2);
  return 0;
}


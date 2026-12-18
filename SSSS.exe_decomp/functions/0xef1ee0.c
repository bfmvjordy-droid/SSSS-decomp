// rea decompile_all
// name: FUN_00ef1ee0
// address: 0xef1ee0
// body: available
// range: 0xef1ee0-0xef20dd inclusive
// range: 0xef20e0-0xef23a6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ef1ee0(int param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float *pfVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int local_124;
  int local_120;
  float *local_11c;
  float *local_118;
  int local_114;
  
  local_114 = 0;
  if (0 < param_2[1]) {
    local_11c = (float *)(param_2[4] + 0x18);
    local_118 = (float *)(param_2[5] + 0x18);
    local_120 = 0;
    local_124 = param_3;
    do {
      iVar40 = *(int *)(param_2[6] + local_114 * 4);
      iVar41 = param_2[7];
      fVar1 = *(float *)(iVar40 + 0x10 + iVar41);
      fVar2 = *(float *)(iVar40 + 0x40 + iVar41);
      fVar3 = *(float *)(iVar40 + 0x14 + iVar41);
      iVar40 = iVar40 + iVar41;
      fVar4 = *(float *)(iVar40 + 0x44);
      fVar14 = *(float *)(iVar40 + 0x40);
      fVar5 = *(float *)(iVar40 + 0x18);
      iVar41 = *(int *)(param_2[6] + local_114 * 4 + 4) + iVar41;
      fVar6 = *(float *)(iVar40 + 0x48);
      fVar7 = *(float *)(iVar41 + 0x10);
      fVar15 = *(float *)(iVar40 + 0x44);
      fVar8 = *(float *)(iVar41 + 0x40);
      fVar9 = *(float *)(iVar41 + 0x14);
      fVar16 = *(float *)(iVar40 + 0x48);
      fVar10 = *(float *)(iVar41 + 0x44);
      fVar11 = *(float *)(iVar41 + 0x18);
      fVar12 = *(float *)(iVar41 + 0x48);
      fVar17 = *(float *)(iVar40 + 0x50);
      fVar18 = *(float *)(iVar40 + 0x54);
      fVar19 = *(float *)(iVar40 + 0x58);
      fVar20 = *(float *)(iVar41 + 0x40);
      fVar21 = *(float *)(iVar41 + 0x44);
      fVar22 = *(float *)(iVar41 + 0x48);
      fVar23 = *(float *)(iVar41 + 0x50);
      fVar24 = *(float *)(iVar41 + 0x54);
      fVar25 = *(float *)(iVar41 + 0x58);
      iVar42 = 0;
      fVar32 = *(float *)(iVar40 + 0x20) - *(float *)(iVar40 + 0x50);
      fVar36 = *(float *)(iVar40 + 0x24) - *(float *)(iVar40 + 0x54);
      fVar33 = *(float *)(iVar40 + 0x28) - *(float *)(iVar40 + 0x58);
      fVar26 = *(float *)(iVar40 + 0x50);
      fVar27 = *(float *)(iVar40 + 0x54);
      fVar28 = *(float *)(iVar40 + 0x58);
      fVar38 = *(float *)(iVar41 + 0x20) - *(float *)(iVar41 + 0x50);
      fVar29 = *(float *)(iVar41 + 0x50);
      fVar30 = *(float *)(iVar41 + 0x54);
      fVar31 = *(float *)(iVar41 + 0x58);
      fVar37 = *(float *)(iVar41 + 0x24) - *(float *)(iVar41 + 0x54);
      fVar34 = *(float *)(iVar41 + 0x28) - *(float *)(iVar41 + 0x58);
      pfVar39 = (float *)(param_2[9] + local_120);
      while( true ) {
        fVar35 = *(float *)(*param_2 + 0x40) * (float)param_2[2];
        fVar13 = (float)param_2[3];
        *(float *)(local_124 + iVar42 * 4) =
             local_11c[-3] * (float)param_2[2] -
             ((local_11c[3] * fVar24 + local_11c[-1] * fVar18 + local_11c[-5] * (fVar15 - fVar21)) *
              fVar35 + (local_11c[3] * fVar37 + local_11c[-1] * fVar36 +
                       local_11c[-5] * ((fVar3 - fVar4) - (fVar9 - fVar10))) * fVar13 +
              fVar35 * (local_11c[-2] * fVar17 + local_11c[2] * fVar23 +
                       local_11c[-6] * (fVar14 - fVar20)) +
              fVar13 * (local_11c[2] * fVar38 + local_11c[-2] * fVar32 +
                       local_11c[-6] * ((fVar1 - fVar2) - (fVar7 - fVar8))) +
             fVar35 * (local_11c[4] * fVar25 + fVar19 * *local_11c +
                      local_11c[-4] * (fVar16 - fVar22)) +
             fVar13 * (local_11c[4] * fVar34 + fVar33 * *local_11c +
                      local_11c[-4] * ((fVar5 - fVar6) - (fVar11 - fVar12))));
        fVar35 = *(float *)(*param_2 + 0x40) * pfVar39[4];
        fVar13 = pfVar39[5];
        *(float *)(local_124 + 0x10 + iVar42 * 4) =
             (pfVar39[3] * *(float *)(param_1 + 4) + local_118[1]) * pfVar39[4] -
             (fVar13 * (fVar34 * *local_118 + local_118[-4] * fVar33) +
              fVar35 * (local_118[-4] * fVar28 + fVar31 * *local_118) +
             (local_118[-1] * fVar30 + local_118[-5] * fVar27) * fVar35 +
             (local_118[-1] * fVar37 + local_118[-5] * fVar36) * fVar13 +
             fVar35 * (local_118[-2] * fVar29 + local_118[-6] * fVar26) +
             fVar13 * (local_118[-2] * fVar38 + local_118[-6] * fVar32));
        iVar42 = iVar42 + 1;
        local_11c = local_11c + 0xc;
        local_118 = local_118 + 8;
        if (2 < iVar42) break;
        pfVar39 = pfVar39 + 5;
      }
      local_120 = local_120 + 0x40;
      *(undefined4 *)(local_124 + 0xc) = 0;
      *(undefined4 *)(local_124 + 0x1c) = 0;
      local_114 = local_114 + 1;
      local_124 = local_124 + 0x20;
    } while (local_114 < param_2[1]);
  }
  return;
}


// rea decompile_all
// name: FUN_009e6d30
// address: 0x9e6d30
// body: available
// range: 0x9e6d30-0x9e7097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009e6d30(undefined4 *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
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
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  
  dVar34 = *param_2 * param_2[5] - param_2[1] * param_2[4];
  dVar39 = param_2[9] * *param_2 - param_2[1] * param_2[8];
  dVar37 = param_2[0xd] * *param_2 - param_2[0xc] * param_2[1];
  dVar38 = param_2[9] * param_2[4] - param_2[8] * param_2[5];
  dVar36 = param_2[0xd] * param_2[4] - param_2[0xc] * param_2[5];
  dVar42 = param_2[0xd] * param_2[8] - param_2[0xc] * param_2[9];
  dVar43 = param_2[2] * param_2[7] - param_2[3] * param_2[6];
  dVar44 = param_2[2] * param_2[0xb] - param_2[3] * param_2[10];
  dVar45 = param_2[2] * param_2[0xf] - param_2[0xe] * param_2[3];
  dVar46 = param_2[0xb] * param_2[6] - param_2[7] * param_2[10];
  dVar40 = param_2[0xf] * param_2[6] - param_2[0xe] * param_2[7];
  dVar41 = param_2[0xf] * param_2[10] - param_2[0xe] * param_2[0xb];
  dVar35 = dVar43 * dVar42 +
           ((dVar45 * dVar38 + dVar46 * dVar37 + (dVar41 * dVar34 - dVar40 * dVar39)) -
           dVar44 * dVar36);
  dVar2 = ABS(dVar35);
  dVar1 = *param_3;
  if ((NAN(dVar2) || NAN(dVar1)) || dVar2 < dVar1 == (dVar2 == dVar1)) {
    dVar35 = 1.0 / dVar35;
    dVar1 = param_2[1];
    dVar2 = param_2[1];
    dVar3 = *param_2;
    dVar4 = param_2[4];
    dVar5 = *param_2;
    dVar6 = param_2[0xc];
    dVar7 = *param_2;
    dVar8 = param_2[4];
    dVar9 = param_2[8];
    dVar10 = param_2[7];
    dVar11 = param_2[0xb];
    dVar12 = param_2[0xf];
    dVar13 = param_2[0xb];
    dVar14 = param_2[3];
    dVar15 = param_2[0xf];
    dVar16 = param_2[3];
    dVar17 = param_2[7];
    dVar18 = param_2[0xf];
    dVar19 = param_2[7];
    dVar20 = param_2[3];
    dVar21 = param_2[0xb];
    dVar22 = param_2[10];
    dVar23 = param_2[6];
    dVar24 = param_2[0xe];
    dVar25 = param_2[2];
    dVar26 = param_2[10];
    dVar27 = param_2[0xe];
    dVar28 = param_2[6];
    dVar29 = param_2[2];
    dVar30 = param_2[0xe];
    dVar31 = param_2[2];
    dVar32 = param_2[6];
    dVar33 = param_2[10];
    *param_2 = (param_2[0xd] * dVar46 + (dVar41 * param_2[5] - param_2[9] * dVar40)) * dVar35;
    param_2[1] = ((param_2[9] * dVar45 - param_2[1] * dVar41) - param_2[0xd] * dVar44) * dVar35;
    param_2[2] = (param_2[0xd] * dVar43 + (dVar1 * dVar40 - dVar45 * param_2[5])) * dVar35;
    param_2[3] = ((dVar44 * param_2[5] - dVar2 * dVar46) - param_2[9] * dVar43) * dVar35;
    param_2[4] = ((param_2[8] * dVar40 - param_2[4] * dVar41) - param_2[0xc] * dVar46) * dVar35;
    param_2[5] = (param_2[0xc] * dVar44 + (dVar3 * dVar41 - param_2[8] * dVar45)) * dVar35;
    *param_1 = 0;
    param_2[6] = ((dVar4 * dVar45 - dVar5 * dVar40) - dVar6 * dVar43) * dVar35;
    param_2[7] = (dVar9 * dVar43 + (dVar7 * dVar46 - dVar8 * dVar44)) * dVar35;
    param_2[8] = (dVar12 * dVar38 + (dVar10 * dVar42 - dVar36 * dVar11)) * dVar35;
    param_2[9] = ((dVar37 * dVar13 - dVar14 * dVar42) - dVar15 * dVar39) * dVar35;
    param_2[10] = (dVar18 * dVar34 + (dVar16 * dVar36 - dVar17 * dVar37)) * dVar35;
    param_2[0xb] = ((dVar19 * dVar39 - dVar20 * dVar38) - dVar34 * dVar21) * dVar35;
    param_2[0xc] = ((dVar36 * dVar22 - dVar42 * dVar23) - dVar24 * dVar38) * dVar35;
    param_2[0xd] = (dVar27 * dVar39 + (dVar25 * dVar42 - dVar37 * dVar26)) * dVar35;
    param_2[0xe] = ((dVar37 * dVar28 - dVar29 * dVar36) - dVar30 * dVar34) * dVar35;
    param_2[0xf] = dVar35 * (dVar34 * dVar33 + (dVar31 * dVar38 - dVar39 * dVar32));
    return;
  }
  *param_1 = 1;
  return;
}


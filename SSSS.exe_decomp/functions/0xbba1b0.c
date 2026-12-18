// rea decompile_all
// name: FUN_00bba1b0
// address: 0xbba1b0
// body: available
// range: 0xbba1b0-0xbba46c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bba1b0(float *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  int in_ECX;
  uint uVar13;
  uint uVar14;
  float *pfVar15;
  byte bVar16;
  float *local_50;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  local_40 = DAT_01b05820;
  local_3c = DAT_01b05824;
  local_38 = DAT_01b05828;
  local_34 = DAT_01b0582c;
  iVar12 = *(int *)(in_ECX + 0x44) * 4;
  local_50 = *(float **)(in_ECX + 0x40);
  uVar14 = 0;
  if (iVar12 < 1) {
LAB_00bba42b:
    iVar12 = (uVar14 >> 2) * 0x30 + *(int *)(in_ECX + 0x40);
    uVar13 = uVar14 & 3;
    uVar4 = *(undefined4 *)(iVar12 + 0x10 + uVar13 * 4);
    uVar5 = *(undefined4 *)(iVar12 + 0x20 + uVar13 * 4);
    *param_2 = *(undefined4 *)(iVar12 + uVar13 * 4);
    param_2[1] = uVar4;
    param_2[2] = uVar5;
    param_2[3] = 0;
    param_2[3] = uVar14 | 0x3f000000;
    return;
  }
  fVar1 = *param_1;
  fVar2 = param_1[1];
  pfVar15 = local_50 + 6;
  fVar3 = param_1[2];
  uVar13 = 3;
  do {
    fVar7 = pfVar15[2] * fVar3 + pfVar15[-2] * fVar2 + *local_50 * fVar1;
    fVar9 = pfVar15[3] * fVar3 + pfVar15[-1] * fVar2 + pfVar15[-5] * fVar1;
    fVar8 = pfVar15[4] * fVar3 + *pfVar15 * fVar2 + pfVar15[-4] * fVar1;
    fVar6 = pfVar15[-3] * fVar1 + pfVar15[1] * fVar2 + pfVar15[5] * fVar3;
    if (fVar9 <= local_3c) {
      bVar11 = 0;
    }
    else {
      bVar11 = 2;
    }
    if (fVar8 <= local_38) {
      bVar16 = 0;
    }
    else {
      bVar16 = 4;
    }
    if (fVar6 <= local_34) {
      bVar10 = 0;
    }
    else {
      bVar10 = 8;
    }
    bVar11 = bVar10 | bVar16 | bVar11 | local_40 < fVar7;
    if (bVar11 == 0) {
      goto LAB_00bba409;
    }
    local_40 = fVar8;
    local_3c = fVar8;
    local_38 = fVar8;
    local_34 = fVar8;
    switch(bVar11) {
    case 1:
      uVar14 = uVar13 - 3;
      break;
    case 2:
      uVar14 = uVar13 - 2;
      fVar7 = fVar9;
      break;
    default:
      if (fVar7 <= fVar9) goto LAB_00bba3b0;
      goto LAB_00bba379;
    case 4:
      uVar14 = uVar13 - 1;
      goto LAB_00bba409;
    case 8:
      goto LAB_00bba351;
    case 0xd:
LAB_00bba379:
      if (fVar8 < fVar7) {
        if (fVar7 <= fVar6) goto LAB_00bba351;
        uVar14 = uVar13 - 3;
        local_40 = fVar7;
        local_3c = fVar7;
        local_38 = fVar7;
        local_34 = fVar7;
      }
      else {
LAB_00bba3db:
        if (fVar8 <= fVar6) {
LAB_00bba351:
          uVar14 = uVar13;
          fVar7 = fVar6;
          break;
        }
        uVar14 = uVar13 - 1;
      }
      goto LAB_00bba409;
    case 0xe:
LAB_00bba3b0:
      if (fVar8 < fVar9) {
        if (fVar9 <= fVar6) goto LAB_00bba351;
        uVar14 = uVar13 - 2;
        local_40 = fVar9;
        local_3c = fVar9;
        local_38 = fVar9;
        local_34 = fVar9;
        goto LAB_00bba409;
      }
      goto LAB_00bba3db;
    }
    local_40 = fVar7;
    local_3c = fVar7;
    local_38 = fVar7;
    local_34 = fVar7;
LAB_00bba409:
    local_50 = local_50 + 0xc;
    pfVar15 = pfVar15 + 0xc;
    if (iVar12 <= (int)(uVar13 + 1)) goto LAB_00bba42b;
    uVar13 = uVar13 + 4;
  } while( true );
}


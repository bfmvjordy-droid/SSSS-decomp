// rea decompile_all
// name: FUN_00d85570
// address: 0xd85570
// body: available
// range: 0xd85570-0xd8904b inclusive
// range: 0xd89050-0xd8939e inclusive
// range: 0xd893a0-0xd89858 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd8984f with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00d85570(int param_1,int *param_2,float *param_3,int param_4,float *param_5)

{
  int *piVar1;
  float *pfVar2;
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
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  byte bVar55;
  char cVar56;
  float fVar57;
  undefined4 uVar58;
  undefined4 uVar59;
  undefined4 uVar60;
  int iVar61;
  code *pcVar62;
  float *pfVar63;
  float fVar64;
  uint uVar65;
  undefined4 uVar66;
  float *pfVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  undefined1 *puVar71;
  undefined1 *puVar72;
  float *local_a10;
  float *local_a0c;
  undefined1 local_90 [140];
  
  local_a10 = param_5;
  if (*(char *)param_3 == '\0') {
    return 0;
  }
  if (*(char *)param_3 != '\x02') goto LAB_00d87e49;
  puVar72 = local_90;
  puVar71 = local_90;
  pfVar63 = param_3;
  pfVar67 = local_a10;
LAB_00d855c0:
  local_a10 = pfVar67;
  param_3 = pfVar63;
  fVar57 = DAT_01b055f0;
  pfVar67 = local_a10;
  switch(*(undefined1 *)param_3) {
  case 0:
    return 0;
  case 1:
    goto switchD_00d855cc_caseD_1;
  case 2:
    pfVar63 = (float *)((int)param_3 + (int)param_3[2]);
    goto LAB_00d855c0;
  case 3:
    goto switchD_00d855cc_caseD_3;
  default:
    pcVar62 = (code *)swi(3);
    uVar66 = (*pcVar62)();
    return uVar66;
  case 5:
    pfVar63 = param_3 + 6;
    do {
      fVar12 = (pfVar63[-3] -
               ((*(float *)(puVar72 + 0x18) - *(float *)(puVar71 + 0x18)) * pfVar63[-4] +
                *(float *)(puVar71 + 0x28) * pfVar63[4] + *(float *)(puVar72 + 0x28) * *pfVar63 +
               *(float *)(puVar71 + 0x24) * pfVar63[3] + *(float *)(puVar72 + 0x24) * pfVar63[-1] +
               (*(float *)(puVar72 + 0x14) - *(float *)(puVar71 + 0x14)) * pfVar63[-5] +
               *(float *)(puVar71 + 0x20) * pfVar63[2] + *(float *)(puVar72 + 0x20) * pfVar63[-2] +
               *param_3 * (*(float *)(puVar72 + 0x10) - *(float *)(puVar71 + 0x10)))) * pfVar63[1];
      fVar57 = *(float *)(puVar72 + 0x30);
      fVar3 = *(float *)(puVar72 + 0x34);
      fVar68 = *(float *)(puVar72 + 0x38);
      fVar14 = fVar12 * *(float *)(puVar72 + 0x3c);
      fVar69 = *(float *)(puVar71 + 0x30);
      fVar4 = *(float *)(puVar71 + 0x34);
      fVar5 = *(float *)(puVar71 + 0x38);
      fVar13 = *(float *)(puVar71 + 0x3c) * fVar12;
      fVar6 = *param_3;
      fVar7 = pfVar63[-5];
      fVar64 = pfVar63[-4];
      fVar8 = pfVar63[-3];
      fVar70 = *param_3;
      fVar9 = pfVar63[-5];
      fVar10 = pfVar63[-4];
      fVar11 = pfVar63[-3];
      bVar55 = (&DAT_01ed7650)[*(byte *)param_3];
      param_3 = param_3 + 0xc;
      cVar56 = *(char *)param_3;
      *(float *)(puVar72 + 0x10) = fVar14 * fVar6 + *(float *)(puVar72 + 0x10);
      *(float *)(puVar72 + 0x14) = fVar14 * fVar7 + *(float *)(puVar72 + 0x14);
      *(float *)(puVar72 + 0x18) = fVar14 * fVar64 + *(float *)(puVar72 + 0x18);
      *(float *)(puVar72 + 0x1c) = fVar14 * fVar8 + *(float *)(puVar72 + 0x1c);
      *(float *)(puVar71 + 0x10) = *(float *)(puVar71 + 0x10) - fVar13 * fVar70;
      *(float *)(puVar71 + 0x14) = *(float *)(puVar71 + 0x14) - fVar13 * fVar9;
      *(float *)(puVar71 + 0x18) = *(float *)(puVar71 + 0x18) - fVar13 * fVar10;
      *(float *)(puVar71 + 0x1c) = *(float *)(puVar71 + 0x1c) - fVar13 * fVar11;
      fVar6 = pfVar63[-1];
      fVar7 = *pfVar63;
      fVar64 = pfVar63[1];
      fVar8 = pfVar63[2];
      fVar70 = pfVar63[3];
      fVar9 = pfVar63[4];
      fVar10 = pfVar63[5];
      *(float *)(puVar72 + 0x20) = *(float *)(puVar72 + 0x20) + pfVar63[-2] * fVar57 * fVar12;
      *(float *)(puVar72 + 0x24) = fVar12 * fVar3 * fVar6 + *(float *)(puVar72 + 0x24);
      *(float *)(puVar72 + 0x28) = fVar12 * fVar68 * fVar7 + *(float *)(puVar72 + 0x28);
      *(float *)(puVar72 + 0x2c) = fVar14 * fVar64 + *(float *)(puVar72 + 0x2c);
      *(float *)(puVar71 + 0x20) = fVar8 * fVar69 * fVar12 + *(float *)(puVar71 + 0x20);
      *(float *)(puVar71 + 0x24) = fVar4 * fVar12 * fVar70 + *(float *)(puVar71 + 0x24);
      *(float *)(puVar71 + 0x28) = fVar5 * fVar12 * fVar9 + *(float *)(puVar71 + 0x28);
      *(float *)(puVar71 + 0x2c) = fVar10 * fVar13 + *(float *)(puVar71 + 0x2c);
      *local_a10 = fVar12 + *local_a10;
      local_a10 = local_a10 + bVar55;
      pfVar63 = pfVar63 + 0xc;
    } while (cVar56 == '\x05');
    pfVar63 = param_3;
    pfVar67 = local_a10;
    goto LAB_00d855c0;
  case 6:
    do {
      FUN_00d75d70(param_1,param_2,param_3,puVar72,puVar71,local_a10);
      bVar55 = *(byte *)param_3;
      param_3 = param_3 + 0xc;
      local_a10 = local_a10 + (byte)(&DAT_01ed7650)[bVar55];
      pfVar63 = param_3;
      pfVar67 = local_a10;
    } while (*(char *)param_3 == '\x06');
    goto LAB_00d855c0;
  case 7:
    do {
      FUN_00d75f90(param_1,param_2,param_3,puVar72,puVar71,local_a10);
      bVar55 = *(byte *)param_3;
      param_3 = param_3 + 0x10;
      local_a10 = local_a10 + (byte)(&DAT_01ed7650)[bVar55];
      pfVar63 = param_3;
      pfVar67 = local_a10;
    } while (*(char *)param_3 == '\a');
    goto LAB_00d855c0;
  case 8:
    do {
      FUN_00d76560(param_1,param_2,param_3,puVar72,puVar71,local_a10);
      bVar55 = *(byte *)param_3;
      param_3 = param_3 + 0x10;
      local_a10 = local_a10 + (byte)(&DAT_01ed7650)[bVar55];
      pfVar63 = param_3;
      pfVar67 = local_a10;
    } while (*(char *)param_3 == '\b');
    goto LAB_00d855c0;
  case 9:
    local_a0c = param_3 + 6;
    do {
      fVar3 = (local_a0c[-3] -
              ((*(float *)(puVar72 + 0x18) - *(float *)(puVar71 + 0x18)) * local_a0c[-4] +
               *(float *)(puVar71 + 0x28) * local_a0c[4] + *(float *)(puVar72 + 0x28) * *local_a0c +
              *(float *)(puVar71 + 0x24) * local_a0c[3] + *(float *)(puVar72 + 0x24) * local_a0c[-1]
              + (*(float *)(puVar72 + 0x14) - *(float *)(puVar71 + 0x14)) * local_a0c[-5] +
              local_a0c[2] * *(float *)(puVar71 + 0x20) + *(float *)(puVar72 + 0x20) * local_a0c[-2]
              + *param_3 * (*(float *)(puVar72 + 0x10) - *(float *)(puVar71 + 0x10)))) *
              local_a0c[1];
      fVar68 = ABS(fVar3);
      fVar57 = local_a0c[6];
      if (fVar68 <= fVar57) {
        fVar68 = 1.0;
        fVar57 = fVar3;
      }
      else {
        fVar69 = (float)((int)((int)fVar68 + 0x7f800000U ^ (uint)fVar68) >> 0x1f &
                        0x7f000000U - (int)fVar68);
        fVar69 = (2.0 - fVar69 * fVar68) * fVar69;
        fVar69 = (2.0 - fVar69 * fVar68) * fVar69;
        fVar68 = fVar69 * (2.0 - fVar69 * fVar68) * fVar57;
        if ((int)fVar3 < 0) {
          fVar57 = -fVar57;
        }
      }
      local_a10[1] = fVar68;
      fVar3 = *(float *)(puVar72 + 0x30);
      fVar68 = *(float *)(puVar72 + 0x34);
      fVar69 = *(float *)(puVar72 + 0x38);
      fVar12 = *(float *)(puVar72 + 0x3c) * fVar57;
      fVar4 = *(float *)(puVar71 + 0x30);
      fVar5 = *(float *)(puVar71 + 0x34);
      fVar6 = *(float *)(puVar71 + 0x38);
      fVar13 = fVar57 * *(float *)(puVar71 + 0x3c);
      fVar7 = local_a0c[-5];
      fVar64 = local_a0c[-4];
      fVar8 = local_a0c[-3];
      fVar70 = *param_3;
      fVar9 = local_a0c[-5];
      fVar10 = local_a0c[-4];
      fVar11 = local_a0c[-3];
      *(float *)(puVar72 + 0x10) = fVar12 * *param_3 + *(float *)(puVar72 + 0x10);
      *(float *)(puVar72 + 0x14) = fVar12 * fVar7 + *(float *)(puVar72 + 0x14);
      *(float *)(puVar72 + 0x18) = fVar12 * fVar64 + *(float *)(puVar72 + 0x18);
      *(float *)(puVar72 + 0x1c) = fVar12 * fVar8 + *(float *)(puVar72 + 0x1c);
      *(float *)(puVar71 + 0x10) = *(float *)(puVar71 + 0x10) - fVar13 * fVar70;
      *(float *)(puVar71 + 0x14) = *(float *)(puVar71 + 0x14) - fVar13 * fVar9;
      *(float *)(puVar71 + 0x18) = *(float *)(puVar71 + 0x18) - fVar13 * fVar10;
      *(float *)(puVar71 + 0x1c) = *(float *)(puVar71 + 0x1c) - fVar13 * fVar11;
      pfVar63 = local_a0c + -2;
      fVar7 = local_a0c[-1];
      fVar64 = *local_a0c;
      fVar8 = local_a0c[1];
      fVar70 = local_a0c[2];
      fVar9 = local_a0c[3];
      fVar10 = local_a0c[4];
      bVar55 = (&DAT_01ed7650)[*(byte *)param_3];
      param_3 = param_3 + 0x10;
      fVar11 = local_a0c[5];
      local_a0c = local_a0c + 0x10;
      cVar56 = *(char *)param_3;
      *(float *)(puVar72 + 0x20) = fVar3 * fVar57 * *pfVar63 + *(float *)(puVar72 + 0x20);
      *(float *)(puVar72 + 0x24) = fVar68 * fVar57 * fVar7 + *(float *)(puVar72 + 0x24);
      *(float *)(puVar72 + 0x28) = fVar69 * fVar57 * fVar64 + *(float *)(puVar72 + 0x28);
      *(float *)(puVar72 + 0x2c) = fVar12 * fVar8 + *(float *)(puVar72 + 0x2c);
      *(float *)(puVar71 + 0x20) = *(float *)(puVar71 + 0x20) + fVar4 * fVar57 * fVar70;
      *(float *)(puVar71 + 0x24) = fVar57 * fVar5 * fVar9 + *(float *)(puVar71 + 0x24);
      *(float *)(puVar71 + 0x28) = fVar57 * fVar6 * fVar10 + *(float *)(puVar71 + 0x28);
      *(float *)(puVar71 + 0x2c) = fVar11 * fVar13 + *(float *)(puVar71 + 0x2c);
      *local_a10 = fVar57 + *local_a10;
      local_a10 = local_a10 + bVar55;
      pfVar63 = param_3;
      pfVar67 = local_a10;
    } while (cVar56 == '\t');
    goto LAB_00d855c0;
  case 10:
    do {
      FUN_00d768b0(0,param_1,param_2,param_3,puVar72,puVar71,local_a10,0);
      bVar55 = *(byte *)param_3;
      param_3 = param_3 + 0x14;
      local_a10 = local_a10 + (byte)(&DAT_01ed7650)[bVar55];
      pfVar63 = param_3;
      pfVar67 = local_a10;
    } while (*(char *)param_3 == '\n');
    goto LAB_00d855c0;
  case 0xb:
    FUN_00d7c370(param_1,param_2,param_3,puVar72,puVar71,local_a10);
    pfVar63 = param_3 + 0x10;
    pfVar67 = local_a10 + 1;
    goto LAB_00d855c0;
  case 0xc:
    pfVar63 = param_3 + 6;
    do {
      fVar9 = (pfVar63[1] -
              (*(float *)(puVar71 + 0x28) * *pfVar63 + *(float *)(puVar72 + 0x28) * pfVar63[-4] +
              *(float *)(puVar71 + 0x24) * pfVar63[-1] + *(float *)(puVar72 + 0x24) * pfVar63[-5] +
              *(float *)(puVar71 + 0x20) * pfVar63[-2] + *param_3 * *(float *)(puVar72 + 0x20))) *
              pfVar63[-3];
      fVar57 = *(float *)(puVar71 + 0x30);
      fVar3 = *(float *)(puVar71 + 0x34);
      fVar68 = *(float *)(puVar71 + 0x38);
      fVar69 = *(float *)(puVar71 + 0x3c);
      fVar4 = pfVar63[-5];
      fVar5 = pfVar63[-4];
      fVar6 = pfVar63[-3];
      fVar7 = pfVar63[-2];
      fVar64 = pfVar63[-1];
      fVar8 = *pfVar63;
      fVar70 = pfVar63[1];
      *(float *)(puVar72 + 0x20) =
           *(float *)(puVar72 + 0x20) + *param_3 * *(float *)(puVar72 + 0x30) * fVar9;
      *(float *)(puVar72 + 0x24) =
           fVar9 * *(float *)(puVar72 + 0x34) * fVar4 + *(float *)(puVar72 + 0x24);
      *(float *)(puVar72 + 0x28) =
           fVar9 * *(float *)(puVar72 + 0x38) * fVar5 + *(float *)(puVar72 + 0x28);
      *(float *)(puVar72 + 0x2c) =
           fVar9 * *(float *)(puVar72 + 0x3c) * fVar6 + *(float *)(puVar72 + 0x2c);
      *(float *)(puVar71 + 0x20) = fVar7 * fVar57 * fVar9 + *(float *)(puVar71 + 0x20);
      *(float *)(puVar71 + 0x24) = fVar3 * fVar9 * fVar64 + *(float *)(puVar71 + 0x24);
      *(float *)(puVar71 + 0x28) = fVar68 * fVar9 * fVar8 + *(float *)(puVar71 + 0x28);
      bVar55 = *(byte *)param_3;
      *(float *)(puVar71 + 0x2c) = fVar69 * fVar9 * fVar70 + *(float *)(puVar71 + 0x2c);
      bVar55 = (&DAT_01ed7650)[bVar55];
      param_3 = param_3 + 8;
      pfVar63 = pfVar63 + 8;
      *local_a10 = fVar9 + *local_a10;
      local_a10 = local_a10 + bVar55;
    } while (*(char *)param_3 == '\f');
    pfVar63 = param_3;
    pfVar67 = local_a10;
    goto LAB_00d855c0;
  case 0xd:
    fVar3 = *(float *)(param_1 + 0x124);
    pfVar63 = param_3 + 5;
    do {
      fVar5 = *(float *)(param_1 + 0x40) - fVar57;
      fVar6 = *(float *)(param_1 + 0x44) - fVar57;
      fVar7 = *(float *)(param_1 + 0x48) - fVar57;
      fVar68 = (fVar5 * *(float *)(puVar72 + 0x50) + *(float *)(puVar72 + 0x20)) * fVar3;
      fVar69 = (*(float *)(puVar72 + 0x54) * fVar6 + *(float *)(puVar72 + 0x24)) * fVar3;
      fVar4 = (*(float *)(puVar72 + 0x58) * fVar7 + *(float *)(puVar72 + 0x28)) * fVar3;
      fVar5 = (*(float *)(puVar71 + 0x50) * fVar5 + *(float *)(puVar71 + 0x20)) * fVar3;
      fVar6 = (*(float *)(puVar71 + 0x54) * fVar6 + *(float *)(puVar71 + 0x24)) * fVar3;
      fVar7 = (*(float *)(puVar71 + 0x58) * fVar7 + *(float *)(puVar71 + 0x28)) * fVar3;
      fVar64 = DAT_01b05600 * DAT_01b05600 + fVar69 * fVar69 + fVar68 * fVar68 + fVar4 * fVar4;
      fVar8 = fVar64 * 0.5;
      fVar64 = (float)(0x5f375a86U - ((int)fVar64 >> 1) & (int)fVar64 + 0x7f800000 >> 0x1f);
      fVar64 = fVar64 * 1.5 - fVar64 * fVar8 * fVar64 * fVar64;
      fVar64 = fVar64 * 1.5 - fVar64 * fVar8 * fVar64 * fVar64;
      fVar64 = fVar64 * 1.5 - fVar64 * fVar64 * fVar64 * fVar8;
      fVar68 = fVar64 * fVar68;
      fVar69 = fVar69 * fVar64;
      fVar4 = fVar4 * fVar64;
      fVar64 = DAT_01b05600 * fVar64;
      fVar70 = DAT_01b05600 * DAT_01b05600 + fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5;
      fVar8 = fVar70 * 0.5;
      fVar70 = (float)(0x5f375a86U - ((int)fVar70 >> 1) & (int)fVar70 + 0x7f800000 >> 0x1f);
      fVar70 = fVar70 * 1.5 - fVar70 * fVar8 * fVar70 * fVar70;
      fVar70 = fVar70 * 1.5 - fVar70 * fVar8 * fVar70 * fVar70;
      fVar11 = fVar70 * 1.5 - fVar70 * fVar70 * fVar70 * fVar8;
      fVar5 = fVar5 * fVar11;
      fVar6 = fVar6 * fVar11;
      fVar7 = fVar7 * fVar11;
      fVar11 = DAT_01b05600 * fVar11;
      fVar10 = fVar64 * fVar64 - _DAT_01b056e0;
      fVar12 = fVar4 * pfVar63[-3] + fVar69 * pfVar63[-4] + *param_3 * fVar68;
      fVar8 = (fVar64 * (fVar69 * pfVar63[-3] - fVar4 * pfVar63[-4]) +
              fVar12 * fVar68 + *param_3 * fVar10) * 2.0;
      fVar70 = ((fVar4 * *param_3 - pfVar63[-3] * fVar68) * fVar64 +
               fVar69 * fVar12 + pfVar63[-4] * fVar10) * 2.0;
      fVar9 = ((pfVar63[-4] * fVar68 - fVar69 * *param_3) * fVar64 +
              fVar4 * fVar12 + pfVar63[-3] * fVar10) * 2.0;
      fVar4 = (fVar64 * 0.0 + fVar64 * fVar12 + fVar10 * pfVar63[-2]) * 2.0;
      fVar69 = fVar11 * fVar11 - _DAT_01b056e0;
      fVar68 = fVar7 * pfVar63[1] + fVar6 * *pfVar63 + pfVar63[-1] * fVar5;
      fVar64 = (fVar11 * (fVar6 * pfVar63[1] - fVar7 * *pfVar63) +
               fVar68 * fVar5 + fVar69 * pfVar63[-1]) * 2.0;
      fVar10 = ((fVar7 * pfVar63[-1] - pfVar63[1] * fVar5) * fVar11 +
               fVar6 * fVar68 + fVar69 * *pfVar63) * 2.0;
      fVar5 = ((fVar5 * *pfVar63 - fVar6 * pfVar63[-1]) * fVar11 +
              fVar7 * fVar68 + fVar69 * pfVar63[1]) * 2.0;
      fVar6 = (fVar11 * 0.0 + fVar11 * fVar68 + fVar69 * pfVar63[2]) * 2.0;
      fVar69 = *(float *)(param_1 + 0x40) * pfVar63[5];
      fVar68 = pfVar63[6];
      fVar68 = pfVar63[5] * pfVar63[2] -
               ((*(float *)(puVar72 + 0x54) * pfVar63[-4] + *(float *)(puVar71 + 0x54) * *pfVar63) *
                fVar69 + ((*(float *)(puVar71 + 0x24) - *(float *)(puVar71 + 0x54)) * *pfVar63 +
                         (*(float *)(puVar72 + 0x24) - *(float *)(puVar72 + 0x54)) * pfVar63[-4]) *
                         fVar68 +
                fVar69 * (*(float *)(puVar71 + 0x50) * pfVar63[-1] +
                         *param_3 * *(float *)(puVar72 + 0x50)) +
                fVar68 * ((*(float *)(puVar71 + 0x20) - *(float *)(puVar71 + 0x50)) * pfVar63[-1] +
                         *param_3 * (*(float *)(puVar72 + 0x20) - *(float *)(puVar72 + 0x50))) +
               fVar68 * ((*(float *)(puVar71 + 0x28) - *(float *)(puVar71 + 0x58)) * pfVar63[1] +
                        (*(float *)(puVar72 + 0x28) - *(float *)(puVar72 + 0x58)) * pfVar63[-3]) +
               fVar69 * (*(float *)(puVar71 + 0x58) * pfVar63[1] +
                        *(float *)(puVar72 + 0x58) * pfVar63[-3]));
      fVar69 = (fVar68 - pfVar63[3]) * pfVar63[-2];
      if (fVar69 <= -*local_a10) {
        fVar68 = (fVar68 - pfVar63[4]) * pfVar63[-2];
        if (fVar68 < -*local_a10) {
          fVar69 = *(float *)(puVar71 + 0x30);
          fVar7 = *(float *)(puVar71 + 0x34);
          fVar11 = *(float *)(puVar71 + 0x38);
          fVar12 = *(float *)(puVar71 + 0x3c);
          *(float *)(puVar72 + 0x20) =
               *(float *)(puVar72 + 0x30) * fVar68 * fVar8 + *(float *)(puVar72 + 0x20);
          *(float *)(puVar72 + 0x24) =
               *(float *)(puVar72 + 0x34) * fVar68 * fVar70 + *(float *)(puVar72 + 0x24);
          *(float *)(puVar72 + 0x28) =
               *(float *)(puVar72 + 0x38) * fVar68 * fVar9 + *(float *)(puVar72 + 0x28);
          *(float *)(puVar72 + 0x2c) =
               *(float *)(puVar72 + 0x3c) * fVar68 * fVar4 + *(float *)(puVar72 + 0x2c);
          *(float *)(puVar71 + 0x20) = fVar69 * fVar68 * fVar64 + *(float *)(puVar71 + 0x20);
          *(float *)(puVar71 + 0x24) = fVar7 * fVar68 * fVar10 + *(float *)(puVar71 + 0x24);
          *(float *)(puVar71 + 0x28) = fVar11 * fVar68 * fVar5 + *(float *)(puVar71 + 0x28);
          *(float *)(puVar71 + 0x2c) = fVar12 * fVar68 * fVar6 + *(float *)(puVar71 + 0x2c);
          *local_a10 = fVar68 + *local_a10;
        }
      }
      else {
        fVar68 = *(float *)(puVar71 + 0x30);
        fVar7 = *(float *)(puVar71 + 0x34);
        fVar11 = *(float *)(puVar71 + 0x38);
        fVar12 = *(float *)(puVar71 + 0x3c);
        *(float *)(puVar72 + 0x20) =
             fVar69 * *(float *)(puVar72 + 0x30) * fVar8 + *(float *)(puVar72 + 0x20);
        *(float *)(puVar72 + 0x24) =
             *(float *)(puVar72 + 0x34) * fVar69 * fVar70 + *(float *)(puVar72 + 0x24);
        *(float *)(puVar72 + 0x28) =
             *(float *)(puVar72 + 0x38) * fVar69 * fVar9 + *(float *)(puVar72 + 0x28);
        *(float *)(puVar72 + 0x2c) =
             *(float *)(puVar72 + 0x3c) * fVar69 * fVar4 + *(float *)(puVar72 + 0x2c);
        *(float *)(puVar71 + 0x20) = fVar69 * fVar68 * fVar64 + *(float *)(puVar71 + 0x20);
        *(float *)(puVar71 + 0x24) = fVar7 * fVar69 * fVar10 + *(float *)(puVar71 + 0x24);
        *(float *)(puVar71 + 0x28) = fVar11 * fVar69 * fVar5 + *(float *)(puVar71 + 0x28);
        *(float *)(puVar71 + 0x2c) = fVar12 * fVar69 * fVar6 + *(float *)(puVar71 + 0x2c);
        *local_a10 = fVar69 + *local_a10;
      }
      bVar55 = *(byte *)param_3;
      param_3 = param_3 + 0xc;
      local_a10 = local_a10 + (byte)(&DAT_01ed7650)[bVar55];
      pfVar63 = pfVar63 + 0xc;
    } while (*(char *)param_3 == '\r');
    pfVar63 = param_3;
    pfVar67 = local_a10;
    goto LAB_00d855c0;
  case 0xe:
    local_a0c = param_3 + 6;
    do {
      fVar3 = (local_a0c[1] -
              (*(float *)(puVar71 + 0x28) * *local_a0c + *(float *)(puVar72 + 0x28) * local_a0c[-4]
              + *(float *)(puVar71 + 0x24) * local_a0c[-1] +
                *(float *)(puVar72 + 0x24) * local_a0c[-5] +
                *(float *)(puVar71 + 0x20) * local_a0c[-2] + *param_3 * *(float *)(puVar72 + 0x20)))
              * local_a0c[-3];
      fVar57 = local_a0c[2];
      fVar68 = ABS(fVar3);
      if (fVar68 <= fVar57) {
        fVar68 = 1.0;
        fVar57 = fVar3;
      }
      else {
        fVar69 = (float)((int)((int)fVar68 + 0x7f800000U ^ (uint)fVar68) >> 0x1f &
                        0x7f000000U - (int)fVar68);
        fVar69 = (2.0 - fVar69 * fVar68) * fVar69;
        fVar69 = (2.0 - fVar69 * fVar68) * fVar69;
        fVar68 = fVar69 * (2.0 - fVar69 * fVar68) * fVar57;
        if ((int)fVar3 < 0) {
          fVar57 = -fVar57;
        }
      }
      local_a10[1] = fVar68;
      bVar55 = (&DAT_01ed7650)[*(byte *)param_3];
      pfVar63 = param_3 + 0xc;
      cVar56 = *(char *)pfVar63;
      fVar3 = *(float *)(puVar71 + 0x30);
      fVar68 = *(float *)(puVar71 + 0x34);
      fVar69 = *(float *)(puVar71 + 0x38);
      fVar4 = *(float *)(puVar71 + 0x3c);
      fVar5 = local_a0c[-5];
      fVar6 = local_a0c[-4];
      fVar7 = local_a0c[-3];
      fVar64 = local_a0c[-2];
      fVar8 = local_a0c[-1];
      fVar70 = *local_a0c;
      fVar9 = local_a0c[1];
      *(float *)(puVar72 + 0x20) =
           *(float *)(puVar72 + 0x20) + *param_3 * *(float *)(puVar72 + 0x30) * fVar57;
      *(float *)(puVar72 + 0x24) =
           *(float *)(puVar72 + 0x34) * fVar57 * fVar5 + *(float *)(puVar72 + 0x24);
      *(float *)(puVar72 + 0x28) =
           *(float *)(puVar72 + 0x38) * fVar57 * fVar6 + *(float *)(puVar72 + 0x28);
      *(float *)(puVar72 + 0x2c) =
           *(float *)(puVar72 + 0x3c) * fVar57 * fVar7 + *(float *)(puVar72 + 0x2c);
      *(float *)(puVar71 + 0x20) = fVar3 * fVar57 * fVar64 + *(float *)(puVar71 + 0x20);
      *(float *)(puVar71 + 0x24) = fVar68 * fVar57 * fVar8 + *(float *)(puVar71 + 0x24);
      *(float *)(puVar71 + 0x28) = fVar69 * fVar57 * fVar70 + *(float *)(puVar71 + 0x28);
      *(float *)(puVar71 + 0x2c) = fVar4 * fVar57 * fVar9 + *(float *)(puVar71 + 0x2c);
      *local_a10 = fVar57 + *local_a10;
      local_a10 = local_a10 + bVar55;
      param_3 = pfVar63;
      pfVar67 = local_a10;
      local_a0c = local_a0c + 0xc;
    } while (cVar56 == '\x0e');
    goto LAB_00d855c0;
  case 0xf:
    fVar57 = *(float *)(param_1 + 0x40);
    fVar3 = (float)param_2[1];
    local_a0c = param_3 + 0xc;
    do {
      fVar69 = local_a0c[-1] * fVar57;
      fVar68 = *local_a0c;
      fVar4 = ((local_a0c[-2] * fVar3 + local_a0c[-5]) * local_a0c[-1] -
              ((*(float *)(puVar72 + 0x54) * local_a0c[-0xb] +
               *(float *)(puVar71 + 0x54) * local_a0c[-7]) * fVar69 +
               fVar68 * ((*(float *)(puVar71 + 0x24) - *(float *)(puVar71 + 0x54)) * local_a0c[-7] +
                        (*(float *)(puVar72 + 0x24) - *(float *)(puVar72 + 0x54)) * local_a0c[-0xb])
               + fVar69 * (*(float *)(puVar71 + 0x50) * local_a0c[-8] +
                          *(float *)(puVar72 + 0x50) * *param_3) +
                 fVar68 * ((*(float *)(puVar71 + 0x20) - *(float *)(puVar71 + 0x50)) * local_a0c[-8]
                          + (*(float *)(puVar72 + 0x20) - *(float *)(puVar72 + 0x50)) * *param_3) +
              fVar69 * (*(float *)(puVar71 + 0x58) * local_a0c[-6] +
                       *(float *)(puVar72 + 0x58) * local_a0c[-10]) +
              fVar68 * ((*(float *)(puVar72 + 0x28) - *(float *)(puVar72 + 0x58)) * local_a0c[-10] +
                       (*(float *)(puVar71 + 0x28) - *(float *)(puVar71 + 0x58)) * local_a0c[-6])))
              * local_a0c[-9];
      fVar68 = local_a0c[-4];
      fVar69 = local_a0c[-3];
      if (fVar4 <= fVar68) {
        if (fVar69 <= fVar4) {
          fVar5 = 1.0;
        }
        else {
          fVar68 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                          0x7f000000U - (int)fVar4);
          fVar68 = (2.0 - fVar68 * fVar4) * fVar68;
          fVar68 = (2.0 - fVar68 * fVar4) * fVar68;
          fVar5 = fVar68 * (2.0 - fVar68 * fVar4) * fVar69;
          fVar4 = fVar69;
        }
      }
      else {
        fVar69 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                        0x7f000000U - (int)fVar4);
        fVar69 = (2.0 - fVar69 * fVar4) * fVar69;
        fVar69 = (2.0 - fVar69 * fVar4) * fVar69;
        fVar5 = fVar69 * (2.0 - fVar69 * fVar4) * fVar68;
        fVar4 = fVar68;
      }
      local_a10[1] = fVar5;
      bVar55 = (&DAT_01ed7650)[*(byte *)param_3];
      pfVar63 = param_3 + 0x10;
      cVar56 = *(char *)pfVar63;
      fVar68 = *(float *)(puVar71 + 0x30);
      fVar69 = *(float *)(puVar71 + 0x34);
      fVar5 = *(float *)(puVar71 + 0x38);
      fVar6 = *(float *)(puVar71 + 0x3c);
      fVar7 = local_a0c[-0xb];
      fVar64 = local_a0c[-10];
      fVar8 = local_a0c[-9];
      fVar70 = local_a0c[-8];
      fVar9 = local_a0c[-7];
      fVar10 = local_a0c[-6];
      fVar11 = local_a0c[-5];
      *(float *)(puVar72 + 0x20) =
           fVar4 * *(float *)(puVar72 + 0x30) * *param_3 + *(float *)(puVar72 + 0x20);
      *(float *)(puVar72 + 0x24) =
           fVar4 * *(float *)(puVar72 + 0x34) * fVar7 + *(float *)(puVar72 + 0x24);
      *(float *)(puVar72 + 0x28) =
           fVar4 * *(float *)(puVar72 + 0x38) * fVar64 + *(float *)(puVar72 + 0x28);
      *(float *)(puVar72 + 0x2c) =
           fVar4 * *(float *)(puVar72 + 0x3c) * fVar8 + *(float *)(puVar72 + 0x2c);
      *(float *)(puVar71 + 0x20) = fVar4 * fVar68 * fVar70 + *(float *)(puVar71 + 0x20);
      *(float *)(puVar71 + 0x24) = fVar4 * fVar69 * fVar9 + *(float *)(puVar71 + 0x24);
      *(float *)(puVar71 + 0x28) = fVar4 * fVar5 * fVar10 + *(float *)(puVar71 + 0x28);
      *(float *)(puVar71 + 0x2c) = fVar4 * fVar6 * fVar11 + *(float *)(puVar71 + 0x2c);
      *local_a10 = fVar4 + *local_a10;
      local_a10 = local_a10 + bVar55;
      param_3 = pfVar63;
      pfVar67 = local_a10;
      local_a0c = local_a0c + 0x10;
    } while (cVar56 == '\x0f');
    goto LAB_00d855c0;
  case 0x10:
    FUN_00d80250(param_1,param_2,param_3,puVar72,puVar71,local_a10);
    pfVar63 = param_3 + 0x10;
    pfVar67 = local_a10 + 3;
    goto LAB_00d855c0;
  case 0x12:
    FUN_00d80710(param_1,param_2,param_3,puVar72,puVar71,local_a10);
    pfVar63 = param_3 + 0x10;
    pfVar67 = local_a10 + 1;
    goto LAB_00d855c0;
  case 0x14:
  case 0x15:
    pfVar63 = param_3 + 6;
    do {
      fVar57 = (pfVar63[-3] -
               (*(float *)(puVar72 + 0x28) * *pfVar63 + *(float *)(puVar71 + 0x28) * pfVar63[4] +
                (*(float *)(puVar72 + 0x18) - *(float *)(puVar71 + 0x18)) * pfVar63[-4] +
               *(float *)(puVar71 + 0x24) * pfVar63[3] + *(float *)(puVar72 + 0x24) * pfVar63[-1] +
               (*(float *)(puVar72 + 0x14) - *(float *)(puVar71 + 0x14)) * pfVar63[-5] +
               *(float *)(puVar71 + 0x20) * pfVar63[2] + pfVar63[-2] * *(float *)(puVar72 + 0x20) +
               *param_3 * (*(float *)(puVar72 + 0x10) - *(float *)(puVar71 + 0x10)))) * pfVar63[1];
      if (fVar57 < -*local_a10) {
        fVar57 = -*local_a10;
      }
      fVar3 = *(float *)(puVar72 + 0x30);
      fVar68 = *(float *)(puVar72 + 0x34);
      fVar69 = *(float *)(puVar72 + 0x38);
      fVar14 = fVar57 * *(float *)(puVar72 + 0x3c);
      fVar4 = *(float *)(puVar71 + 0x30);
      fVar5 = *(float *)(puVar71 + 0x34);
      fVar6 = *(float *)(puVar71 + 0x38);
      fVar13 = fVar57 * *(float *)(puVar71 + 0x3c);
      fVar7 = *param_3;
      fVar64 = pfVar63[-5];
      fVar8 = pfVar63[-4];
      fVar70 = pfVar63[-3];
      fVar9 = *param_3;
      fVar10 = pfVar63[-5];
      fVar11 = pfVar63[-4];
      bVar55 = (&DAT_01ed7650)[*(byte *)param_3];
      param_3 = param_3 + 0xc;
      cVar56 = *(char *)param_3;
      fVar12 = pfVar63[-3];
      *(float *)(puVar72 + 0x10) = fVar7 * fVar14 + *(float *)(puVar72 + 0x10);
      *(float *)(puVar72 + 0x14) = *(float *)(puVar72 + 0x14) + fVar14 * fVar64;
      *(float *)(puVar72 + 0x18) = *(float *)(puVar72 + 0x18) + fVar14 * fVar8;
      *(float *)(puVar72 + 0x1c) = *(float *)(puVar72 + 0x1c) + fVar14 * fVar70;
      *(float *)(puVar71 + 0x10) = *(float *)(puVar71 + 0x10) - fVar9 * fVar13;
      *(float *)(puVar71 + 0x14) = *(float *)(puVar71 + 0x14) - fVar13 * fVar10;
      *(float *)(puVar71 + 0x18) = *(float *)(puVar71 + 0x18) - fVar13 * fVar11;
      *(float *)(puVar71 + 0x1c) = *(float *)(puVar71 + 0x1c) - fVar13 * fVar12;
      fVar7 = pfVar63[-1];
      fVar64 = *pfVar63;
      fVar8 = pfVar63[1];
      fVar70 = pfVar63[2];
      fVar9 = pfVar63[3];
      fVar10 = pfVar63[4];
      fVar11 = pfVar63[5];
      *(float *)(puVar72 + 0x20) = fVar3 * fVar57 * pfVar63[-2] + *(float *)(puVar72 + 0x20);
      *(float *)(puVar72 + 0x24) = *(float *)(puVar72 + 0x24) + fVar57 * fVar68 * fVar7;
      *(float *)(puVar72 + 0x28) = fVar57 * fVar69 * fVar64 + *(float *)(puVar72 + 0x28);
      *(float *)(puVar72 + 0x2c) = fVar14 * fVar8 + *(float *)(puVar72 + 0x2c);
      *(float *)(puVar71 + 0x20) = fVar4 * fVar57 * fVar70 + *(float *)(puVar71 + 0x20);
      *(float *)(puVar71 + 0x24) = fVar57 * fVar5 * fVar9 + *(float *)(puVar71 + 0x24);
      *(float *)(puVar71 + 0x28) = fVar57 * fVar6 * fVar10 + *(float *)(puVar71 + 0x28);
      *(float *)(puVar71 + 0x2c) = fVar11 * fVar13 + *(float *)(puVar71 + 0x2c);
      *local_a10 = fVar57 + *local_a10;
      local_a10 = local_a10 + bVar55;
      pfVar63 = pfVar63 + 0xc;
    } while (cVar56 == '\x14');
    break;
  case 0x16:
  case 0x17:
    pfVar63 = param_3 + 6;
    do {
      fVar57 = (pfVar63[-3] -
               (*(float *)(puVar72 + 0x28) * *pfVar63 + *(float *)(puVar71 + 0x28) * pfVar63[4] +
                (*(float *)(puVar72 + 0x18) - *(float *)(puVar71 + 0x18)) * pfVar63[-4] +
               *(float *)(puVar71 + 0x24) * pfVar63[3] + *(float *)(puVar72 + 0x24) * pfVar63[-1] +
               (*(float *)(puVar72 + 0x14) - *(float *)(puVar71 + 0x14)) * pfVar63[-5] +
               *(float *)(puVar71 + 0x20) * pfVar63[2] + pfVar63[-2] * *(float *)(puVar72 + 0x20) +
               *param_3 * (*(float *)(puVar72 + 0x10) - *(float *)(puVar71 + 0x10)))) * pfVar63[1];
      fVar68 = -*local_a10;
      fVar3 = pfVar63[5] - *local_a10;
      if (fVar57 < fVar68) {
        fVar57 = fVar68;
      }
      if (fVar3 <= fVar57) {
        fVar57 = fVar3;
      }
      fVar3 = *(float *)(puVar72 + 0x30);
      fVar68 = *(float *)(puVar72 + 0x34);
      fVar69 = *(float *)(puVar72 + 0x38);
      fVar14 = fVar57 * *(float *)(puVar72 + 0x3c);
      fVar4 = *(float *)(puVar71 + 0x30);
      fVar5 = *(float *)(puVar71 + 0x34);
      fVar6 = *(float *)(puVar71 + 0x38);
      fVar13 = *(float *)(puVar71 + 0x3c) * fVar57;
      fVar7 = *param_3;
      fVar64 = pfVar63[-5];
      fVar8 = pfVar63[-4];
      fVar70 = pfVar63[-3];
      fVar9 = *param_3;
      bVar55 = (&DAT_01ed7650)[*(byte *)param_3];
      param_3 = param_3 + 0xc;
      fVar10 = pfVar63[-5];
      cVar56 = *(char *)param_3;
      fVar11 = pfVar63[-4];
      fVar12 = pfVar63[-3];
      *(float *)(puVar72 + 0x10) = fVar7 * fVar14 + *(float *)(puVar72 + 0x10);
      *(float *)(puVar72 + 0x14) = fVar14 * fVar64 + *(float *)(puVar72 + 0x14);
      *(float *)(puVar72 + 0x18) = fVar14 * fVar8 + *(float *)(puVar72 + 0x18);
      *(float *)(puVar72 + 0x1c) = fVar14 * fVar70 + *(float *)(puVar72 + 0x1c);
      *(float *)(puVar71 + 0x10) = *(float *)(puVar71 + 0x10) - fVar9 * fVar13;
      *(float *)(puVar71 + 0x14) = *(float *)(puVar71 + 0x14) - fVar13 * fVar10;
      *(float *)(puVar71 + 0x18) = *(float *)(puVar71 + 0x18) - fVar13 * fVar11;
      *(float *)(puVar71 + 0x1c) = *(float *)(puVar71 + 0x1c) - fVar13 * fVar12;
      fVar7 = pfVar63[-1];
      fVar64 = *pfVar63;
      fVar8 = pfVar63[1];
      fVar70 = pfVar63[2];
      fVar9 = pfVar63[3];
      fVar10 = pfVar63[4];
      fVar11 = pfVar63[5];
      *(float *)(puVar72 + 0x20) = fVar57 * fVar3 * pfVar63[-2] + *(float *)(puVar72 + 0x20);
      *(float *)(puVar72 + 0x24) = fVar57 * fVar68 * fVar7 + *(float *)(puVar72 + 0x24);
      *(float *)(puVar72 + 0x28) = fVar57 * fVar69 * fVar64 + *(float *)(puVar72 + 0x28);
      *(float *)(puVar72 + 0x2c) = fVar14 * fVar8 + *(float *)(puVar72 + 0x2c);
      *(float *)(puVar71 + 0x20) = fVar4 * fVar57 * fVar70 + *(float *)(puVar71 + 0x20);
      *(float *)(puVar71 + 0x24) = fVar5 * fVar57 * fVar9 + *(float *)(puVar71 + 0x24);
      *(float *)(puVar71 + 0x28) = fVar6 * fVar57 * fVar10 + *(float *)(puVar71 + 0x28);
      *(float *)(puVar71 + 0x2c) = fVar13 * fVar11 + *(float *)(puVar71 + 0x2c);
      *local_a10 = fVar57 + *local_a10;
      local_a10 = local_a10 + bVar55;
      pfVar63 = pfVar63 + 0xc;
    } while (cVar56 == '\x16');
    break;
  case 0x18:
  case 0x19:
    fVar57 = param_3[3] -
             ((*(float *)(puVar72 + 0x18) - *(float *)(puVar71 + 0x18)) * param_3[2] +
              *(float *)(puVar71 + 0x28) * param_3[10] + *(float *)(puVar72 + 0x28) * param_3[6] +
             *(float *)(puVar71 + 0x24) * param_3[9] + *(float *)(puVar72 + 0x24) * param_3[5] +
             (*(float *)(puVar72 + 0x14) - *(float *)(puVar71 + 0x14)) * param_3[1] +
             *(float *)(puVar71 + 0x20) * param_3[8] + *(float *)(puVar72 + 0x20) * param_3[4] +
             *param_3 * (*(float *)(puVar72 + 0x10) - *(float *)(puVar71 + 0x10)));
    fVar4 = param_3[0xf] -
            (*(float *)(puVar71 + 0x20) * param_3[0x14] + *(float *)(puVar72 + 0x20) * param_3[0x10]
             + (*(float *)(puVar72 + 0x10) - *(float *)(puVar71 + 0x10)) * param_3[0xc] +
             *(float *)(puVar72 + 0x24) * param_3[0x11] + *(float *)(puVar71 + 0x24) * param_3[0x15]
             + param_3[0xd] * (*(float *)(puVar72 + 0x14) - *(float *)(puVar71 + 0x14)) +
            *(float *)(puVar71 + 0x28) * param_3[0x16] + *(float *)(puVar72 + 0x28) * param_3[0x12]
            + param_3[0xe] * (*(float *)(puVar72 + 0x18) - *(float *)(puVar71 + 0x18)));
    fVar68 = fVar4 * param_3[0x18] + param_3[0xb] * fVar57;
    fVar3 = param_3[0x17] * fVar4 + fVar57 * param_3[0x18];
    fVar69 = -*local_a10;
    if (fVar68 <= fVar69) {
      fVar3 = param_3[0x13] * fVar4;
      if (-local_a10[1] < fVar3) {
        fVar57 = *(float *)(puVar72 + 0x30);
        fVar68 = *(float *)(puVar72 + 0x34);
        fVar69 = *(float *)(puVar72 + 0x38);
        fVar13 = *(float *)(puVar72 + 0x3c) * fVar3;
        fVar4 = *(float *)(puVar71 + 0x30);
        fVar5 = *(float *)(puVar71 + 0x34);
        fVar6 = *(float *)(puVar71 + 0x38);
        fVar12 = *(float *)(puVar71 + 0x3c) * fVar3;
        fVar7 = param_3[0xd];
        fVar64 = param_3[0xe];
        fVar8 = param_3[0xf];
        fVar70 = param_3[0xc];
        fVar9 = param_3[0xd];
        fVar10 = param_3[0xe];
        fVar11 = param_3[0xf];
        *(float *)(puVar72 + 0x10) = fVar13 * param_3[0xc] + *(float *)(puVar72 + 0x10);
        *(float *)(puVar72 + 0x14) = fVar13 * fVar7 + *(float *)(puVar72 + 0x14);
        *(float *)(puVar72 + 0x18) = fVar13 * fVar64 + *(float *)(puVar72 + 0x18);
        *(float *)(puVar72 + 0x1c) = fVar13 * fVar8 + *(float *)(puVar72 + 0x1c);
        *(float *)(puVar71 + 0x10) = *(float *)(puVar71 + 0x10) - fVar12 * fVar70;
        *(float *)(puVar71 + 0x14) = *(float *)(puVar71 + 0x14) - fVar12 * fVar9;
        *(float *)(puVar71 + 0x18) = *(float *)(puVar71 + 0x18) - fVar12 * fVar10;
        *(float *)(puVar71 + 0x1c) = *(float *)(puVar71 + 0x1c) - fVar12 * fVar11;
        fVar7 = param_3[0x11];
        fVar64 = param_3[0x12];
        fVar8 = param_3[0x13];
        fVar70 = param_3[0x14];
        fVar9 = param_3[0x15];
        fVar10 = param_3[0x16];
        fVar11 = param_3[0x17];
        *(float *)(puVar72 + 0x20) = *(float *)(puVar72 + 0x20) + param_3[0x10] * fVar3 * fVar57;
        *(float *)(puVar72 + 0x24) = fVar7 * fVar68 * fVar3 + *(float *)(puVar72 + 0x24);
        *(float *)(puVar72 + 0x28) = fVar64 * fVar69 * fVar3 + *(float *)(puVar72 + 0x28);
        *(float *)(puVar72 + 0x2c) = fVar8 * fVar13 + *(float *)(puVar72 + 0x2c);
        *(float *)(puVar71 + 0x20) = *(float *)(puVar71 + 0x20) + fVar70 * fVar4 * fVar3;
        *(float *)(puVar71 + 0x24) = fVar9 * fVar5 * fVar3 + *(float *)(puVar71 + 0x24);
        *(float *)(puVar71 + 0x28) = fVar10 * fVar6 * fVar3 + *(float *)(puVar71 + 0x28);
        *(float *)(puVar71 + 0x2c) = fVar11 * fVar12 + *(float *)(puVar71 + 0x2c);
        fVar3 = fVar3 + local_a10[1];
        goto LAB_00d8611e;
      }
LAB_00d865ea:
      fVar3 = fVar57 * param_3[7];
      if (fVar57 * param_3[7] < fVar69) {
        fVar3 = fVar69;
      }
      fVar57 = *(float *)(puVar72 + 0x30);
      fVar68 = *(float *)(puVar72 + 0x34);
      fVar69 = *(float *)(puVar72 + 0x38);
      fVar12 = *(float *)(puVar72 + 0x3c) * fVar3;
      fVar4 = *(float *)(puVar71 + 0x30);
      fVar5 = *(float *)(puVar71 + 0x34);
      fVar6 = *(float *)(puVar71 + 0x38);
      fVar13 = *(float *)(puVar71 + 0x3c) * fVar3;
      fVar7 = param_3[1];
      fVar64 = param_3[2];
      fVar8 = param_3[3];
      fVar70 = *param_3;
      fVar9 = param_3[1];
      fVar10 = param_3[2];
      fVar11 = param_3[3];
      *(float *)(puVar72 + 0x10) = *param_3 * fVar12 + *(float *)(puVar72 + 0x10);
      *(float *)(puVar72 + 0x14) = fVar12 * fVar7 + *(float *)(puVar72 + 0x14);
      *(float *)(puVar72 + 0x18) = fVar12 * fVar64 + *(float *)(puVar72 + 0x18);
      *(float *)(puVar72 + 0x1c) = fVar12 * fVar8 + *(float *)(puVar72 + 0x1c);
      *(float *)(puVar71 + 0x10) = *(float *)(puVar71 + 0x10) - fVar70 * fVar13;
      *(float *)(puVar71 + 0x14) = *(float *)(puVar71 + 0x14) - fVar13 * fVar9;
      *(float *)(puVar71 + 0x18) = *(float *)(puVar71 + 0x18) - fVar13 * fVar10;
      *(float *)(puVar71 + 0x1c) = *(float *)(puVar71 + 0x1c) - fVar13 * fVar11;
      fVar7 = param_3[5];
      fVar64 = param_3[6];
      fVar8 = param_3[7];
      fVar70 = param_3[8];
      fVar9 = param_3[9];
      fVar10 = param_3[10];
      fVar11 = param_3[0xb];
      *(float *)(puVar72 + 0x20) = *(float *)(puVar72 + 0x20) + param_3[4] * fVar57 * fVar3;
      *(float *)(puVar72 + 0x24) = fVar7 * fVar68 * fVar3 + *(float *)(puVar72 + 0x24);
      *(float *)(puVar72 + 0x28) = fVar64 * fVar69 * fVar3 + *(float *)(puVar72 + 0x28);
      *(float *)(puVar72 + 0x2c) = fVar8 * fVar12 + *(float *)(puVar72 + 0x2c);
      *(float *)(puVar71 + 0x20) = *(float *)(puVar71 + 0x20) + fVar70 * fVar4 * fVar3;
      *(float *)(puVar71 + 0x24) = *(float *)(puVar71 + 0x24) + fVar9 * fVar5 * fVar3;
      *(float *)(puVar71 + 0x28) = *(float *)(puVar71 + 0x28) + fVar10 * fVar6 * fVar3;
      *(float *)(puVar71 + 0x2c) = *(float *)(puVar71 + 0x2c) + fVar11 * fVar13;
      *local_a10 = fVar3 + *local_a10;
    }
    else {
      if (fVar3 <= -local_a10[1]) goto LAB_00d865ea;
      fVar57 = *(float *)(puVar72 + 0x30);
      fVar69 = *(float *)(puVar72 + 0x34);
      fVar4 = *(float *)(puVar72 + 0x38);
      fVar13 = *(float *)(puVar72 + 0x3c) * fVar68;
      fVar5 = *(float *)(puVar71 + 0x30);
      fVar6 = *(float *)(puVar71 + 0x34);
      fVar7 = *(float *)(puVar71 + 0x38);
      fVar14 = *(float *)(puVar71 + 0x3c) * fVar68;
      fVar64 = param_3[1];
      fVar8 = param_3[2];
      fVar70 = param_3[3];
      fVar9 = *param_3;
      fVar10 = param_3[1];
      fVar11 = param_3[2];
      fVar12 = param_3[3];
      *(float *)(puVar72 + 0x10) = *param_3 * fVar13 + *(float *)(puVar72 + 0x10);
      *(float *)(puVar72 + 0x14) = fVar13 * fVar64 + *(float *)(puVar72 + 0x14);
      *(float *)(puVar72 + 0x18) = fVar13 * fVar8 + *(float *)(puVar72 + 0x18);
      *(float *)(puVar72 + 0x1c) = fVar13 * fVar70 + *(float *)(puVar72 + 0x1c);
      *(float *)(puVar71 + 0x10) = *(float *)(puVar71 + 0x10) - fVar9 * fVar14;
      *(float *)(puVar71 + 0x14) = *(float *)(puVar71 + 0x14) - fVar14 * fVar10;
      *(float *)(puVar71 + 0x18) = *(float *)(puVar71 + 0x18) - fVar14 * fVar11;
      *(float *)(puVar71 + 0x1c) = *(float *)(puVar71 + 0x1c) - fVar14 * fVar12;
      fVar64 = param_3[5];
      fVar8 = param_3[6];
      fVar70 = param_3[7];
      fVar9 = param_3[8];
      fVar10 = param_3[9];
      fVar11 = param_3[10];
      fVar12 = param_3[0xb];
      *(float *)(puVar72 + 0x20) = fVar68 * fVar57 * param_3[4] + *(float *)(puVar72 + 0x20);
      *(float *)(puVar72 + 0x24) = fVar64 * fVar69 * fVar68 + *(float *)(puVar72 + 0x24);
      *(float *)(puVar72 + 0x28) = fVar8 * fVar4 * fVar68 + *(float *)(puVar72 + 0x28);
      *(float *)(puVar72 + 0x2c) = fVar70 * fVar13 + *(float *)(puVar72 + 0x2c);
      *(float *)(puVar71 + 0x20) = fVar68 * fVar5 * fVar9 + *(float *)(puVar71 + 0x20);
      *(float *)(puVar71 + 0x24) = fVar10 * fVar6 * fVar68 + *(float *)(puVar71 + 0x24);
      *(float *)(puVar71 + 0x28) = fVar11 * fVar7 * fVar68 + *(float *)(puVar71 + 0x28);
      *(float *)(puVar71 + 0x2c) = fVar12 * fVar14 + *(float *)(puVar71 + 0x2c);
      *local_a10 = fVar68 + *local_a10;
      fVar57 = *(float *)(puVar72 + 0x30);
      fVar68 = *(float *)(puVar72 + 0x34);
      fVar69 = *(float *)(puVar72 + 0x38);
      fVar12 = *(float *)(puVar72 + 0x3c) * fVar3;
      fVar4 = *(float *)(puVar71 + 0x30);
      fVar5 = *(float *)(puVar71 + 0x34);
      fVar6 = *(float *)(puVar71 + 0x38);
      fVar13 = *(float *)(puVar71 + 0x3c) * fVar3;
      fVar7 = param_3[0xd];
      fVar64 = param_3[0xe];
      fVar8 = param_3[0xf];
      fVar70 = param_3[0xc];
      fVar9 = param_3[0xd];
      fVar10 = param_3[0xe];
      fVar11 = param_3[0xf];
      *(float *)(puVar72 + 0x10) = fVar12 * param_3[0xc] + *(float *)(puVar72 + 0x10);
      *(float *)(puVar72 + 0x14) = fVar7 * fVar12 + *(float *)(puVar72 + 0x14);
      *(float *)(puVar72 + 0x18) = fVar64 * fVar12 + *(float *)(puVar72 + 0x18);
      *(float *)(puVar72 + 0x1c) = fVar8 * fVar12 + *(float *)(puVar72 + 0x1c);
      *(float *)(puVar71 + 0x10) = *(float *)(puVar71 + 0x10) - fVar13 * fVar70;
      *(float *)(puVar71 + 0x14) = *(float *)(puVar71 + 0x14) - fVar9 * fVar13;
      *(float *)(puVar71 + 0x18) = *(float *)(puVar71 + 0x18) - fVar10 * fVar13;
      *(float *)(puVar71 + 0x1c) = *(float *)(puVar71 + 0x1c) - fVar11 * fVar13;
      fVar7 = param_3[0x11];
      fVar64 = param_3[0x12];
      fVar8 = param_3[0x13];
      fVar70 = param_3[0x14];
      fVar9 = param_3[0x15];
      fVar10 = param_3[0x16];
      fVar11 = param_3[0x17];
      *(float *)(puVar72 + 0x20) = fVar57 * fVar3 * param_3[0x10] + *(float *)(puVar72 + 0x20);
      *(float *)(puVar72 + 0x24) = fVar7 * fVar68 * fVar3 + *(float *)(puVar72 + 0x24);
      *(float *)(puVar72 + 0x28) = fVar64 * fVar69 * fVar3 + *(float *)(puVar72 + 0x28);
      *(float *)(puVar72 + 0x2c) = fVar8 * fVar12 + *(float *)(puVar72 + 0x2c);
      *(float *)(puVar71 + 0x20) = fVar3 * fVar4 * fVar70 + *(float *)(puVar71 + 0x20);
      *(float *)(puVar71 + 0x24) = *(float *)(puVar71 + 0x24) + fVar9 * fVar5 * fVar3;
      *(float *)(puVar71 + 0x28) = *(float *)(puVar71 + 0x28) + fVar10 * fVar6 * fVar3;
      *(float *)(puVar71 + 0x2c) = fVar11 * fVar13 + *(float *)(puVar71 + 0x2c);
      fVar3 = fVar3 + local_a10[1];
LAB_00d8611e:
      local_a10[1] = fVar3;
    }
    pfVar67 = local_a10 + 2;
    pfVar63 = param_3 + 0x1c;
    if (*(char *)pfVar63 == '\x18') {
      fVar57 = param_3[0x1f] -
               ((*(float *)(puVar72 + 0x18) - *(float *)(puVar71 + 0x18)) * param_3[0x1e] +
                *(float *)(puVar71 + 0x28) * param_3[0x26] +
                *(float *)(puVar72 + 0x28) * param_3[0x22] +
               *(float *)(puVar71 + 0x24) * param_3[0x25] +
               *(float *)(puVar72 + 0x24) * param_3[0x21] +
               (*(float *)(puVar72 + 0x14) - *(float *)(puVar71 + 0x14)) * param_3[0x1d] +
               *(float *)(puVar71 + 0x20) * param_3[0x24] +
               *(float *)(puVar72 + 0x20) * param_3[0x20] +
               *pfVar63 * (*(float *)(puVar72 + 0x10) - *(float *)(puVar71 + 0x10)));
      fVar4 = param_3[0x2b] -
              (*(float *)(puVar71 + 0x28) * param_3[0x32] +
               *(float *)(puVar72 + 0x28) * param_3[0x2e] +
               param_3[0x2a] * (*(float *)(puVar72 + 0x18) - *(float *)(puVar71 + 0x18)) +
              *(float *)(puVar72 + 0x24) * param_3[0x2d] +
              *(float *)(puVar71 + 0x24) * param_3[0x31] +
              param_3[0x29] * (*(float *)(puVar72 + 0x14) - *(float *)(puVar71 + 0x14)) +
              *(float *)(puVar71 + 0x20) * param_3[0x30] +
              *(float *)(puVar72 + 0x20) * param_3[0x2c] +
              param_3[0x28] * (*(float *)(puVar72 + 0x10) - *(float *)(puVar71 + 0x10)));
      fVar68 = fVar4 * param_3[0x34] + param_3[0x27] * fVar57;
      fVar3 = param_3[0x33] * fVar4 + fVar57 * param_3[0x34];
      fVar69 = -*pfVar67;
      if (fVar68 <= fVar69) {
        fVar3 = param_3[0x2f] * fVar4;
        if (-local_a10[3] < fVar3) {
          fVar57 = *(float *)(puVar72 + 0x30);
          fVar68 = *(float *)(puVar72 + 0x34);
          fVar69 = *(float *)(puVar72 + 0x38);
          fVar13 = *(float *)(puVar72 + 0x3c) * fVar3;
          fVar4 = *(float *)(puVar71 + 0x30);
          fVar5 = *(float *)(puVar71 + 0x34);
          fVar6 = *(float *)(puVar71 + 0x38);
          fVar12 = *(float *)(puVar71 + 0x3c) * fVar3;
          fVar7 = param_3[0x29];
          fVar64 = param_3[0x2a];
          fVar8 = param_3[0x2b];
          fVar70 = param_3[0x28];
          fVar9 = param_3[0x29];
          fVar10 = param_3[0x2a];
          fVar11 = param_3[0x2b];
          *(float *)(puVar72 + 0x10) = fVar13 * param_3[0x28] + *(float *)(puVar72 + 0x10);
          *(float *)(puVar72 + 0x14) = fVar13 * fVar7 + *(float *)(puVar72 + 0x14);
          *(float *)(puVar72 + 0x18) = fVar13 * fVar64 + *(float *)(puVar72 + 0x18);
          *(float *)(puVar72 + 0x1c) = fVar13 * fVar8 + *(float *)(puVar72 + 0x1c);
          *(float *)(puVar71 + 0x10) = *(float *)(puVar71 + 0x10) - fVar12 * fVar70;
          *(float *)(puVar71 + 0x14) = *(float *)(puVar71 + 0x14) - fVar12 * fVar9;
          *(float *)(puVar71 + 0x18) = *(float *)(puVar71 + 0x18) - fVar12 * fVar10;
          *(float *)(puVar71 + 0x1c) = *(float *)(puVar71 + 0x1c) - fVar12 * fVar11;
          fVar7 = param_3[0x2d];
          fVar64 = param_3[0x2e];
          fVar8 = param_3[0x2f];
          fVar70 = param_3[0x30];
          fVar9 = param_3[0x31];
          fVar10 = param_3[0x32];
          fVar11 = param_3[0x33];
          *(float *)(puVar72 + 0x20) = fVar3 * fVar57 * param_3[0x2c] + *(float *)(puVar72 + 0x20);
          *(float *)(puVar72 + 0x24) = fVar7 * fVar68 * fVar3 + *(float *)(puVar72 + 0x24);
          *(float *)(puVar72 + 0x28) = fVar64 * fVar69 * fVar3 + *(float *)(puVar72 + 0x28);
          *(float *)(puVar72 + 0x2c) = fVar8 * fVar13 + *(float *)(puVar72 + 0x2c);
          *(float *)(puVar71 + 0x20) = fVar70 * fVar4 * fVar3 + *(float *)(puVar71 + 0x20);
          *(float *)(puVar71 + 0x24) = fVar9 * fVar5 * fVar3 + *(float *)(puVar71 + 0x24);
          *(float *)(puVar71 + 0x28) = fVar10 * fVar6 * fVar3 + *(float *)(puVar71 + 0x28);
          *(float *)(puVar71 + 0x2c) = fVar11 * fVar12 + *(float *)(puVar71 + 0x2c);
          fVar3 = fVar3 + local_a10[3];
          goto LAB_00d86966;
        }
LAB_00d86983:
        fVar3 = fVar57 * param_3[0x23];
        if (fVar57 * param_3[0x23] < fVar69) {
          fVar3 = fVar69;
        }
        fVar57 = *(float *)(puVar72 + 0x30);
        fVar68 = *(float *)(puVar72 + 0x34);
        fVar69 = *(float *)(puVar72 + 0x38);
        fVar12 = *(float *)(puVar72 + 0x3c) * fVar3;
        fVar4 = *(float *)(puVar71 + 0x30);
        fVar5 = *(float *)(puVar71 + 0x34);
        fVar6 = *(float *)(puVar71 + 0x38);
        fVar13 = *(float *)(puVar71 + 0x3c) * fVar3;
        fVar7 = param_3[0x1d];
        fVar64 = param_3[0x1e];
        fVar8 = param_3[0x1f];
        fVar70 = *pfVar63;
        fVar9 = param_3[0x1d];
        fVar10 = param_3[0x1e];
        fVar11 = param_3[0x1f];
        *(float *)(puVar72 + 0x10) = *pfVar63 * fVar12 + *(float *)(puVar72 + 0x10);
        *(float *)(puVar72 + 0x14) = fVar12 * fVar7 + *(float *)(puVar72 + 0x14);
        *(float *)(puVar72 + 0x18) = fVar12 * fVar64 + *(float *)(puVar72 + 0x18);
        *(float *)(puVar72 + 0x1c) = fVar12 * fVar8 + *(float *)(puVar72 + 0x1c);
        *(float *)(puVar71 + 0x10) = *(float *)(puVar71 + 0x10) - fVar70 * fVar13;
        *(float *)(puVar71 + 0x14) = *(float *)(puVar71 + 0x14) - fVar13 * fVar9;
        *(float *)(puVar71 + 0x18) = *(float *)(puVar71 + 0x18) - fVar13 * fVar10;
        *(float *)(puVar71 + 0x1c) = *(float *)(puVar71 + 0x1c) - fVar13 * fVar11;
        fVar7 = param_3[0x21];
        fVar64 = param_3[0x22];
        fVar8 = param_3[0x23];
        fVar70 = param_3[0x24];
        fVar9 = param_3[0x25];
        fVar10 = param_3[0x26];
        fVar11 = param_3[0x27];
        *(float *)(puVar72 + 0x20) = fVar57 * fVar3 * param_3[0x20] + *(float *)(puVar72 + 0x20);
        *(float *)(puVar72 + 0x24) = fVar7 * fVar68 * fVar3 + *(float *)(puVar72 + 0x24);
        *(float *)(puVar72 + 0x28) = fVar64 * fVar69 * fVar3 + *(float *)(puVar72 + 0x28);
        *(float *)(puVar72 + 0x2c) = fVar8 * fVar12 + *(float *)(puVar72 + 0x2c);
        *(float *)(puVar71 + 0x20) = fVar70 * fVar4 * fVar3 + *(float *)(puVar71 + 0x20);
        *(float *)(puVar71 + 0x24) = *(float *)(puVar71 + 0x24) + fVar9 * fVar5 * fVar3;
        *(float *)(puVar71 + 0x28) = *(float *)(puVar71 + 0x28) + fVar10 * fVar6 * fVar3;
        *(float *)(puVar71 + 0x2c) = *(float *)(puVar71 + 0x2c) + fVar11 * fVar13;
        *pfVar67 = fVar3 + *pfVar67;
      }
      else {
        if (fVar3 <= -local_a10[3]) goto LAB_00d86983;
        fVar57 = *(float *)(puVar72 + 0x30);
        fVar69 = *(float *)(puVar72 + 0x34);
        fVar4 = *(float *)(puVar72 + 0x38);
        fVar13 = *(float *)(puVar72 + 0x3c) * fVar68;
        fVar5 = *(float *)(puVar71 + 0x30);
        fVar6 = *(float *)(puVar71 + 0x34);
        fVar7 = *(float *)(puVar71 + 0x38);
        fVar14 = *(float *)(puVar71 + 0x3c) * fVar68;
        fVar64 = param_3[0x1d];
        fVar8 = param_3[0x1e];
        fVar70 = param_3[0x1f];
        fVar9 = *pfVar63;
        fVar10 = param_3[0x1d];
        fVar11 = param_3[0x1e];
        fVar12 = param_3[0x1f];
        *(float *)(puVar72 + 0x10) = *pfVar63 * fVar13 + *(float *)(puVar72 + 0x10);
        *(float *)(puVar72 + 0x14) = fVar13 * fVar64 + *(float *)(puVar72 + 0x14);
        *(float *)(puVar72 + 0x18) = fVar13 * fVar8 + *(float *)(puVar72 + 0x18);
        *(float *)(puVar72 + 0x1c) = fVar13 * fVar70 + *(float *)(puVar72 + 0x1c);
        *(float *)(puVar71 + 0x10) = *(float *)(puVar71 + 0x10) - fVar9 * fVar14;
        *(float *)(puVar71 + 0x14) = *(float *)(puVar71 + 0x14) - fVar14 * fVar10;
        *(float *)(puVar71 + 0x18) = *(float *)(puVar71 + 0x18) - fVar14 * fVar11;
        *(float *)(puVar71 + 0x1c) = *(float *)(puVar71 + 0x1c) - fVar14 * fVar12;
        fVar64 = param_3[0x21];
        fVar8 = param_3[0x22];
        fVar70 = param_3[0x23];
        fVar9 = param_3[0x24];
        fVar10 = param_3[0x25];
        fVar11 = param_3[0x26];
        fVar12 = param_3[0x27];
        *(float *)(puVar72 + 0x20) = fVar57 * fVar68 * param_3[0x20] + *(float *)(puVar72 + 0x20);
        *(float *)(puVar72 + 0x24) = fVar64 * fVar69 * fVar68 + *(float *)(puVar72 + 0x24);
        *(float *)(puVar72 + 0x28) = fVar8 * fVar4 * fVar68 + *(float *)(puVar72 + 0x28);
        *(float *)(puVar72 + 0x2c) = fVar70 * fVar13 + *(float *)(puVar72 + 0x2c);
        *(float *)(puVar71 + 0x20) = fVar68 * fVar5 * fVar9 + *(float *)(puVar71 + 0x20);
        *(float *)(puVar71 + 0x24) = fVar10 * fVar6 * fVar68 + *(float *)(puVar71 + 0x24);
        *(float *)(puVar71 + 0x28) = fVar11 * fVar7 * fVar68 + *(float *)(puVar71 + 0x28);
        *(float *)(puVar71 + 0x2c) = fVar12 * fVar14 + *(float *)(puVar71 + 0x2c);
        *pfVar67 = fVar68 + *pfVar67;
        fVar57 = *(float *)(puVar72 + 0x30);
        fVar68 = *(float *)(puVar72 + 0x34);
        fVar69 = *(float *)(puVar72 + 0x38);
        fVar12 = *(float *)(puVar72 + 0x3c) * fVar3;
        fVar4 = *(float *)(puVar71 + 0x30);
        fVar5 = *(float *)(puVar71 + 0x34);
        fVar6 = *(float *)(puVar71 + 0x38);
        fVar13 = *(float *)(puVar71 + 0x3c) * fVar3;
        fVar7 = param_3[0x29];
        fVar64 = param_3[0x2a];
        fVar8 = param_3[0x2b];
        fVar70 = param_3[0x28];
        fVar9 = param_3[0x29];
        fVar10 = param_3[0x2a];
        fVar11 = param_3[0x2b];
        *(float *)(puVar72 + 0x10) = fVar12 * param_3[0x28] + *(float *)(puVar72 + 0x10);
        *(float *)(puVar72 + 0x14) = fVar7 * fVar12 + *(float *)(puVar72 + 0x14);
        *(float *)(puVar72 + 0x18) = fVar64 * fVar12 + *(float *)(puVar72 + 0x18);
        *(float *)(puVar72 + 0x1c) = fVar8 * fVar12 + *(float *)(puVar72 + 0x1c);
        *(float *)(puVar71 + 0x10) = *(float *)(puVar71 + 0x10) - fVar13 * fVar70;
        *(float *)(puVar71 + 0x14) = *(float *)(puVar71 + 0x14) - fVar9 * fVar13;
        *(float *)(puVar71 + 0x18) = *(float *)(puVar71 + 0x18) - fVar10 * fVar13;
        *(float *)(puVar71 + 0x1c) = *(float *)(puVar71 + 0x1c) - fVar11 * fVar13;
        fVar7 = param_3[0x2d];
        fVar64 = param_3[0x2e];
        fVar8 = param_3[0x2f];
        fVar70 = param_3[0x30];
        fVar9 = param_3[0x31];
        fVar10 = param_3[0x32];
        fVar11 = param_3[0x33];
        *(float *)(puVar72 + 0x20) = fVar57 * fVar3 * param_3[0x2c] + *(float *)(puVar72 + 0x20);
        *(float *)(puVar72 + 0x24) = fVar7 * fVar68 * fVar3 + *(float *)(puVar72 + 0x24);
        *(float *)(puVar72 + 0x28) = fVar64 * fVar69 * fVar3 + *(float *)(puVar72 + 0x28);
        *(float *)(puVar72 + 0x2c) = fVar8 * fVar12 + *(float *)(puVar72 + 0x2c);
        *(float *)(puVar71 + 0x20) = fVar70 * fVar4 * fVar3 + *(float *)(puVar71 + 0x20);
        *(float *)(puVar71 + 0x24) = *(float *)(puVar71 + 0x24) + fVar9 * fVar5 * fVar3;
        *(float *)(puVar71 + 0x28) = *(float *)(puVar71 + 0x28) + fVar10 * fVar6 * fVar3;
        *(float *)(puVar71 + 0x2c) = fVar11 * fVar13 + *(float *)(puVar71 + 0x2c);
        fVar3 = fVar3 + local_a10[3];
LAB_00d86966:
        local_a10[3] = fVar3;
      }
      local_a10 = local_a10 + 4;
      param_3 = param_3 + 0x38;
      pfVar63 = param_3;
      pfVar67 = local_a10;
      if (*(char *)param_3 == '\x1b') goto switchD_00d855cc_caseD_1b;
    }
    goto LAB_00d855c0;
  case 0x1a:
switchD_00d855cc_caseD_1a:
    fVar3 = param_3[3] -
            ((*(float *)(puVar72 + 0x18) - *(float *)(puVar71 + 0x18)) * param_3[2] +
             *(float *)(puVar71 + 0x28) * param_3[10] + *(float *)(puVar72 + 0x28) * param_3[6] +
            *(float *)(puVar71 + 0x24) * param_3[9] + *(float *)(puVar72 + 0x24) * param_3[5] +
            (*(float *)(puVar72 + 0x14) - *(float *)(puVar71 + 0x14)) * param_3[1] +
            *(float *)(puVar71 + 0x20) * param_3[8] + *(float *)(puVar72 + 0x20) * param_3[4] +
            *param_3 * (*(float *)(puVar72 + 0x10) - *(float *)(puVar71 + 0x10)));
    fVar69 = param_3[0xf] -
             (*(float *)(puVar71 + 0x28) * param_3[0x16] +
              *(float *)(puVar72 + 0x28) * param_3[0x12] +
              param_3[0xe] * (*(float *)(puVar72 + 0x18) - *(float *)(puVar71 + 0x18)) +
             *(float *)(puVar72 + 0x24) * param_3[0x11] + *(float *)(puVar71 + 0x24) * param_3[0x15]
             + param_3[0xd] * (*(float *)(puVar72 + 0x14) - *(float *)(puVar71 + 0x14)) +
             *(float *)(puVar71 + 0x20) * param_3[0x14] + *(float *)(puVar72 + 0x20) * param_3[0x10]
             + (*(float *)(puVar72 + 0x10) - *(float *)(puVar71 + 0x10)) * param_3[0xc]);
    fVar57 = param_3[0x19];
    fVar68 = param_3[0x18] * fVar69 + param_3[0xb] * fVar3;
    fVar3 = param_3[0x17] * fVar69 + param_3[0x18] * fVar3;
    fVar69 = fVar68 * fVar68 + fVar3 * fVar3;
    if (fVar69 <= fVar57 * fVar57) {
      fVar57 = 1.0;
    }
    else {
      fVar4 = fVar69 * 0.5;
      fVar69 = (float)(0x5f375a86U - ((int)fVar69 >> 1) & (int)fVar69 + 0x7f800000 >> 0x1f);
      fVar69 = fVar69 * 1.5 - fVar69 * fVar4 * fVar69 * fVar69;
      fVar69 = fVar69 * 1.5 - fVar69 * fVar4 * fVar69 * fVar69;
      fVar57 = (fVar69 * 1.5 - fVar69 * fVar69 * fVar69 * fVar4) * fVar57;
      fVar68 = fVar57 * fVar68;
      fVar3 = fVar57 * fVar3;
    }
    local_a10[2] = fVar57;
    fVar57 = *(float *)(puVar72 + 0x30);
    fVar69 = *(float *)(puVar72 + 0x34);
    fVar4 = *(float *)(puVar72 + 0x38);
    fVar13 = *(float *)(puVar72 + 0x3c) * fVar68;
    fVar5 = *(float *)(puVar71 + 0x30);
    fVar6 = *(float *)(puVar71 + 0x34);
    fVar7 = *(float *)(puVar71 + 0x38);
    fVar14 = *(float *)(puVar71 + 0x3c) * fVar68;
    fVar64 = param_3[1];
    fVar8 = param_3[2];
    fVar70 = param_3[3];
    fVar9 = *param_3;
    fVar10 = param_3[1];
    fVar11 = param_3[2];
    fVar12 = param_3[3];
    *(float *)(puVar72 + 0x10) = fVar13 * *param_3 + *(float *)(puVar72 + 0x10);
    *(float *)(puVar72 + 0x14) = fVar13 * fVar64 + *(float *)(puVar72 + 0x14);
    *(float *)(puVar72 + 0x18) = fVar13 * fVar8 + *(float *)(puVar72 + 0x18);
    *(float *)(puVar72 + 0x1c) = fVar13 * fVar70 + *(float *)(puVar72 + 0x1c);
    *(float *)(puVar71 + 0x10) = *(float *)(puVar71 + 0x10) - fVar14 * fVar9;
    *(float *)(puVar71 + 0x14) = *(float *)(puVar71 + 0x14) - fVar14 * fVar10;
    *(float *)(puVar71 + 0x18) = *(float *)(puVar71 + 0x18) - fVar14 * fVar11;
    *(float *)(puVar71 + 0x1c) = *(float *)(puVar71 + 0x1c) - fVar14 * fVar12;
    fVar64 = param_3[5];
    fVar8 = param_3[6];
    fVar70 = param_3[7];
    fVar9 = param_3[8];
    fVar10 = param_3[9];
    fVar11 = param_3[10];
    fVar12 = param_3[0xb];
    *(float *)(puVar72 + 0x20) = *(float *)(puVar72 + 0x20) + param_3[4] * fVar68 * fVar57;
    *(float *)(puVar72 + 0x24) = fVar64 * fVar69 * fVar68 + *(float *)(puVar72 + 0x24);
    *(float *)(puVar72 + 0x28) = fVar8 * fVar4 * fVar68 + *(float *)(puVar72 + 0x28);
    *(float *)(puVar72 + 0x2c) = fVar70 * fVar13 + *(float *)(puVar72 + 0x2c);
    *(float *)(puVar71 + 0x20) = *(float *)(puVar71 + 0x20) + fVar68 * fVar5 * fVar9;
    *(float *)(puVar71 + 0x24) = fVar10 * fVar6 * fVar68 + *(float *)(puVar71 + 0x24);
    *(float *)(puVar71 + 0x28) = fVar11 * fVar7 * fVar68 + *(float *)(puVar71 + 0x28);
    *(float *)(puVar71 + 0x2c) = fVar12 * fVar14 + *(float *)(puVar71 + 0x2c);
    *local_a10 = fVar68 + *local_a10;
    fVar57 = *(float *)(puVar72 + 0x30);
    fVar68 = *(float *)(puVar72 + 0x34);
    fVar69 = *(float *)(puVar72 + 0x38);
    fVar12 = *(float *)(puVar72 + 0x3c) * fVar3;
    fVar4 = *(float *)(puVar71 + 0x30);
    fVar5 = *(float *)(puVar71 + 0x34);
    fVar6 = *(float *)(puVar71 + 0x38);
    fVar13 = *(float *)(puVar71 + 0x3c) * fVar3;
    fVar7 = param_3[0xd];
    fVar64 = param_3[0xe];
    fVar8 = param_3[0xf];
    fVar70 = param_3[0xc];
    fVar9 = param_3[0xd];
    fVar10 = param_3[0xe];
    fVar11 = param_3[0xf];
    *(float *)(puVar72 + 0x10) = fVar12 * param_3[0xc] + *(float *)(puVar72 + 0x10);
    *(float *)(puVar72 + 0x14) = fVar12 * fVar7 + *(float *)(puVar72 + 0x14);
    cVar56 = *(char *)(param_3 + 0x1c);
    *(float *)(puVar72 + 0x18) = fVar12 * fVar64 + *(float *)(puVar72 + 0x18);
    *(float *)(puVar72 + 0x1c) = fVar12 * fVar8 + *(float *)(puVar72 + 0x1c);
    *(float *)(puVar71 + 0x10) = *(float *)(puVar71 + 0x10) - fVar13 * fVar70;
    *(float *)(puVar71 + 0x14) = *(float *)(puVar71 + 0x14) - fVar13 * fVar9;
    *(float *)(puVar71 + 0x18) = *(float *)(puVar71 + 0x18) - fVar13 * fVar10;
    *(float *)(puVar71 + 0x1c) = *(float *)(puVar71 + 0x1c) - fVar13 * fVar11;
    fVar7 = param_3[0x11];
    fVar64 = param_3[0x12];
    fVar8 = param_3[0x13];
    fVar70 = param_3[0x14];
    fVar9 = param_3[0x15];
    fVar10 = param_3[0x16];
    fVar11 = param_3[0x17];
    *(float *)(puVar72 + 0x20) = fVar57 * fVar3 * param_3[0x10] + *(float *)(puVar72 + 0x20);
    *(float *)(puVar72 + 0x24) = fVar7 * fVar68 * fVar3 + *(float *)(puVar72 + 0x24);
    *(float *)(puVar72 + 0x28) = fVar64 * fVar69 * fVar3 + *(float *)(puVar72 + 0x28);
    *(float *)(puVar72 + 0x2c) = fVar8 * fVar12 + *(float *)(puVar72 + 0x2c);
    *(float *)(puVar71 + 0x20) = fVar3 * fVar4 * fVar70 + *(float *)(puVar71 + 0x20);
    *(float *)(puVar71 + 0x24) = fVar9 * fVar5 * fVar3 + *(float *)(puVar71 + 0x24);
    *(float *)(puVar71 + 0x28) = fVar10 * fVar6 * fVar3 + *(float *)(puVar71 + 0x28);
    *(float *)(puVar71 + 0x2c) = fVar11 * fVar13 + *(float *)(puVar71 + 0x2c);
    local_a10[1] = fVar3 + local_a10[1];
    local_a10 = local_a10 + 3;
    param_3 = param_3 + 0x1c;
    goto joined_r0x00d87e40;
  case 0x1b:
    goto switchD_00d855cc_caseD_1b;
  case 0x1c:
    FUN_00d75420(param_1,param_2,param_3,puVar72,puVar71,local_a10);
    local_a10 = local_a10 + (byte)(&DAT_01ed7650)[*(byte *)param_3];
    pfVar2 = param_3 + 0x14;
    param_3 = param_3 + 0x14;
    if (*(char *)pfVar2 == '\x1b') {
switchD_00d855cc_caseD_1b:
      fVar3 = param_3[3] -
              (*(float *)(puVar72 + 0x28) * param_3[6] + *(float *)(puVar71 + 0x28) * param_3[10] +
               (*(float *)(puVar72 + 0x18) - *(float *)(puVar71 + 0x18)) * param_3[2] +
              param_3[8] * *(float *)(puVar71 + 0x20) + *(float *)(puVar72 + 0x20) * param_3[4] +
              (*(float *)(puVar72 + 0x10) - *(float *)(puVar71 + 0x10)) * *param_3 +
              *(float *)(puVar71 + 0x24) * param_3[9] + *(float *)(puVar72 + 0x24) * param_3[5] +
              (*(float *)(puVar72 + 0x14) - *(float *)(puVar71 + 0x14)) * param_3[1]);
      fVar69 = param_3[0xf] -
               (*(float *)(puVar71 + 0x20) * param_3[0x14] +
                param_3[0x10] * *(float *)(puVar72 + 0x20) +
                (*(float *)(puVar72 + 0x10) - *(float *)(puVar71 + 0x10)) * param_3[0xc] +
                *(float *)(puVar72 + 0x24) * param_3[0x11] +
                *(float *)(puVar71 + 0x24) * param_3[0x15] +
                param_3[0xd] * (*(float *)(puVar72 + 0x14) - *(float *)(puVar71 + 0x14)) +
               *(float *)(puVar71 + 0x28) * param_3[0x16] +
               *(float *)(puVar72 + 0x28) * param_3[0x12] +
               param_3[0xe] * (*(float *)(puVar72 + 0x18) - *(float *)(puVar71 + 0x18)));
      fVar68 = (param_3[0x1f] -
               (param_3[0x1c] * *(float *)(puVar71 + 0x20) +
                param_3[0x18] * *(float *)(puVar72 + 0x20) +
                *(float *)(puVar71 + 0x24) * param_3[0x1d] +
                *(float *)(puVar72 + 0x24) * param_3[0x19] +
               *(float *)(puVar71 + 0x28) * param_3[0x1e] +
               *(float *)(puVar72 + 0x28) * param_3[0x1a])) * param_3[0x1b];
      fVar57 = param_3[0x21];
      fVar4 = fVar69 * param_3[0x20] + param_3[0xb] * fVar3;
      fVar3 = fVar3 * param_3[0x20] + param_3[0x17] * fVar69;
      fVar69 = fVar68 * fVar68 + fVar4 * fVar4 + fVar3 * fVar3;
      if (fVar69 <= fVar57 * fVar57) {
        fVar57 = 1.0;
      }
      else {
        fVar5 = fVar69 * 0.5;
        fVar69 = (float)(0x5f375a86U - ((int)fVar69 >> 1) & (int)fVar69 + 0x7f800000 >> 0x1f);
        fVar69 = fVar69 * 1.5 - fVar69 * fVar5 * fVar69 * fVar69;
        fVar69 = fVar69 * 1.5 - fVar69 * fVar5 * fVar69 * fVar69;
        fVar57 = (fVar69 * 1.5 - fVar69 * fVar69 * fVar69 * fVar5) * fVar57;
        fVar4 = fVar57 * fVar4;
        fVar3 = fVar57 * fVar3;
        fVar68 = fVar68 * fVar57;
      }
      local_a10[3] = fVar57;
      fVar68 = fVar68 * param_3[0x22];
      fVar57 = *(float *)(puVar72 + 0x30);
      fVar69 = *(float *)(puVar72 + 0x34);
      fVar5 = *(float *)(puVar72 + 0x38);
      fVar14 = *(float *)(puVar72 + 0x3c) * fVar4;
      fVar6 = *(float *)(puVar71 + 0x30);
      fVar7 = *(float *)(puVar71 + 0x34);
      fVar64 = *(float *)(puVar71 + 0x38);
      fVar15 = *(float *)(puVar71 + 0x3c) * fVar4;
      fVar8 = param_3[1];
      fVar70 = param_3[2];
      fVar9 = param_3[3];
      fVar10 = *param_3;
      fVar11 = param_3[1];
      fVar12 = param_3[2];
      fVar13 = param_3[3];
      *(float *)(puVar72 + 0x10) = fVar14 * *param_3 + *(float *)(puVar72 + 0x10);
      *(float *)(puVar72 + 0x14) = fVar14 * fVar8 + *(float *)(puVar72 + 0x14);
      *(float *)(puVar72 + 0x18) = fVar14 * fVar70 + *(float *)(puVar72 + 0x18);
      *(float *)(puVar72 + 0x1c) = fVar14 * fVar9 + *(float *)(puVar72 + 0x1c);
      *(float *)(puVar71 + 0x10) = *(float *)(puVar71 + 0x10) - fVar15 * fVar10;
      *(float *)(puVar71 + 0x14) = *(float *)(puVar71 + 0x14) - fVar15 * fVar11;
      *(float *)(puVar71 + 0x18) = *(float *)(puVar71 + 0x18) - fVar15 * fVar12;
      *(float *)(puVar71 + 0x1c) = *(float *)(puVar71 + 0x1c) - fVar15 * fVar13;
      fVar8 = param_3[5];
      fVar70 = param_3[6];
      fVar9 = param_3[7];
      fVar10 = param_3[8];
      fVar11 = param_3[9];
      fVar12 = param_3[10];
      fVar13 = param_3[0xb];
      *(float *)(puVar72 + 0x20) = *(float *)(puVar72 + 0x20) + param_3[4] * fVar4 * fVar57;
      *(float *)(puVar72 + 0x24) = fVar8 * fVar69 * fVar4 + *(float *)(puVar72 + 0x24);
      *(float *)(puVar72 + 0x28) = fVar70 * fVar5 * fVar4 + *(float *)(puVar72 + 0x28);
      *(float *)(puVar72 + 0x2c) = fVar9 * fVar14 + *(float *)(puVar72 + 0x2c);
      *(float *)(puVar71 + 0x20) = *(float *)(puVar71 + 0x20) + fVar10 * fVar6 * fVar4;
      *(float *)(puVar71 + 0x24) = fVar11 * fVar7 * fVar4 + *(float *)(puVar71 + 0x24);
      *(float *)(puVar71 + 0x28) = fVar12 * fVar64 * fVar4 + *(float *)(puVar71 + 0x28);
      *(float *)(puVar71 + 0x2c) = fVar13 * fVar15 + *(float *)(puVar71 + 0x2c);
      *local_a10 = *local_a10 + fVar4;
      fVar57 = *(float *)(puVar72 + 0x30);
      fVar69 = *(float *)(puVar72 + 0x34);
      fVar4 = *(float *)(puVar72 + 0x38);
      fVar13 = *(float *)(puVar72 + 0x3c) * fVar3;
      fVar5 = *(float *)(puVar71 + 0x30);
      fVar6 = *(float *)(puVar71 + 0x34);
      fVar7 = *(float *)(puVar71 + 0x38);
      fVar14 = *(float *)(puVar71 + 0x3c) * fVar3;
      fVar64 = param_3[0xd];
      fVar8 = param_3[0xe];
      fVar70 = param_3[0xf];
      fVar9 = param_3[0xc];
      fVar10 = param_3[0xd];
      fVar11 = param_3[0xe];
      fVar12 = param_3[0xf];
      *(float *)(puVar72 + 0x10) = fVar13 * param_3[0xc] + *(float *)(puVar72 + 0x10);
      *(float *)(puVar72 + 0x14) = fVar13 * fVar64 + *(float *)(puVar72 + 0x14);
      *(float *)(puVar72 + 0x18) = fVar13 * fVar8 + *(float *)(puVar72 + 0x18);
      *(float *)(puVar72 + 0x1c) = fVar13 * fVar70 + *(float *)(puVar72 + 0x1c);
      *(float *)(puVar71 + 0x10) = *(float *)(puVar71 + 0x10) - fVar14 * fVar9;
      *(float *)(puVar71 + 0x14) = *(float *)(puVar71 + 0x14) - fVar14 * fVar10;
      *(float *)(puVar71 + 0x18) = *(float *)(puVar71 + 0x18) - fVar14 * fVar11;
      *(float *)(puVar71 + 0x1c) = *(float *)(puVar71 + 0x1c) - fVar14 * fVar12;
      fVar64 = param_3[0x11];
      fVar8 = param_3[0x12];
      fVar70 = param_3[0x13];
      fVar9 = param_3[0x14];
      fVar10 = param_3[0x15];
      fVar11 = param_3[0x16];
      fVar12 = param_3[0x17];
      *(float *)(puVar72 + 0x20) = *(float *)(puVar72 + 0x20) + fVar57 * fVar3 * param_3[0x10];
      *(float *)(puVar72 + 0x24) = fVar64 * fVar69 * fVar3 + *(float *)(puVar72 + 0x24);
      *(float *)(puVar72 + 0x28) = fVar8 * fVar4 * fVar3 + *(float *)(puVar72 + 0x28);
      *(float *)(puVar72 + 0x2c) = fVar70 * fVar13 + *(float *)(puVar72 + 0x2c);
      *(float *)(puVar71 + 0x20) = fVar9 * fVar5 * fVar3 + *(float *)(puVar71 + 0x20);
      *(float *)(puVar71 + 0x24) = fVar10 * fVar6 * fVar3 + *(float *)(puVar71 + 0x24);
      *(float *)(puVar71 + 0x28) = fVar11 * fVar7 * fVar3 + *(float *)(puVar71 + 0x28);
      *(float *)(puVar71 + 0x2c) = fVar12 * fVar14 + *(float *)(puVar71 + 0x2c);
      local_a10[1] = fVar3 + local_a10[1];
      fVar57 = *(float *)(puVar71 + 0x30);
      fVar3 = *(float *)(puVar71 + 0x34);
      fVar69 = *(float *)(puVar71 + 0x38);
      cVar56 = *(char *)(param_3 + 0x24);
      fVar4 = *(float *)(puVar71 + 0x3c);
      fVar5 = param_3[0x19];
      fVar6 = param_3[0x1a];
      fVar7 = param_3[0x1b];
      fVar64 = param_3[0x1c];
      fVar8 = param_3[0x1d];
      fVar70 = param_3[0x1e];
      fVar9 = param_3[0x1f];
      *(float *)(puVar72 + 0x20) =
           *(float *)(puVar72 + 0x20) + fVar68 * *(float *)(puVar72 + 0x30) * param_3[0x18];
      *(float *)(puVar72 + 0x24) =
           fVar5 * *(float *)(puVar72 + 0x34) * fVar68 + *(float *)(puVar72 + 0x24);
      *(float *)(puVar72 + 0x28) =
           fVar6 * *(float *)(puVar72 + 0x38) * fVar68 + *(float *)(puVar72 + 0x28);
      *(float *)(puVar72 + 0x2c) =
           fVar7 * *(float *)(puVar72 + 0x3c) * fVar68 + *(float *)(puVar72 + 0x2c);
      *(float *)(puVar71 + 0x20) = fVar68 * fVar57 * fVar64 + *(float *)(puVar71 + 0x20);
      *(float *)(puVar71 + 0x24) = fVar8 * fVar3 * fVar68 + *(float *)(puVar71 + 0x24);
      *(float *)(puVar71 + 0x28) = fVar70 * fVar69 * fVar68 + *(float *)(puVar71 + 0x28);
      *(float *)(puVar71 + 0x2c) = fVar9 * fVar4 * fVar68 + *(float *)(puVar71 + 0x2c);
      local_a10[2] = fVar68 + local_a10[2];
      local_a10 = local_a10 + 4;
      param_3 = param_3 + 0x24;
joined_r0x00d87e40:
      pfVar63 = param_3;
      pfVar67 = local_a10;
      if (cVar56 == '\x01') {
switchD_00d855cc_caseD_1:
LAB_00d87e49:
        puVar72 = (undefined1 *)((uint)*(ushort *)(param_3 + 1) * 0x80 + param_4);
        puVar71 = (undefined1 *)((uint)*(ushort *)((int)param_3 + 6) * 0x80 + param_4);
switchD_00d855cc_caseD_3:
        pfVar63 = param_3 + 4;
        pfVar67 = local_a10;
      }
    }
    else {
      pfVar63 = param_3;
      pfVar67 = local_a10;
      if (*(char *)pfVar2 == '\x1a') goto switchD_00d855cc_caseD_1a;
    }
    goto LAB_00d855c0;
  case 0x1d:
    fVar57 = param_3[1];
    fVar3 = param_3[2];
    *(float *)(puVar72 + 0x30) = *param_3;
    fVar68 = param_3[3];
    *(float *)(puVar72 + 0x34) = fVar57;
    fVar57 = param_3[4];
    *(float *)(puVar72 + 0x38) = fVar3;
    fVar3 = param_3[5];
    *(float *)(puVar71 + 0x30) = fVar57;
    fVar57 = param_3[7];
    *(float *)(puVar72 + 0x3c) = fVar68;
    fVar68 = param_3[6];
    *(float *)(puVar71 + 0x34) = fVar3;
    *(float *)(puVar71 + 0x38) = fVar68;
    *(float *)(puVar71 + 0x3c) = fVar57;
    puVar72[0x30] = 0;
    pfVar63 = param_3 + 8;
    goto LAB_00d855c0;
  case 0x1e:
    fVar4 = (float)*param_2 * *(float *)(param_1 + 0x30);
    uVar65 = ((uint)puVar71 ^ (uint)puVar72) & -(int)param_3[4] ^ (uint)puVar72;
    fVar57 = *param_3;
    fVar3 = param_3[1];
    fVar68 = param_3[2];
    fVar69 = param_3[3];
    *(float *)(uVar65 + 0x10) = *param_3 + *(float *)(uVar65 + 0x10);
    *(float *)(uVar65 + 0x14) = *(float *)(uVar65 + 0x14) + param_3[1];
    *(float *)(uVar65 + 0x18) = *(float *)(uVar65 + 0x18) + param_3[2];
    *(float *)(uVar65 + 0x1c) = *(float *)(uVar65 + 0x1c) + param_3[3];
    *(float *)(uVar65 + 0x10) = *(float *)(uVar65 + 0x10) + fVar57 * fVar4;
    *(float *)(uVar65 + 0x14) = fVar3 * fVar4 + *(float *)(uVar65 + 0x14);
    *(float *)(uVar65 + 0x18) = fVar68 * fVar4 + *(float *)(uVar65 + 0x18);
    *(float *)(uVar65 + 0x1c) = fVar4 * fVar69 + *(float *)(uVar65 + 0x1c);
    *(float *)(uVar65 + 0x40) = *(float *)(uVar65 + 0x40) + fVar57 * fVar4;
    *(float *)(uVar65 + 0x44) = fVar3 * fVar4 + *(float *)(uVar65 + 0x44);
    *(float *)(uVar65 + 0x48) = fVar68 * fVar4 + *(float *)(uVar65 + 0x48);
    *(float *)(uVar65 + 0x4c) = fVar4 * fVar69 + *(float *)(uVar65 + 0x4c);
    pfVar63 = param_3 + 8;
    goto LAB_00d855c0;
  case 0x1f:
    fVar57 = *(float *)(puVar72 + 0x20);
    fVar3 = param_3[1];
    fVar68 = param_3[2];
    fVar69 = param_3[3];
    fVar4 = *(float *)(puVar72 + 0x24);
    fVar5 = param_3[5];
    fVar6 = param_3[6];
    fVar7 = param_3[7];
    fVar64 = *(float *)(puVar72 + 0x28);
    fVar8 = param_3[9];
    fVar70 = param_3[10];
    fVar9 = param_3[0xb];
    fVar10 = *(float *)(puVar71 + 0x20);
    fVar11 = param_3[0xc];
    fVar12 = param_3[0xd];
    fVar13 = param_3[0xe];
    fVar14 = param_3[0xf];
    fVar15 = *(float *)(puVar71 + 0x24);
    fVar16 = param_3[0x10];
    fVar17 = param_3[0x11];
    fVar18 = param_3[0x12];
    fVar19 = param_3[0x13];
    fVar20 = *(float *)(puVar71 + 0x28);
    fVar21 = param_3[0x14];
    fVar22 = param_3[0x15];
    fVar23 = param_3[0x16];
    fVar24 = param_3[0x17];
    fVar25 = *(float *)(puVar72 + 0x50);
    fVar26 = *param_3;
    fVar27 = param_3[1];
    fVar28 = param_3[2];
    fVar29 = param_3[3];
    fVar30 = *(float *)(puVar72 + 0x54);
    fVar31 = param_3[4];
    fVar32 = param_3[5];
    fVar33 = param_3[6];
    fVar34 = param_3[7];
    fVar35 = *(float *)(puVar72 + 0x58);
    fVar36 = param_3[8];
    fVar37 = param_3[9];
    fVar38 = param_3[10];
    fVar39 = param_3[0xb];
    fVar40 = *(float *)(puVar71 + 0x50);
    fVar41 = param_3[0xc];
    fVar42 = param_3[0xd];
    fVar43 = param_3[0xe];
    fVar44 = param_3[0xf];
    fVar45 = *(float *)(puVar71 + 0x54);
    fVar46 = param_3[0x10];
    fVar47 = param_3[0x11];
    fVar48 = param_3[0x12];
    fVar49 = param_3[0x13];
    fVar50 = *(float *)(puVar71 + 0x58);
    fVar51 = param_3[0x14];
    fVar52 = param_3[0x15];
    fVar53 = param_3[0x16];
    fVar54 = param_3[0x17];
    *(float *)(puVar72 + 0x10) =
         *(float *)(puVar72 + 0x10) + param_3[8] * fVar64 + fVar4 * param_3[4] + *param_3 * fVar57;
    *(float *)(puVar72 + 0x14) =
         fVar8 * fVar64 + fVar5 * fVar4 + fVar3 * fVar57 + *(float *)(puVar72 + 0x14);
    *(float *)(puVar72 + 0x18) =
         fVar70 * fVar64 + fVar6 * fVar4 + fVar68 * fVar57 + *(float *)(puVar72 + 0x18);
    *(float *)(puVar72 + 0x1c) =
         fVar64 * fVar9 + fVar4 * fVar7 + fVar57 * fVar69 + *(float *)(puVar72 + 0x1c);
    *(float *)(puVar72 + 0x40) =
         fVar36 * fVar35 + fVar30 * fVar31 + fVar26 * fVar25 + *(float *)(puVar72 + 0x40);
    *(float *)(puVar72 + 0x44) =
         fVar37 * fVar35 + fVar32 * fVar30 + fVar25 * fVar27 + *(float *)(puVar72 + 0x44);
    *(float *)(puVar72 + 0x48) =
         fVar38 * fVar35 + fVar33 * fVar30 + fVar25 * fVar28 + *(float *)(puVar72 + 0x48);
    *(float *)(puVar72 + 0x4c) =
         fVar35 * fVar39 + fVar30 * fVar34 + fVar25 * fVar29 + *(float *)(puVar72 + 0x4c);
    *(float *)(puVar71 + 0x10) =
         fVar20 * fVar21 + fVar15 * fVar16 + fVar10 * fVar11 + *(float *)(puVar71 + 0x10);
    *(float *)(puVar71 + 0x14) =
         fVar22 * fVar20 + fVar17 * fVar15 + fVar12 * fVar10 + *(float *)(puVar71 + 0x14);
    *(float *)(puVar71 + 0x18) =
         fVar23 * fVar20 + fVar18 * fVar15 + fVar13 * fVar10 + *(float *)(puVar71 + 0x18);
    *(float *)(puVar71 + 0x1c) =
         fVar20 * fVar24 + fVar15 * fVar19 + fVar14 * fVar10 + *(float *)(puVar71 + 0x1c);
    *(float *)(puVar71 + 0x40) =
         fVar50 * fVar51 + fVar46 * fVar45 + fVar40 * fVar41 + *(float *)(puVar71 + 0x40);
    *(float *)(puVar71 + 0x44) =
         fVar52 * fVar50 + fVar47 * fVar45 + fVar42 * fVar40 + *(float *)(puVar71 + 0x44);
    *(float *)(puVar71 + 0x48) =
         fVar53 * fVar50 + fVar48 * fVar45 + fVar43 * fVar40 + *(float *)(puVar71 + 0x48);
    *(float *)(puVar71 + 0x4c) =
         fVar54 * fVar50 + fVar45 * fVar49 + fVar44 * fVar40 + *(float *)(puVar71 + 0x4c);
    pfVar63 = param_3 + 0x18;
    goto LAB_00d855c0;
  case 0x20:
    FUN_00d80680(param_1,param_2,param_3,puVar72,puVar71,local_a10);
    pfVar63 = param_3 + 0xc;
    pfVar67 = local_a10 + 3;
    goto LAB_00d855c0;
  case 0x22:
    FUN_00d854b0(param_1,param_2,param_3,puVar72,puVar71,local_a10);
    pfVar63 = param_3 + 0x20;
    pfVar67 = local_a10 + 3;
    goto LAB_00d855c0;
  case 0x23:
    FUN_00d85510(param_1,param_2,param_3,puVar72,puVar71,local_a10);
    pfVar63 = param_3 + 0x20;
    pfVar67 = local_a10 + 3;
    goto LAB_00d855c0;
  case 0x28:
    FUN_00d58550(param_1,param_2,param_4,param_3,local_a10);
    pfVar63 = (float *)((int)param_3 + (int)param_3[2]);
    pfVar67 = local_a10 + *(ushort *)(param_3 + 1);
    goto LAB_00d855c0;
  case 0x29:
    FUN_00d58a60(param_1,param_2,param_4,param_3,local_a10);
    pfVar63 = param_3 + 1;
    param_3 = (float *)((int)param_3 + (int)param_3[2]);
    local_a10 = local_a10 + (uint)*(ushort *)pfVar63 * 3;
    break;
  case 0x2a:
    FUN_00d5e0b0(param_1,param_2,param_4,param_3,local_a10);
    pfVar63 = (float *)((int)param_3 + (int)param_3[2]);
    pfVar67 = local_a10 + (uint)*(ushort *)(param_3 + 1) * 3;
    goto LAB_00d855c0;
  case 0x2b:
    goto switchD_00d855cc_caseD_2b;
  case 0x2c:
    fVar57 = param_3[0x1a];
    pfVar63 = *(float **)((int)fVar57 + 0xc);
    if (*(char *)(pfVar63 + 9) == '\0') {
      local_a0c = (float *)pfVar63[5];
      fVar3 = *(float *)((int)fVar57 + 0x14) * pfVar63[5] * *(float *)(param_1 + 0x124) *
              *(float *)(param_1 + 0x134) + *pfVar63;
    }
    else {
      fVar3 = 0.0;
      local_a0c = (float *)0x0;
    }
    *pfVar63 = fVar3;
    fVar68 = -(param_3[3] -
              (*(float *)(puVar71 + 0x24) * param_3[9] + *(float *)(puVar72 + 0x24) * param_3[5] +
               (*(float *)(puVar72 + 0x14) - *(float *)(puVar71 + 0x14)) * param_3[1] +
               param_3[8] * *(float *)(puVar71 + 0x20) + *(float *)(puVar72 + 0x20) * param_3[4] +
               (*(float *)(puVar72 + 0x10) - *(float *)(puVar71 + 0x10)) * *param_3 +
              *(float *)(puVar72 + 0x28) * param_3[6] + *(float *)(puVar71 + 0x28) * param_3[10] +
              (*(float *)(puVar72 + 0x18) - *(float *)(puVar71 + 0x18)) * param_3[2]));
    fVar4 = -(param_3[0xf] -
             (*(float *)(puVar71 + 0x20) * param_3[0x14] +
              param_3[0x10] * *(float *)(puVar72 + 0x20) +
              (*(float *)(puVar72 + 0x10) - *(float *)(puVar71 + 0x10)) * param_3[0xc] +
              *(float *)(puVar71 + 0x24) * param_3[0x15] +
              *(float *)(puVar72 + 0x24) * param_3[0x11] +
              param_3[0xd] * (*(float *)(puVar72 + 0x14) - *(float *)(puVar71 + 0x14)) +
             (*(float *)(puVar72 + 0x18) - *(float *)(puVar71 + 0x18)) * param_3[0xe] +
             *(float *)(puVar71 + 0x28) * param_3[0x16] + *(float *)(puVar72 + 0x28) * param_3[0x12]
             ));
    fVar3 = param_3[0xb];
    fVar69 = param_3[0x18] * fVar4;
    if ((float)local_a0c == 0.0) {
      fVar68 = (*(float *)((int)fVar57 + 8) * *pfVar63 - fVar68) * fVar3 - fVar69;
    }
    else {
      fVar68 = (((*pfVar63 * *(float *)((int)fVar57 + 8) - fVar68) - fVar69 / fVar3) * pfVar63[6] *
               fVar3) / (fVar3 * *(float *)((int)fVar57 + 8) + pfVar63[6]);
    }
    fVar3 = -(param_3[0x17] * fVar4) - ((fVar68 + fVar69) / fVar3) * param_3[0x18];
    fVar69 = SQRT(fVar3 * fVar3 + fVar68 * fVar68);
    if (fVar69 <= param_3[0x19]) {
      *(float *)((int)fVar57 + 0x18) = *(float *)((int)fVar57 + 0x18) + fVar68;
      *(float *)((int)fVar57 + 0x1c) = fVar3 + *(float *)((int)fVar57 + 0x1c);
    }
    else {
      fVar4 = param_3[0x19];
      fVar5 = (fVar4 / fVar69) * fVar68;
      *(float *)((int)fVar57 + 0x18) = *(float *)((int)fVar57 + 0x18) + fVar5;
      *(float *)((int)fVar57 + 0x20) = (fVar68 - fVar5) + *(float *)((int)fVar57 + 0x20);
      fVar4 = (fVar4 / fVar69) * fVar3;
      *(float *)((int)fVar57 + 0x1c) = fVar4 + *(float *)((int)fVar57 + 0x1c);
      *(float *)((int)fVar57 + 0x24) = (fVar3 - fVar4) + *(float *)((int)fVar57 + 0x24);
      fVar68 = fVar5;
      fVar3 = fVar4;
    }
    uVar66 = *(undefined4 *)(puVar71 + 0x30);
    uVar58 = *(undefined4 *)(puVar71 + 0x34);
    uVar59 = *(undefined4 *)(puVar71 + 0x38);
    uVar60 = *(undefined4 *)(puVar71 + 0x3c);
    if (fVar69 != 0.0) {
      fVar4 = pfVar63[7] * fVar69;
      if (pfVar63[8] < fVar4) {
        fVar4 = pfVar63[8];
      }
      fVar4 = fVar4 / fVar69;
      *(float *)(puVar71 + 0x30) = fVar4 * *(float *)(puVar71 + 0x30);
      *(float *)(puVar71 + 0x34) = fVar4 * *(float *)(puVar71 + 0x34);
      *(float *)(puVar71 + 0x38) = fVar4 * *(float *)(puVar71 + 0x38);
      *(float *)(puVar71 + 0x3c) = fVar4 * *(float *)(puVar71 + 0x3c);
    }
    fVar69 = *(float *)(puVar72 + 0x30);
    fVar4 = *(float *)(puVar72 + 0x34);
    fVar5 = *(float *)(puVar72 + 0x38);
    fVar14 = *(float *)(puVar72 + 0x3c) * fVar68;
    fVar6 = *(float *)(puVar71 + 0x30);
    fVar7 = *(float *)(puVar71 + 0x34);
    fVar64 = *(float *)(puVar71 + 0x38);
    fVar15 = *(float *)(puVar71 + 0x3c) * fVar68;
    fVar8 = param_3[1];
    fVar70 = param_3[2];
    fVar9 = param_3[3];
    fVar10 = *param_3;
    fVar11 = param_3[1];
    fVar12 = param_3[2];
    fVar13 = param_3[3];
    *(float *)(puVar72 + 0x10) = fVar14 * *param_3 + *(float *)(puVar72 + 0x10);
    *(float *)(puVar72 + 0x14) = fVar14 * fVar8 + *(float *)(puVar72 + 0x14);
    *(float *)(puVar72 + 0x18) = fVar14 * fVar70 + *(float *)(puVar72 + 0x18);
    *(float *)(puVar72 + 0x1c) = fVar14 * fVar9 + *(float *)(puVar72 + 0x1c);
    *(float *)(puVar71 + 0x10) = *(float *)(puVar71 + 0x10) - fVar15 * fVar10;
    *(float *)(puVar71 + 0x14) = *(float *)(puVar71 + 0x14) - fVar15 * fVar11;
    *(float *)(puVar71 + 0x18) = *(float *)(puVar71 + 0x18) - fVar15 * fVar12;
    *(float *)(puVar71 + 0x1c) = *(float *)(puVar71 + 0x1c) - fVar15 * fVar13;
    fVar8 = param_3[5];
    fVar70 = param_3[6];
    fVar9 = param_3[7];
    fVar10 = param_3[8];
    fVar11 = param_3[9];
    fVar12 = param_3[10];
    fVar13 = param_3[0xb];
    *(float *)(puVar72 + 0x20) = fVar68 * fVar69 * param_3[4] + *(float *)(puVar72 + 0x20);
    *(float *)(puVar72 + 0x24) = fVar8 * fVar4 * fVar68 + *(float *)(puVar72 + 0x24);
    *(float *)(puVar72 + 0x28) = fVar70 * fVar5 * fVar68 + *(float *)(puVar72 + 0x28);
    *(float *)(puVar72 + 0x2c) = fVar9 * fVar14 + *(float *)(puVar72 + 0x2c);
    *(float *)(puVar71 + 0x20) = fVar68 * fVar6 * fVar10 + *(float *)(puVar71 + 0x20);
    *(float *)(puVar71 + 0x24) = fVar11 * fVar7 * fVar68 + *(float *)(puVar71 + 0x24);
    *(float *)(puVar71 + 0x28) = fVar12 * fVar64 * fVar68 + *(float *)(puVar71 + 0x28);
    *(float *)(puVar71 + 0x2c) = fVar13 * fVar15 + *(float *)(puVar71 + 0x2c);
    *local_a10 = *local_a10 + fVar68;
    fVar69 = *(float *)(puVar72 + 0x30);
    fVar4 = *(float *)(puVar72 + 0x34);
    fVar5 = *(float *)(puVar72 + 0x38);
    fVar14 = *(float *)(puVar72 + 0x3c) * fVar3;
    fVar6 = *(float *)(puVar71 + 0x30);
    fVar7 = *(float *)(puVar71 + 0x34);
    fVar64 = *(float *)(puVar71 + 0x38);
    fVar15 = *(float *)(puVar71 + 0x3c) * fVar3;
    fVar8 = param_3[0xd];
    fVar70 = param_3[0xe];
    fVar9 = param_3[0xf];
    fVar10 = param_3[0xc];
    fVar11 = param_3[0xd];
    fVar12 = param_3[0xe];
    fVar13 = param_3[0xf];
    *(float *)(puVar72 + 0x10) = fVar14 * param_3[0xc] + *(float *)(puVar72 + 0x10);
    *(float *)(puVar72 + 0x14) = fVar14 * fVar8 + *(float *)(puVar72 + 0x14);
    *(float *)(puVar72 + 0x18) = fVar14 * fVar70 + *(float *)(puVar72 + 0x18);
    *(float *)(puVar72 + 0x1c) = fVar14 * fVar9 + *(float *)(puVar72 + 0x1c);
    *(float *)(puVar71 + 0x10) = *(float *)(puVar71 + 0x10) - fVar15 * fVar10;
    *(float *)(puVar71 + 0x14) = *(float *)(puVar71 + 0x14) - fVar15 * fVar11;
    *(float *)(puVar71 + 0x18) = *(float *)(puVar71 + 0x18) - fVar15 * fVar12;
    *(float *)(puVar71 + 0x1c) = *(float *)(puVar71 + 0x1c) - fVar15 * fVar13;
    fVar8 = param_3[0x11];
    fVar70 = param_3[0x12];
    fVar9 = param_3[0x13];
    fVar10 = param_3[0x14];
    fVar11 = param_3[0x15];
    fVar12 = param_3[0x16];
    fVar13 = param_3[0x17];
    *(float *)(puVar72 + 0x20) = *(float *)(puVar72 + 0x20) + param_3[0x10] * fVar3 * fVar69;
    *(float *)(puVar72 + 0x24) = fVar8 * fVar4 * fVar3 + *(float *)(puVar72 + 0x24);
    *(float *)(puVar72 + 0x28) = fVar70 * fVar5 * fVar3 + *(float *)(puVar72 + 0x28);
    *(float *)(puVar72 + 0x2c) = fVar9 * fVar14 + *(float *)(puVar72 + 0x2c);
    *(float *)(puVar71 + 0x20) = *(float *)(puVar71 + 0x20) + fVar10 * fVar3 * fVar6;
    *(float *)(puVar71 + 0x24) = fVar11 * fVar7 * fVar3 + *(float *)(puVar71 + 0x24);
    *(float *)(puVar71 + 0x28) = fVar12 * fVar64 * fVar3 + *(float *)(puVar71 + 0x28);
    *(float *)(puVar71 + 0x2c) = fVar13 * fVar15 + *(float *)(puVar71 + 0x2c);
    local_a10[1] = fVar3 + local_a10[1];
    *(undefined4 *)(puVar71 + 0x30) = uVar66;
    *(undefined4 *)(puVar71 + 0x34) = uVar58;
    fVar3 = *pfVar63;
    *(undefined4 *)(puVar71 + 0x38) = uVar59;
    *(undefined4 *)(puVar71 + 0x3c) = uVar60;
    *pfVar63 = fVar3 - fVar68 * (float)local_a0c;
    iVar61 = *(int *)((int)fVar57 + 0xc);
    piVar1 = (int *)(iVar61 + 0xc);
    *piVar1 = *piVar1 + 1;
    if (*(int *)(iVar61 + 0xc) ==
        *(int *)(*(int *)((int)fVar57 + 0xc) + 0x28) * *(int *)(param_1 + 0x130)) {
      iVar61 = *(int *)((int)param_3[0x1a] + 0xc);
      fVar57 = *pfVar63 - pfVar63[1];
      piVar1 = (int *)(iVar61 + 0x10);
      *piVar1 = *piVar1 + 1;
      if (*(int *)(iVar61 + 0x10) == *(int *)(param_1 + 300)) {
        *pfVar63 = fVar57;
        pfVar63[1] = 0.0;
        pfVar63[4] = 0.0;
      }
      else {
        fVar3 = *(float *)(param_1 + 0x30) * fVar57 + pfVar63[1];
        pfVar63[1] = fVar3;
        *pfVar63 = fVar3 + fVar57;
      }
      pfVar63[3] = 0.0;
    }
    cVar56 = *(char *)(param_3 + 0x1c);
    local_a10 = local_a10 + 2;
    param_3 = param_3 + 0x1c;
    goto joined_r0x00d87e40;
  }
  pfVar63 = param_3;
  pfVar67 = local_a10;
  goto LAB_00d855c0;
switchD_00d855cc_caseD_2b:
  FUN_00d59db0(param_1,param_2,param_4,param_3,local_a10);
  pfVar63 = (float *)((int)param_3 + (int)param_3[4]);
  pfVar67 = local_a10 + (uint)*(ushort *)(param_3 + 1) * 6;
  goto LAB_00d855c0;
}


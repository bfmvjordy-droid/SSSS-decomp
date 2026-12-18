// rea decompile_all
// name: FUN_00c6a700
// address: 0xc6a700
// body: available
// range: 0xc6a700-0xc6ad07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c6a700(int param_1,undefined4 *param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 *puVar9;
  float *local_150;
  undefined4 *local_14c;
  undefined4 *local_148;
  undefined1 *puStack_140;
  int iStack_13c;
  float fStack_138;
  undefined4 uStack_134;
  undefined4 local_130 [9];
  float fStack_10c;
  float *local_f8;
  float *local_f4;
  undefined1 local_d0 [32];
  float afStack_b0 [12];
  undefined1 auStack_80 [96];
  float *local_20;
  float *local_1c;
  int local_18;
  
  puVar7 = param_2;
  puVar9 = local_130;
  for (iVar6 = 0x18; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  local_1c = local_f4;
  puVar7 = *(undefined4 **)(param_1 + 0x1c);
  local_20 = local_f8;
  local_148 = *(undefined4 **)(param_1 + 0x28);
  local_18 = 0;
  pfVar8 = *(float **)(param_1 + 0x10);
  local_150 = *(float **)(param_1 + 0x10);
  do {
    pfVar2 = local_1c;
    pfVar1 = local_20;
    puVar9 = puVar7;
    local_14c = puVar7;
    switch(*puVar7) {
    case 0:
      return;
    case 1:
      FUN_009dab80(local_20,pfVar8);
      pfVar8 = pfVar8 + 4;
      puVar7 = puVar7 + 1;
      local_150 = pfVar8;
      break;
    case 2:
      FUN_009dab80(local_1c,pfVar8);
      pfVar8 = pfVar8 + 4;
      puVar7 = puVar7 + 1;
      local_150 = pfVar8;
      break;
    case 3:
      fVar3 = pfVar8[1];
      fVar4 = pfVar8[2];
      iVar6 = puVar7[1];
      fVar5 = *pfVar8;
      pfVar2 = afStack_b0 + iVar6 * 4;
      pfVar8 = pfVar8 + 4;
      *pfVar2 = *local_20 * fVar5;
      puVar7 = puVar7 + 2;
      afStack_b0[iVar6 * 4 + 1] = pfVar1[1] * fVar5;
      afStack_b0[iVar6 * 4 + 2] = pfVar1[2] * fVar5;
      afStack_b0[iVar6 * 4 + 3] = fVar5 * pfVar1[3];
      *pfVar2 = fVar3 * pfVar1[4] + *pfVar2;
      afStack_b0[iVar6 * 4 + 1] = pfVar1[5] * fVar3 + afStack_b0[iVar6 * 4 + 1];
      afStack_b0[iVar6 * 4 + 2] = pfVar1[6] * fVar3 + afStack_b0[iVar6 * 4 + 2];
      afStack_b0[iVar6 * 4 + 3] = pfVar1[7] * fVar3 + afStack_b0[iVar6 * 4 + 3];
      *pfVar2 = pfVar1[8] * fVar4 + *pfVar2;
      afStack_b0[iVar6 * 4 + 1] = pfVar1[9] * fVar4 + afStack_b0[iVar6 * 4 + 1];
      afStack_b0[iVar6 * 4 + 2] = pfVar1[10] * fVar4 + afStack_b0[iVar6 * 4 + 2];
      afStack_b0[iVar6 * 4 + 3] = fVar4 * pfVar1[0xb] + afStack_b0[iVar6 * 4 + 3];
      local_150 = pfVar8;
      break;
    case 4:
      fVar3 = pfVar8[1];
      fVar4 = pfVar8[2];
      iVar6 = puVar7[1];
      fVar5 = *pfVar8;
      pfVar1 = afStack_b0 + iVar6 * 4;
      pfVar8 = pfVar8 + 4;
      *pfVar1 = *local_1c * fVar5;
      puVar7 = puVar7 + 2;
      afStack_b0[iVar6 * 4 + 1] = pfVar2[1] * fVar5;
      afStack_b0[iVar6 * 4 + 2] = pfVar2[2] * fVar5;
      afStack_b0[iVar6 * 4 + 3] = fVar5 * pfVar2[3];
      *pfVar1 = pfVar2[4] * fVar3 + *pfVar1;
      afStack_b0[iVar6 * 4 + 1] = pfVar2[5] * fVar3 + afStack_b0[iVar6 * 4 + 1];
      afStack_b0[iVar6 * 4 + 2] = pfVar2[6] * fVar3 + afStack_b0[iVar6 * 4 + 2];
      afStack_b0[iVar6 * 4 + 3] = pfVar2[7] * fVar3 + afStack_b0[iVar6 * 4 + 3];
      *pfVar1 = fVar4 * pfVar2[8] + *pfVar1;
      afStack_b0[iVar6 * 4 + 1] = pfVar2[9] * fVar4 + afStack_b0[iVar6 * 4 + 1];
      afStack_b0[iVar6 * 4 + 2] = pfVar2[10] * fVar4 + afStack_b0[iVar6 * 4 + 2];
      afStack_b0[iVar6 * 4 + 3] = fVar4 * pfVar2[0xb] + afStack_b0[iVar6 * 4 + 3];
      local_150 = pfVar8;
      break;
    case 5:
      iVar6 = puVar7[1];
      afStack_b0[iVar6 * 4] = *pfVar8;
      afStack_b0[iVar6 * 4 + 1] = pfVar8[1];
      afStack_b0[iVar6 * 4 + 2] = pfVar8[2];
      pfVar1 = pfVar8 + 3;
      pfVar8 = pfVar8 + 4;
      afStack_b0[iVar6 * 4 + 3] = *pfVar1;
      puVar7 = puVar7 + 2;
      local_150 = pfVar8;
      break;
    case 6:
      FUN_00c6afd0(&local_14c,&local_150,param_1,local_d0,local_130,param_3);
      puVar7 = local_14c + 1;
      break;
    case 7:
      FUN_00c6a4f0(&local_14c,&local_150,param_1,local_d0,local_130,param_3);
      puVar7 = puVar7 + 1;
      break;
    case 8:
      local_150 = pfVar8 + 0xc;
      FUN_009cc2f0(local_20,pfVar8);
      puVar7 = puVar7 + 1;
      pfVar8 = pfVar8 + 0xc;
      break;
    case 9:
      local_150 = pfVar8 + 0xc;
      FUN_009cc2f0(local_1c,pfVar8);
      puVar7 = puVar7 + 1;
      pfVar8 = pfVar8 + 0xc;
      break;
    case 10:
      FUN_0060bd40(local_20);
      puVar7 = puVar7 + 1;
      break;
    case 0xb:
      FUN_0060bd40(local_1c);
      puVar7 = puVar7 + 1;
      break;
    case 0xc:
      FUN_00c6b070(&local_14c,&local_150,param_1,local_d0,local_130,param_3);
      puVar7 = local_14c + 1;
      break;
    case 0xd:
      FUN_00c6b1a0(&local_14c,&local_150,param_1,local_d0,local_130,param_3);
      puVar7 = puVar7 + 1;
      break;
    case 0xe:
      FUN_00c6b860(&local_14c,&local_150,param_1,local_d0,local_130,param_3);
      puVar7 = local_14c + 1;
      pfVar8 = local_150;
      break;
    case 0xf:
      FUN_00c6b620(&local_14c,&local_150,param_1,local_d0,local_130,param_3);
      puVar7 = local_14c + 1;
      pfVar8 = local_150;
      break;
    case 0x10:
      FUN_00c6b440(&local_14c,&local_150,param_1,local_d0,local_130,param_3);
      puVar7 = local_14c + 1;
      pfVar8 = local_150;
      break;
    case 0x11:
      FUN_00c6b4f0(&local_14c,&local_150,param_1,local_d0,local_130,param_3);
      puVar7 = local_14c + 1;
      pfVar8 = local_150;
      break;
    case 0x12:
      FUN_00c6ba80(&local_14c,&local_150,param_1,local_d0,local_130,param_3);
      puVar7 = local_14c + 1;
      pfVar8 = local_150;
      break;
    case 0x13:
      FUN_00c6b330(&local_14c,&local_150,param_1,local_d0,local_130,param_3);
      puVar7 = local_14c + 1;
      pfVar8 = local_150;
      break;
    case 0x14:
      puStack_140 = auStack_80 + puVar7[1] * 0x10;
      fStack_138 = *pfVar8;
      iStack_13c = *(int *)(param_3 + 4) + local_18 * 8;
      uStack_134 = 1;
      local_150 = pfVar8 + 4;
      FUN_00d46230(&puStack_140,local_130,param_3);
      local_18 = local_18 + 1;
      puVar7 = puVar7 + 2;
      pfVar8 = pfVar8 + 4;
      break;
    case 0x15:
      FUN_00c6a650(&local_14c,&local_150,param_1,local_d0,local_130,param_3);
      puVar7 = local_14c + 1;
      pfVar8 = local_150;
      break;
    case 0x16:
      local_150 = pfVar8 + 4;
      fStack_10c = *pfVar8 * fStack_10c;
      puVar7 = puVar7 + 1;
      pfVar8 = local_150;
      break;
    case 0x17:
      fStack_10c = (float)param_2[9];
      puVar7 = puVar7 + 1;
      break;
    case 0x18:
      puVar9 = puVar7 + 1;
      (**(code **)(*(int *)*local_148 + 4))(local_d0,puVar7[1]);
      local_148 = local_148 + 1;
    default:
      puVar7 = puVar9 + 1;
    }
  } while( true );
}


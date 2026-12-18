// rea decompile_all
// name: FUN_00838da0
// address: 0x838da0
// body: available
// range: 0x838da0-0x839157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00838da0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            float param_5,float param_6,float param_7,float param_8,int param_9,undefined4 param_10,
            float *param_11,int param_12,int param_13,int param_14,undefined4 param_15)

{
  float fVar1;
  bool bVar2;
  undefined4 *puVar3;
  float *pfVar4;
  undefined4 uVar5;
  int in_ECX;
  float *pfVar6;
  int iVar7;
  int iVar8;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_5;
  
  if (7 < param_9 - 1U) {
    return 0x80004001;
  }
  bVar2 = false;
  local_5 = '\0';
  if ((param_11 != (float *)0x0) && (*param_11 != 0.0)) {
    local_5 = '\x01';
    bVar2 = true;
  }
  param_14 = param_9 * 0x16 + param_14;
  if (bVar2) {
    iVar7 = *(int *)(in_ECX + 0x1aa30 + param_14 * 4);
  }
  else {
    iVar7 = *(int *)(in_ECX + 0x1a770 + param_14 * 4);
  }
  if (iVar7 == 0) {
    if (bVar2) {
      iVar7 = *(int *)(in_ECX + 0x1a4b0 + param_14 * 4);
    }
    else {
      iVar7 = *(int *)(in_ECX + 0x1a1f0 + param_14 * 4);
    }
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(iVar7);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x54))(*(undefined4 *)(in_ECX + 0x134),param_10,param_9);
  if (param_12 == 0) {
    if (0 < param_9) {
      pfVar4 = (float *)&DAT_01ff3690;
      fVar1 = 1.0 / (float)param_9;
      iVar7 = param_9;
      do {
        *pfVar4 = fVar1;
        pfVar4[1] = fVar1;
        pfVar4[2] = fVar1;
        pfVar4[3] = fVar1;
        pfVar4 = pfVar4 + 4;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  else if (0 < param_9) {
    puVar3 = &DAT_01ff3690;
    iVar7 = param_9;
    do {
      *puVar3 = *(undefined4 *)(param_12 + -0x1ff3690 + (int)puVar3);
      puVar3[1] = *(undefined4 *)(param_12 + -0x1ff368c + (int)puVar3);
      puVar3[2] = *(undefined4 *)(param_12 + -0x1ff3688 + (int)puVar3);
      puVar3[3] = *(undefined4 *)(param_12 + -0x1ff3684 + (int)puVar3);
      puVar3 = puVar3 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  local_c = 0;
  local_10 = 0;
  pfVar4 = (float *)(&DAT_01ff3690 + param_9 * 4);
  local_14 = 0;
  iVar7 = 0;
  local_18 = 0;
  *pfVar4 = 0.0;
  (&DAT_01ff3694)[param_9 * 4] = 0;
  (&DAT_01ff3698)[param_9 * 4] = 0;
  (&DAT_01ff369c)[param_9 * 4] = 0;
  if (3 < param_9) {
    iVar8 = (param_9 - 4U >> 2) + 1;
    iVar7 = iVar8 * 4;
    pfVar6 = (float *)&DAT_01ff3698;
    do {
      iVar8 = iVar8 + -1;
      *pfVar4 = pfVar6[-2] + *pfVar4;
      (&DAT_01ff3694)[param_9 * 4] = pfVar6[-1] + (float)(&DAT_01ff3694)[param_9 * 4];
      (&DAT_01ff3698)[param_9 * 4] = (float)(&DAT_01ff3698)[param_9 * 4] + *pfVar6;
      (&DAT_01ff369c)[param_9 * 4] = pfVar6[1] + (float)(&DAT_01ff369c)[param_9 * 4];
      *pfVar4 = pfVar6[2] + *pfVar4;
      (&DAT_01ff3694)[param_9 * 4] = pfVar6[3] + (float)(&DAT_01ff3694)[param_9 * 4];
      (&DAT_01ff3698)[param_9 * 4] = pfVar6[4] + (float)(&DAT_01ff3698)[param_9 * 4];
      (&DAT_01ff369c)[param_9 * 4] = pfVar6[5] + (float)(&DAT_01ff369c)[param_9 * 4];
      *pfVar4 = pfVar6[6] + *pfVar4;
      (&DAT_01ff3694)[param_9 * 4] = pfVar6[7] + (float)(&DAT_01ff3694)[param_9 * 4];
      (&DAT_01ff3698)[param_9 * 4] = pfVar6[8] + (float)(&DAT_01ff3698)[param_9 * 4];
      (&DAT_01ff369c)[param_9 * 4] = pfVar6[9] + (float)(&DAT_01ff369c)[param_9 * 4];
      *pfVar4 = pfVar6[10] + *pfVar4;
      (&DAT_01ff3694)[param_9 * 4] = pfVar6[0xb] + (float)(&DAT_01ff3694)[param_9 * 4];
      (&DAT_01ff3698)[param_9 * 4] = pfVar6[0xc] + (float)(&DAT_01ff3698)[param_9 * 4];
      (&DAT_01ff369c)[param_9 * 4] = pfVar6[0xd] + (float)(&DAT_01ff369c)[param_9 * 4];
      pfVar6 = pfVar6 + 0x10;
    } while (iVar8 != 0);
  }
  if (iVar7 < param_9) {
    iVar8 = param_9 - iVar7;
    pfVar6 = (float *)(&DAT_01ff3698 + iVar7 * 4);
    do {
      iVar8 = iVar8 + -1;
      *pfVar4 = pfVar6[-2] + *pfVar4;
      (&DAT_01ff3694)[param_9 * 4] = pfVar6[-1] + (float)(&DAT_01ff3694)[param_9 * 4];
      (&DAT_01ff3698)[param_9 * 4] = *pfVar6 + (float)(&DAT_01ff3698)[param_9 * 4];
      (&DAT_01ff369c)[param_9 * 4] = pfVar6[1] + (float)(&DAT_01ff369c)[param_9 * 4];
      pfVar6 = pfVar6 + 4;
    } while (iVar8 != 0);
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))
            (*(undefined4 *)(in_ECX + 0xec),&DAT_01ff3690,param_9 + 1);
  if (param_13 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x24),param_13);
  }
  DAT_01ff3080 = (param_7 - param_5) * 0.5;
  DAT_01ff3088 = param_5 - DAT_01ff3080 * -1.0;
  DAT_01ff3084 = (param_8 - param_6) * -0.5;
  DAT_01ff308c = param_6 - DAT_01ff3084;
  if (local_5 != '\0') {
    DAT_01ff3090 = *param_11 / 0.99609375;
    DAT_01ff3094 = param_11[1] - 0.00390625;
    DAT_01ff3098 = 1.0 / DAT_01ff3090;
    DAT_01ff309c = -DAT_01ff3094 / DAT_01ff3090;
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))
            (*(undefined4 *)(in_ECX + 0xfc),&DAT_01ff3080,(local_5 != '\0') + '\x01');
  local_28 = 0x3f800000;
  local_24 = 0x447a0000;
  local_20 = 0;
  local_1c = 0;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))(*(undefined4 *)(in_ECX + 0xc0),&local_28);
  uVar5 = FUN_00832070(param_1,param_2,param_3,param_4,0xbf800000,0x3f800000,0x3f800000,0xbf800000,
                       param_15);
  return uVar5;
}


// rea decompile_all
// name: FUN_00e1abe0
// address: 0xe1abe0
// body: available
// range: 0xe1abe0-0xe1af7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e1abe0(int param_1,int param_2,undefined4 *param_3,undefined1 *param_4)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  undefined4 *puVar10;
  int in_ECX;
  int iVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int aiStackY_3620 [3019];
  undefined1 *local_6bc;
  int local_6a8 [2];
  float local_6a0;
  float local_69c;
  float local_698;
  float local_690;
  float local_68c;
  float local_688;
  undefined4 local_684;
  undefined1 local_670 [32];
  undefined1 local_650 [24];
  undefined4 local_638 [6];
  int local_620 [40];
  undefined1 local_580 [16];
  float local_570;
  float local_56c;
  float local_568;
  undefined1 local_480 [256];
  undefined1 local_380 [256];
  undefined1 local_280 [636];
  
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = *param_3;
  iVar6 = *(int *)(param_1 + 0x1c);
  iVar11 = 2;
  puVar10 = local_638;
  do {
    puVar10[-6] = 0;
    puVar10[-5] = 0;
    iVar11 = iVar11 + -1;
    puVar10[-4] = 0;
    puVar10[-3] = 0;
    puVar10[-2] = 0;
    puVar10[-1] = 0;
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar10[3] = 0;
    puVar10[4] = 0;
    puVar10[5] = 0;
    *(undefined1 *)(puVar10 + 0xe) = 0;
    puVar10[8] = 0;
    puVar10[6] = 0;
    puVar10[9] = 0;
    puVar10[7] = 0;
    puVar10[10] = 0;
    puVar10[0xb] = 0;
    puVar10[0xc] = 0;
    puVar10[0xd] = 0;
    puVar10 = puVar10 + 0x18;
  } while (iVar11 != 0);
  fVar2 = *(float *)(param_2 + 8);
  local_6a8[0] = 0;
  local_6a8[1] = 0;
  FUN_00e1a640(param_1,fVar2,uVar3,uVar4,local_6a8,local_650,param_2,local_480,local_380);
  FUN_00e18960(param_1,param_2,local_650);
  if (param_4 == (undefined1 *)0x0) {
    local_6bc = local_280;
  }
  else {
    local_6bc = param_4;
  }
  FUN_00e196a0(param_1,uVar5,local_650,fVar2);
  FUN_00e18a90(fVar2,local_650,*(undefined4 *)(param_1 + 0x44));
  FUN_00e19840(param_1,fVar2,uVar3,local_6a8,local_650,local_6bc + 0x70);
  FUN_00e19e20(param_2,local_6a8,local_650,local_670,&local_690);
  FUN_00e1a150(param_2,local_580,*(int *)(param_1 + 0x18) + 0xe0);
  FUN_00e18b80(param_1,fVar2,local_580);
  FUN_00e18c00(param_1,param_2,local_650,in_ECX + 8);
  FUN_00e1a2a0(param_1,local_580,local_6bc);
  FUN_00e18c40(param_1,fVar2,local_650,local_6a8,local_6bc,local_670,&local_690);
  if (param_4 == (undefined1 *)0x0) {
    FUN_00e23470(param_1);
  }
  FUN_009daaf0(*(int *)(param_1 + 0x18) + 0xf0,iVar6 + 0x40);
  iVar11 = *(int *)(param_1 + 0x1c);
  iVar14 = 0;
  local_6bc = (undefined1 *)0x0;
  fVar8 = local_698 * local_568 + local_69c * local_56c + local_6a0 * local_570;
  if (*(char *)(iVar11 + 0x20) != '\0') {
    iVar7 = *(int *)(param_1 + 0x5c);
    pfVar12 = (float *)(*(int *)(param_1 + 0x4c) + 200);
    do {
      iVar13 = (int)*(char *)(iVar14 + 0x24 + *(int *)(iVar6 + 0x8c));
      pfVar1 = (float *)(in_ECX + 8 + iVar13 * 0x24);
      pfVar12[3] = *pfVar1;
      pfVar12[2] = pfVar1[3];
      pfVar12[4] = pfVar1[1];
      pfVar12[1] = pfVar1[2];
      if (*(char *)(iVar7 + (int)local_6bc) == '\0') {
        fVar9 = fVar8;
        if (local_6a8[iVar13] != 0) {
          iVar13 = local_620[iVar13 * 0x18];
          local_690 = *(float *)(iVar13 + 0x10);
          local_68c = *(float *)(iVar13 + 0x14);
          local_688 = *(float *)(iVar13 + 0x18);
          local_684 = *(undefined4 *)(iVar13 + 0x1c);
          fVar9 = fVar8 - (*(float *)(iVar13 + 0x18) * local_698 +
                          *(float *)(iVar13 + 0x14) * local_69c +
                          *(float *)(iVar13 + 0x10) * local_6a0);
        }
        pfVar12[-1] = fVar9 / *(float *)(iVar14 + *(int *)(iVar6 + 0x8c));
        fVar9 = (fVar9 + pfVar12[3]) / *(float *)(iVar14 + *(int *)(iVar6 + 0x8c));
        pfVar12[-2] = fVar9;
        *pfVar12 = fVar9 * fVar2 + *pfVar12;
      }
      else {
        *pfVar12 = *pfVar12;
        pfVar12[-2] = 0.0;
        pfVar12[-1] = 0.0;
      }
      if (*pfVar12 <= 3141.5928) {
        if (*pfVar12 < -3141.5928) {
          *pfVar12 = *pfVar12 + 3141.5928;
        }
      }
      else {
        *pfVar12 = *pfVar12 - 3141.5928;
      }
      local_6bc = (undefined1 *)((int)local_6bc + 1);
      iVar14 = iVar14 + 0x28;
      pfVar12 = pfVar12 + 0x38;
    } while ((int)local_6bc < (int)(uint)*(byte *)(iVar11 + 0x20));
  }
  return;
}


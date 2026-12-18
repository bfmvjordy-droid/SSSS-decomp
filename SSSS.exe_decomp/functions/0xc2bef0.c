// rea decompile_all
// name: FUN_00c2bef0
// address: 0xc2bef0
// body: available
// range: 0xc2bef0-0xc2c40d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c2bef0(byte *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  undefined1 local_7a5;
  undefined4 *local_7a4;
  float local_79c;
  float local_798;
  float local_794;
  undefined4 *local_790;
  undefined4 *local_78c;
  undefined4 local_788;
  int *local_784;
  undefined4 local_780;
  float local_730;
  float local_720;
  float local_71c;
  float local_718;
  float local_714;
  undefined4 local_710;
  undefined4 local_70c;
  undefined1 *local_708;
  undefined4 *local_704;
  undefined4 local_700;
  undefined4 local_6fc;
  undefined1 *local_6f8;
  undefined4 *local_6f4;
  undefined1 local_6f0 [64];
  undefined1 local_6b0 [64];
  undefined1 local_670 [64];
  undefined1 local_630 [64];
  undefined4 *local_5f0;
  undefined4 *local_5ec;
  undefined4 local_5e8;
  int *local_5e4;
  undefined4 local_5e0;
  undefined1 local_590 [704];
  undefined1 local_2d0 [716];
  
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar6 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar6 = "TtProcessNnEntry";
    uVar2 = rdtsc();
    puVar6[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar5 + 4) = puVar6 + 3;
  }
  uVar8 = (uint)*param_1;
  local_7a4 = *(undefined4 **)(param_1 + 0x10);
  puVar6 = *(undefined4 **)(param_1 + 0x14);
joined_r0x00c2bf48:
  if (uVar8 - 2 < 0xd) {
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch((&switchD_00c2bf5b::switchdataD_00c2c424)[uVar8 - 2]) {
    case 2:
      local_780 = *(undefined4 *)(param_1 + 8);
      local_788 = 0;
      local_784 = param_2;
      iVar9 = local_7a4[2];
      iVar1 = puVar6[2];
      local_79c = *(float *)(iVar1 + 0x54) - *(float *)(iVar1 + 0x44);
      local_798 = *(float *)(iVar1 + 0x58) - *(float *)(iVar1 + 0x48);
      local_794 = *(float *)(iVar1 + 0x5c) - *(float *)(iVar1 + 0x4c);
      fVar3 = *(float *)(iVar9 + 0x5c) * (float)param_2[0x16];
      fVar4 = *(float *)(iVar1 + 0x5c) * (float)param_2[0x16];
      local_720 = fVar4 * (*(float *)(iVar1 + 0x50) - *(float *)(iVar1 + 0x40)) +
                  fVar3 * (*(float *)(iVar9 + 0x40) - *(float *)(iVar9 + 0x50));
      local_71c = local_79c * fVar4 + fVar3 * (*(float *)(iVar9 + 0x44) - *(float *)(iVar9 + 0x54));
      local_718 = local_798 * fVar4 + fVar3 * (*(float *)(iVar9 + 0x48) - *(float *)(iVar9 + 0x58));
      local_714 = *(float *)(iVar9 + 0x9c) * fVar3 * *(float *)(iVar9 + 0xa0) +
                  *(float *)(iVar1 + 0x9c) * fVar4 * *(float *)(iVar1 + 0xa0);
      local_790 = local_7a4;
      local_78c = puVar6;
      FUN_009adf80(iVar9,iVar1);
      iVar9 = *param_2;
      pbVar7 = param_1 + 0x20;
      pbVar10 = (byte *)0x0;
      break;
    default:
      goto switchD_00c2bf5b_caseD_3;
    case 4:
      local_780 = *(undefined4 *)(param_1 + 8);
      local_784 = param_2;
      local_788 = 0;
      iVar9 = local_7a4[2];
      iVar1 = puVar6[2];
      local_79c = *(float *)(iVar1 + 0x54) - *(float *)(iVar1 + 0x44);
      local_798 = *(float *)(iVar1 + 0x58) - *(float *)(iVar1 + 0x48);
      local_794 = *(float *)(iVar1 + 0x5c) - *(float *)(iVar1 + 0x4c);
      fVar3 = *(float *)(iVar9 + 0x5c) * (float)param_2[0x16];
      fVar4 = *(float *)(iVar1 + 0x5c) * (float)param_2[0x16];
      local_720 = fVar4 * (*(float *)(iVar1 + 0x50) - *(float *)(iVar1 + 0x40)) +
                  fVar3 * (*(float *)(iVar9 + 0x40) - *(float *)(iVar9 + 0x50));
      local_71c = local_79c * fVar4 + (*(float *)(iVar9 + 0x44) - *(float *)(iVar9 + 0x54)) * fVar3;
      local_718 = local_798 * fVar4 + (*(float *)(iVar9 + 0x48) - *(float *)(iVar9 + 0x58)) * fVar3;
      local_714 = *(float *)(iVar9 + 0x9c) * fVar3 * *(float *)(iVar9 + 0xa0) +
                  *(float *)(iVar1 + 0x9c) * fVar4 * *(float *)(iVar1 + 0xa0);
      local_790 = local_7a4;
      local_78c = puVar6;
      if ((float)param_2[0x14] == *(float *)(param_1 + 0x18)) {
LAB_00c2c396:
        *(int *)(param_1 + 0x18) = param_2[0x15];
        fVar3 = *(float *)(param_1 + 0x2c) -
                (*(float *)(param_1 + 0x28) * local_718 +
                 local_720 * *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x24) * local_71c +
                local_714);
        if ((float)param_2[3] <= fVar3) {
          *(float *)(param_1 + 0x2c) = fVar3;
          if (param_1[2] != 0) {
            (**(code **)((uint)param_1[1] * 0x40 + 0x19e8 + *param_2))
                      (param_1,param_1 + 0x30,local_780,*(undefined4 *)(param_3 + 4));
          }
          goto switchD_00c2bf5b_caseD_3;
        }
      }
      else {
        if (*(int *)(param_2[0x18] + 0x10) != 0) {
          local_5e8 = 0;
          FUN_00e7ecd0(local_7a4[2] + 0x40,param_2[0x14],local_6f0);
          FUN_00e7ecd0(local_78c[2] + 0x40,local_784[0x14],local_6b0);
          local_5f0 = &local_710;
          local_5e4 = local_784;
          local_5e0 = local_780;
          local_5ec = &local_700;
          local_70c = local_790[1];
          local_710 = *local_790;
          local_6fc = local_78c[1];
          local_700 = *local_78c;
          local_6f4 = local_78c;
          local_6f8 = local_6b0;
          local_704 = local_790;
          local_708 = local_6f0;
          FUN_009adf80(local_708,local_6f8);
          (**(code **)((uint)param_1[1] * 0x40 + 0x1a04 + *param_2))
                    (&local_5f0,param_1,param_1 + 0x30,param_1 + 0x20);
          goto LAB_00c2c396;
        }
        *(int *)(param_1 + 0x18) = param_2[0x15];
        fVar3 = DAT_01b05820;
        *(undefined4 *)(param_1 + 0x20) = DAT_01b055e0;
        *(undefined4 *)(param_1 + 0x24) = DAT_01b055e4;
        *(undefined4 *)(param_1 + 0x28) = DAT_01b055e8;
        *(float *)(param_1 + 0x2c) = fVar3;
      }
      local_730 = fVar3;
      FUN_009adf80(iVar9,iVar1);
      iVar9 = *param_2;
      pbVar10 = param_1 + 0x20;
      pbVar7 = param_1 + 0x30;
      break;
    case 6:
      (**(code **)(**(int **)(param_1 + 0x20) + 0x1c))(local_7a4,puVar6,param_2,param_3);
      goto switchD_00c2bf5b_caseD_3;
    case 10:
    case 0xc:
    case 0xe:
      goto switchD_00c2bf5b_caseD_a;
    }
    (**(code **)((uint)param_1[1] * 0x40 + 0x1a08 + iVar9))
              (&local_790,param_1,pbVar7,pbVar10,param_3);
  }
switchD_00c2bf5b_caseD_3:
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar6 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar6 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar6[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar5 + 4) = puVar6 + 3;
  }
  return;
switchD_00c2bf5b_caseD_a:
  local_7a4 = (undefined4 *)FUN_00c2b320(local_7a4,local_630,local_2d0,4,&local_7a5);
  puVar6 = (undefined4 *)FUN_00c2b320(puVar6,local_670,local_590,4,&local_7a5);
  uVar8 = uVar8 & 0xf7;
  goto joined_r0x00c2bf48;
}


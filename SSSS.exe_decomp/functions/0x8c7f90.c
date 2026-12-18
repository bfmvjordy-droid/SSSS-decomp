// rea decompile_all
// name: FUN_008c7f90
// address: 0x8c7f90
// body: available
// range: 0x8c7f90-0x8c80ec inclusive
// range: 0x8c80f0-0x8c81fd inclusive
// range: 0x8c8200-0x8c82bc inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008c7f90(short *param_1)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 *in_EAX;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  short sVar12;
  short *psVar13;
  short *psVar14;
  int iVar15;
  short *local_30;
  short *local_2c;
  int local_28;
  int local_10;
  short *local_c;
  int local_8;
  
  uVar3 = in_EAX[1];
  uVar4 = in_EAX[3];
  iVar11 = in_EAX[2];
  iVar15 = in_EAX[4];
  uVar8 = *in_EAX;
  in_EAX[7] = 0;
  in_EAX[10] = 0;
  in_EAX[0xc] = 0;
  in_EAX[0xf] = 0;
  in_EAX[0x13] = 0;
  in_EAX[0x16] = 0;
  local_8 = 0;
  if ((uint)in_EAX[9] < (uint)(int)*param_1) {
    uVar6 = (int)*param_1 + 3U & 0xfffffffc;
    uVar7 = FUN_00894f00(uVar8,4,in_EAX[9],uVar6,in_EAX[0xb],&local_8);
    in_EAX[0xb] = uVar7;
    if (local_8 != 0) {
      return local_8;
    }
    in_EAX[9] = uVar6;
  }
  if ((uint)in_EAX[6] < (int)param_1[1] + 2U) {
    uVar6 = (int)param_1[1] + 0xbU & 0xfffffff8;
    uVar8 = FUN_00894f00(uVar8,0x28,in_EAX[6],uVar6,in_EAX[8],&local_8);
    in_EAX[8] = uVar8;
    if (local_8 != 0) {
      return local_8;
    }
    in_EAX[6] = uVar6;
  }
  in_EAX[7] = (int)param_1[1];
  in_EAX[10] = (int)*param_1;
  in_EAX[0x12] = 2;
  in_EAX[0x19] = 0xffffffff;
  iVar9 = FUN_00891160(param_1);
  if (iVar9 == 1) {
    in_EAX[0x12] = 0xfffffffe;
    in_EAX[0x19] = 1;
  }
  in_EAX[1] = uVar3;
  in_EAX[2] = iVar11;
  in_EAX[4] = iVar15;
  local_30 = (short *)in_EAX[8];
  in_EAX[3] = uVar4;
  in_EAX[0x1d] = 0;
  in_EAX[0x1e] = 0;
  if (in_EAX[7] != 0) {
    psVar13 = *(short **)(param_1 + 2);
    pbVar5 = *(byte **)(param_1 + 4);
    psVar1 = local_30 + in_EAX[7] * 0x14;
    local_2c = local_30 + **(short **)(param_1 + 6) * 0x14;
    local_28 = 0;
    local_c = local_2c;
    for (psVar14 = local_30; psVar14 < psVar1; psVar14 = psVar14 + 0x14) {
      psVar14[6] = *psVar13;
      psVar14[7] = psVar13[2];
      iVar9 = FUN_0088f110(*(undefined4 *)psVar13,uVar3);
      iVar9 = iVar9 + iVar11;
      *(int *)(psVar14 + 8) = iVar9;
      *(int *)(psVar14 + 2) = iVar9;
      iVar9 = FUN_0088f110(*(undefined4 *)(psVar13 + 2),uVar4);
      iVar9 = iVar9 + iVar15;
      *(int *)(psVar14 + 10) = iVar9;
      *(int *)(psVar14 + 4) = iVar9;
      if ((*pbVar5 & 3) == 0) {
        *psVar14 = 1;
      }
      else if ((*pbVar5 & 3) == 2) {
        *psVar14 = 2;
      }
      else {
        *psVar14 = 0;
      }
      *(short **)(psVar14 + 0x12) = local_c;
      *(short **)(local_c + 0x10) = psVar14;
      local_c = psVar14;
      if ((psVar14 == local_2c) && (local_28 = local_28 + 1, local_28 < *param_1)) {
        local_2c = local_30 + *(short *)(*(int *)(param_1 + 6) + local_28 * 2) * 0x14;
        local_c = local_2c;
      }
      pbVar5 = pbVar5 + 1;
      psVar13 = psVar13 + 4;
    }
    puVar10 = (undefined4 *)in_EAX[0xb];
    puVar2 = puVar10 + in_EAX[10];
    psVar13 = *(short **)(param_1 + 6);
    sVar12 = 0;
    if (puVar10 < puVar2) {
      do {
        *puVar10 = local_30 + sVar12 * 0x14;
        sVar12 = *psVar13 + 1;
        puVar10 = puVar10 + 1;
        psVar13 = psVar13 + 1;
      } while (puVar10 < puVar2);
    }
    local_10 = 0;
    local_c = (short *)0x0;
    param_1._0_1_ = '\x04';
    if (local_30 < psVar1) {
      psVar13 = local_30 + 6;
      do {
        if (psVar13 + -6 == local_30) {
          iVar11 = *(int *)(local_30 + 0x12);
          local_10 = (int)local_30[6] - (int)*(short *)(iVar11 + 0xc);
          local_c = (short *)((int)local_30[7] - (int)*(short *)(iVar11 + 0xe));
          param_1._0_1_ = FUN_008c7e70();
          local_30 = (short *)(iVar11 + 0x28);
        }
        *(char *)(psVar13 + -5) = (char)param_1;
        iVar15 = (int)*(short *)(*(int *)(psVar13 + 10) + 0xc) - (int)*psVar13;
        iVar11 = (int)*(short *)(*(int *)(psVar13 + 10) + 0xe) - (int)psVar13[1];
        param_1._0_1_ = FUN_008c7e70();
        *(char *)((int)psVar13 + -9) = (char)param_1;
        if ((*(byte *)(psVar13 + -6) & 3) == 0) {
          if ((char)param_1 == (char)psVar13[-5]) {
            if (((char)param_1 != '\x04') ||
               (iVar9 = FUN_0088f5e0(local_10,local_c,iVar15,iVar11), iVar9 != 0))
            goto LAB_008c8295;
          }
          else if ((int)(char)psVar13[-5] == -(int)(char)param_1) goto LAB_008c8295;
        }
        else {
LAB_008c8295:
          psVar13[-6] = psVar13[-6] | 0x100;
        }
        if (psVar1 <= psVar13 + 0xe) {
          return local_8;
        }
        psVar13 = psVar13 + 0x14;
        local_10 = iVar15;
        local_c = (short *)iVar11;
      } while( true );
    }
  }
  return local_8;
}


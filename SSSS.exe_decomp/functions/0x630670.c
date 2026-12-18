// rea decompile_all
// name: FUN_00630670
// address: 0x630670
// body: available
// range: 0x630670-0x6307fc inclusive
// range: 0x630800-0x63081e inclusive
// range: 0x630820-0x630a4d inclusive
// range: 0x630a50-0x630b5d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00630670(int param_1,float param_2,int param_3)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  ushort *puVar7;
  float10 fVar8;
  undefined1 *puVar9;
  undefined1 local_120 [16];
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [64];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [24];
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  short *local_34;
  int local_30;
  short *local_2c;
  int local_28;
  int local_24;
  short *local_20;
  ushort *local_1c;
  float local_18;
  float local_14;
  
  if (param_1 == 0) {
    return (float10)0;
  }
  iVar2 = FUN_0042a520();
  local_1c = (ushort *)(uint)(*(int *)(iVar2 + 0x1c) != 0);
  FUN_004134e0(0x49742400,0x49742400,0x49742400,0);
  FUN_004134e0(0xc9742400,0xc9742400,0xc9742400,0);
  psVar3 = (short *)FUN_0042a520();
  local_28 = (int)*psVar3;
  local_20 = (short *)FUN_00429cd0();
  FUN_00622b70();
  local_54 = FUN_00499cc0();
  FUN_004134e0(param_2,param_2,param_2,0);
  local_24 = 0;
  if (0 < local_28) {
    local_20 = local_20 + 3;
    do {
      iVar2 = local_24;
      local_24 = iVar2;
      if ((-1 < *local_20) && ((local_20[2] & 0x8000U) == 0)) {
        if (local_1c == (ushort *)0x0) {
          local_2c = (short *)FUN_00499cb0((int)*local_20);
          local_14 = (float)(int)*local_2c;
          FUN_0062f7b0(local_f0,iVar2);
          local_18 = 0.0;
          if (0 < (int)local_14) {
            do {
              fVar5 = local_18;
              local_30 = FUN_004ba7f0(local_18);
              local_34 = (short *)(uint)*(ushort *)(local_30 + 6);
              iVar2 = 0;
              if (local_34 != (short *)0x0) {
                do {
                  iVar6 = FUN_004ba830(iVar2);
                  local_4c = *(undefined4 *)(iVar6 + 0x24);
                  local_50 = *(undefined4 *)(iVar6 + 0x20);
                  local_48 = *(undefined4 *)(iVar6 + 0x28);
                  local_44 = *(undefined4 *)(iVar6 + 0x2c);
                  FUN_00413510(local_f0);
                  FUN_004134e0(*(undefined4 *)(iVar6 + 0x2c),*(undefined4 *)(iVar6 + 0x2c),
                               *(undefined4 *)(iVar6 + 0x2c),0);
                  uVar4 = FUN_00413370(local_120,local_a0);
                  FUN_00622ad0(uVar4);
                  uVar4 = FUN_0041c1a0(local_b0,local_a0);
                  FUN_00622ae0(uVar4);
                  iVar2 = iVar2 + 1;
                } while (iVar2 < (int)local_34);
                fVar5 = local_18;
              }
              local_18 = (float)((int)fVar5 + 1);
            } while ((int)local_18 < (int)local_14);
          }
        }
        else {
          FUN_005f5c80(local_90,local_24);
          uVar4 = FUN_00413370(local_100,local_a0);
          FUN_00622ad0(uVar4);
          uVar4 = FUN_0041c1a0(local_110,local_a0);
          FUN_00622ae0(uVar4);
          local_24 = iVar2;
        }
      }
      local_24 = local_24 + 1;
      local_20 = local_20 + 0x28;
    } while (local_24 < local_28);
  }
  uVar4 = 0x3f000000;
  puVar9 = local_70;
  FUN_0041c1a0(local_b0,local_80);
  FUN_0041c140(puVar9,uVar4);
  local_14 = 0.0;
  local_18 = 0.0;
  FUN_0062f7d0(local_80);
  iVar2 = FUN_00429cd0();
  if (local_1c == (ushort *)0x0) {
    local_24 = 0;
    if (0 < local_28) {
      local_20 = (short *)(iVar2 + 6);
      do {
        sVar1 = *local_20;
        if ((-1 < sVar1) && ((local_20[2] & 0x8000U) == 0)) {
          FUN_0062f7b0(local_f0,local_24);
          local_34 = (short *)FUN_00499cb0((int)sVar1);
          local_58 = (int)*local_34;
          local_1c = (ushort *)0x0;
          if (0 < local_58) {
            do {
              puVar7 = local_1c;
              local_30 = FUN_004ba7f0(local_1c);
              local_2c = (short *)(uint)*(ushort *)(local_30 + 6);
              iVar2 = 0;
              if (local_2c != (short *)0x0) {
                do {
                  iVar6 = FUN_004ba830(iVar2);
                  local_4c = *(undefined4 *)(iVar6 + 0x24);
                  local_50 = *(undefined4 *)(iVar6 + 0x20);
                  local_48 = *(undefined4 *)(iVar6 + 0x28);
                  local_44 = *(undefined4 *)(iVar6 + 0x2c);
                  FUN_00413510(local_f0);
                  fVar8 = (float10)FUN_00429d90(&local_50);
                  fVar8 = fVar8 + (float10)*(float *)(iVar6 + 0x2c);
                  if ((float10)local_14 < fVar8) {
                    local_14 = (float)fVar8;
                  }
                  fVar8 = (float10)FUN_00429d90(&local_50);
                  fVar8 = fVar8 + (float10)*(float *)(iVar6 + 0x2c);
                  if ((float10)local_18 < fVar8) {
                    local_18 = (float)fVar8;
                  }
                  iVar2 = iVar2 + 1;
                } while (iVar2 < (int)local_2c);
                puVar7 = local_1c;
              }
              local_1c = (ushort *)((int)puVar7 + 1);
            } while ((int)local_1c < local_58);
          }
        }
        local_24 = local_24 + 1;
        local_20 = local_20 + 0x28;
      } while (local_24 < local_28);
    }
    FUN_00429cf0(local_18);
  }
  else {
    iVar6 = 0;
    if (0 < local_28) {
      local_1c = (ushort *)(iVar2 + 10);
      do {
        if ((-1 < (short)local_1c[-2]) && ((*local_1c & 0x8000) == 0)) {
          FUN_005f5c80(local_90,iVar6);
          fVar8 = (float10)FUN_00429d10(local_90);
          if ((float10)local_14 < fVar8) {
            local_14 = (float)fVar8;
          }
          fVar8 = (float10)FUN_00429d10(local_90);
          if ((float10)local_18 < fVar8) {
            local_18 = (float)fVar8;
          }
        }
        iVar6 = iVar6 + 1;
        local_1c = local_1c + 0x28;
      } while (iVar6 < local_28);
    }
    fVar8 = (float10)FUN_004133d0(local_18);
    FUN_00429cf0((float)(fVar8 + (float10)param_2));
    fVar8 = (float10)FUN_004133d0(local_14);
    local_14 = (float)(fVar8 + (float10)param_2);
  }
  if (param_3 != 0) {
    FUN_004cfb10(local_f0);
    FUN_004135f0(local_70,local_f0);
  }
  return (float10)local_14;
}


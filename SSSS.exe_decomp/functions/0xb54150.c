// rea decompile_all
// name: FUN_00b54150
// address: 0xb54150
// body: available
// range: 0xb54150-0xb545bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b54150(float param_1,float param_2,char param_3)

{
  int *piVar1;
  uint *puVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  sbyte sVar11;
  int in_ECX;
  int local_48;
  int local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  if (*(int *)(in_ECX + 0x20) == 0) {
    return 0;
  }
  local_2c = 0;
  local_28 = 0;
  local_24 = -0x80000000;
  FUN_00b52fa0(&local_2c,1);
  uVar8 = 0x80000000;
  local_38 = 0;
  local_30 = 0x80000000;
  local_48 = 0;
  if (0 < local_28) {
    do {
      iVar4 = *(int *)(local_2c + local_48 * 4);
      if (*(int *)(iVar4 + 0x34) < 0) {
        fVar3 = *(float *)(iVar4 + 0x20);
        uVar6 = (ushort)(fVar3 != 0.0) << 10;
        uVar7 = (ushort)(fVar3 == 0.0) << 0xe;
        if (((((ushort)(uVar6 | uVar7) == (ushort)((ushort)NAN(fVar3) << 8 | uVar6 | uVar7)) &&
             (fVar3 = *(float *)(iVar4 + 0x24), uVar6 = (ushort)(fVar3 != 0.0) << 10,
             uVar7 = (ushort)(fVar3 == 0.0) << 0xe,
             (ushort)(uVar6 | uVar7) == (ushort)((ushort)NAN(fVar3) << 8 | uVar6 | uVar7))) &&
            (fVar3 = *(float *)(iVar4 + 0x28), uVar6 = (ushort)(fVar3 != 0.0) << 10,
            uVar7 = (ushort)(fVar3 == 0.0) << 0xe,
            (ushort)(uVar6 | uVar7) == (ushort)((ushort)NAN(fVar3) << 8 | uVar6 | uVar7))) &&
           (ABS((*(float *)(iVar4 + 0x28) * *(float *)(iVar4 + 0x28) +
                *(float *)(iVar4 + 0x20) * *(float *)(iVar4 + 0x20) +
                *(float *)(iVar4 + 0x24) * *(float *)(iVar4 + 0x24)) - DAT_01b055f0) < 0.0001)) {
          local_1c = *(float *)(iVar4 + 0x24);
          local_20 = *(float *)(iVar4 + 0x20);
          local_18 = *(float *)(iVar4 + 0x28);
          local_14 = *(float *)(iVar4 + 0x2c);
          *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(in_ECX + 0x40);
          local_34 = 0;
          if ((local_30 & 0x3fffffff) == 0) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_38,8);
          }
          piVar1 = (int *)(local_38 + local_34 * 8);
          if (piVar1 != (int *)0x0) {
            *piVar1 = iVar4;
            piVar1[1] = 0;
          }
          local_34 = local_34 + 1;
          if (local_34 == (local_30 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_38,8);
          }
          piVar1 = (int *)(local_38 + local_34 * 8);
          if (piVar1 != (int *)0x0) {
            *piVar1 = iVar4;
            piVar1[1] = 1;
          }
          local_34 = local_34 + 1;
          if (local_34 == (local_30 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_38,8);
          }
          piVar1 = (int *)(local_38 + local_34 * 8);
          if (piVar1 != (int *)0x0) {
            *piVar1 = iVar4;
            piVar1[1] = 2;
          }
          local_34 = local_34 + 1;
          if (*(uint *)(in_ECX + 0x40) == (*(uint *)(in_ECX + 0x44) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 0x3c),0x10);
          }
          pfVar9 = (float *)(*(int *)(in_ECX + 0x40) * 0x10 + *(int *)(in_ECX + 0x3c));
          *pfVar9 = local_20;
          pfVar9[1] = local_1c;
          pfVar9[2] = local_18;
          pfVar9[3] = local_14;
          *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + 1;
          if (*(uint *)(in_ECX + 0x4c) == (*(uint *)(in_ECX + 0x50) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 0x48),4);
          }
          *(int *)(*(int *)(in_ECX + 0x48) + *(int *)(in_ECX + 0x4c) * 4) = iVar4;
          *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + 1;
          while (local_34 != 0) {
            uVar8 = *(uint *)(*(int *)(local_38 + -8 + local_34 * 8) + 0x14 +
                             *(int *)(local_38 + -4 + local_34 * 8) * 4);
            uVar10 = uVar8 & 0xfffffffc;
            local_34 = local_34 - 1;
            if ((((uVar10 != 0) && (*(int *)(uVar10 + 0x34) == -1)) &&
                ((param_3 == '\0' || (*(int *)(uVar10 + 0x38) == *(int *)(iVar4 + 0x38))))) &&
               ((fVar3 = ABS(local_14 - *(float *)(uVar10 + 0x2c)),
                param_1 <=
                *(float *)(uVar10 + 0x28) * local_18 +
                *(float *)(uVar10 + 0x24) * local_1c + *(float *)(uVar10 + 0x20) * local_20 &&
                ((!NAN(fVar3) && !NAN(param_2)) && fVar3 < param_2 != (fVar3 == param_2))))) {
              sVar11 = ((byte)uVar8 & 3) * '\x02';
              *(undefined4 *)(uVar10 + 0x34) = *(undefined4 *)(iVar4 + 0x34);
              if (local_34 == (local_30 & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,&local_38,8);
              }
              puVar2 = (uint *)(local_38 + local_34 * 8);
              if (puVar2 != (uint *)0x0) {
                *puVar2 = uVar10;
                puVar2[1] = 9 >> sVar11 & 3;
              }
              local_34 = local_34 + 1;
              if (local_34 == (local_30 & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,&local_38,8);
              }
              puVar2 = (uint *)(local_38 + local_34 * 8);
              if (puVar2 != (uint *)0x0) {
                *puVar2 = uVar10;
                puVar2[1] = 0x12 >> sVar11 & 3;
              }
              local_34 = local_34 + 1;
            }
          }
        }
        uVar8 = local_30;
      }
      local_48 = local_48 + 1;
    } while (local_48 < local_28);
  }
  uVar5 = *(undefined4 *)(in_ECX + 0x40);
  local_34 = 0;
  if (-1 < (int)uVar8) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_38,uVar8 * 8);
  }
  local_38 = 0;
  local_30 = 0x80000000;
  local_28 = 0;
  if (-1 < local_24) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2c,local_24 * 4);
  }
  return uVar5;
}


// rea decompile_all
// name: FUN_00ee3d30
// address: 0xee3d30
// body: available
// range: 0xee3d30-0xee3fed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ee3d30(int param_1,int *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  float *pfVar8;
  int local_6cc;
  undefined **local_6c8;
  undefined4 local_6c4;
  undefined4 *local_6c0;
  float local_6bc;
  uint local_6b8;
  undefined **local_6b4;
  undefined4 local_6b0;
  undefined4 *local_6ac;
  float local_6a8;
  uint local_6a4;
  float local_6a0;
  float local_69c;
  float local_698;
  float local_694;
  undefined4 local_690;
  undefined4 local_68c;
  int local_680 [2];
  undefined4 local_678;
  undefined4 local_674;
  int local_670;
  float local_630;
  float local_62c;
  float local_628;
  float local_624;
  undefined4 local_620;
  float local_61c;
  undefined4 *local_618;
  undefined4 local_610 [192];
  undefined4 local_310 [195];
  
  local_6c8 = hkpFixedBufferCdPointCollector::vftable;
  local_6c4 = 0x7f7fffee;
  local_6c0 = local_310;
  local_690 = *(undefined4 *)(param_1 + 0x28);
  local_6bc = 2.24208e-44;
  local_68c = *(undefined4 *)(param_1 + 0x2c);
  local_680[0] = *param_2;
  local_670 = param_2[4];
  local_618 = &local_690;
  local_6b8 = 0;
  local_678 = 0;
  if (param_4 < 1) {
    return;
  }
  pfVar8 = (float *)(param_3 + 0x18);
  local_6cc = param_4;
  do {
    local_6a0 = pfVar8[-2] - pfVar8[-6];
    local_69c = pfVar8[-1] - pfVar8[-5];
    local_698 = *pfVar8 - pfVar8[-4];
    local_694 = pfVar8[1] - pfVar8[-3];
    local_674 = *(undefined4 *)(param_1 + 0x20);
    local_61c = local_698 * local_698 + local_6a0 * local_6a0 + local_69c * local_69c;
    if (NAN(local_61c) || local_61c < 0.0 == (local_61c == 0.0)) {
      local_61c = SQRT(local_61c);
    }
    else {
      local_61c = 0.0;
    }
    local_6b4 = hkpFixedBufferCdPointCollector::vftable;
    local_6a4 = 0;
    local_620 = *(undefined4 *)(param_1 + 0x24);
    local_6ac = local_610;
    local_6a8 = pfVar8[5];
    local_6b0 = 0x7f7fffee;
    if (pfVar8[7] != 0.0) {
      local_6c0 = local_310;
      local_6c4 = 0x7f7fffee;
      local_6bc = pfVar8[8];
      local_6c8 = hkpFixedBufferCdPointCollector::vftable;
      local_6b8 = 0;
    }
    local_630 = local_6a0;
    local_62c = local_69c;
    local_628 = local_698;
    local_624 = local_694;
    (**(code **)(*param_2 +
                ((uint)*(byte *)(*(byte *)(*(int *)pfVar8[3] + 8) + 0x1a0 +
                                (uint)*(byte *)(*(int *)pfVar8[2] + 8) * 0x23 + *param_2) * 5 +
                0x2d0) * 4))
              ((int *)pfVar8[2],pfVar8[3],local_680,&local_6b4,
               -(uint)(pfVar8[7] != 0.0) & (uint)&local_6c8);
    fVar4 = (float)(local_6a4 & 0xffff);
    pfVar8[6] = fVar4;
    pfVar8[9] = (float)(local_6b8 & 0xffff);
    if (fVar4 != 0.0) {
      iVar7 = (int)fVar4 * 3;
      puVar5 = (undefined4 *)pfVar8[4];
      puVar6 = local_610 + 2;
      do {
        uVar1 = *puVar6;
        uVar2 = puVar6[1];
        uVar3 = puVar6[-2];
        puVar5[1] = puVar6[-1];
        puVar5[2] = uVar1;
        *puVar5 = uVar3;
        puVar5[3] = uVar2;
        iVar7 = iVar7 + -1;
        puVar5 = puVar5 + 4;
        puVar6 = puVar6 + 4;
      } while (0 < iVar7);
    }
    puVar6 = (undefined4 *)pfVar8[7];
    if ((puVar6 != (undefined4 *)0x0) && (0 < (int)pfVar8[9])) {
      iVar7 = (int)pfVar8[9] * 3;
      puVar5 = local_310 + 2;
      do {
        uVar1 = *puVar5;
        uVar2 = puVar5[1];
        uVar3 = puVar5[-2];
        puVar6[1] = puVar5[-1];
        puVar6[2] = uVar1;
        *puVar6 = uVar3;
        puVar6[3] = uVar2;
        iVar7 = iVar7 + -1;
        puVar6 = puVar6 + 4;
        puVar5 = puVar5 + 4;
      } while (0 < iVar7);
    }
    pfVar8 = pfVar8 + 0x10;
    local_6cc = local_6cc + -1;
  } while (local_6cc != 0);
  return;
}


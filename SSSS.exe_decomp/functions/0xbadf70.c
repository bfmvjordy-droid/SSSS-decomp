// rea decompile_all
// name: FUN_00badf70
// address: 0xbadf70
// body: available
// range: 0xbadf70-0xbae04a inclusive
// range: 0xbae050-0xbae187 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00badf70(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  ushort *puVar3;
  int in_ECX;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  int local_78;
  int *local_74;
  int local_6c;
  float local_64 [3];
  int local_58;
  undefined4 local_54;
  float afStack_48 [7];
  uint local_2c;
  uint local_28;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  local_64[2] = (float)param_1[1];
  local_64[1] = (float)*param_1;
  local_58 = param_1[2];
  local_54 = param_1[3];
  iVar7 = 0;
  pfVar5 = (float *)(in_ECX + 0x60);
  do {
    uVar8 = FUN_00e6bc26();
    afStack_48[iVar7 * 2] = (float)((uint)uVar8 & 0xfffffffe);
    afStack_48[iVar7 * 2 + 1] = (float)((ulonglong)uVar8 >> 0x20);
    iVar6 = iVar7 * 2;
    iVar7 = iVar7 + 1;
    local_64[iVar7] = (float)*(longlong *)(afStack_48 + iVar6) / *pfVar5;
    pfVar5 = pfVar5 + 1;
  } while (iVar7 < 3);
  *param_2 = local_64[1];
  param_2[1] = local_64[2];
  param_2[2] = local_58;
  param_2[3] = local_54;
  local_74 = (int *)(in_ECX + 0xb0);
  local_64[1] = 0.0;
  local_64[2] = 0.0;
  local_58 = -0x80000000;
  local_78 = 0;
  do {
    local_64[0] = afStack_48[local_78 * 2];
    if ((int)local_64[0] < 0) {
      iVar7 = 1;
      iVar6 = *local_74 + -1;
      local_6c = 1;
    }
    else {
      iVar7 = *local_74 + -2;
      iVar6 = 0;
      local_6c = -1;
    }
    for (; iVar7 != iVar6; iVar7 = iVar7 + local_6c) {
      uVar2 = (uint)*(ushort *)(local_74[-1] + iVar7 * 4);
      puVar1 = (undefined2 *)(local_74[-1] + iVar7 * 4);
      if (uVar2 - 2 < 0xfffa) {
        puVar3 = (ushort *)((uint)(ushort)puVar1[1] * 0x10 + *(int *)(in_ECX + 0xa0));
        uVar4 = uVar2 & 1;
        uVar2 = (int)local_64[0] + uVar2 & 0xfffffffe | uVar4;
        if ((int)uVar2 < 0) {
LAB_00bae096:
          uVar2 = uVar4;
        }
        else if (0xfffb < (int)uVar2) {
          uVar4 = uVar4 | 0xfffc;
          goto LAB_00bae096;
        }
        *puVar1 = (short)uVar2;
        if ((uVar2 == 0) || (uVar2 == 0xfffd)) {
          afStack_48[6] = (float)(uint)*(ushort *)(*(int *)(in_ECX + 0xac) + (uint)puVar3[4] * 4);
          local_2c = (uint)*(ushort *)(*(int *)(in_ECX + 0xb8) + (uint)*puVar3 * 4);
          local_28 = (uint)*(ushort *)(*(int *)(in_ECX + 0xc4) + (uint)puVar3[1] * 4);
          local_20 = (uint)*(ushort *)(*(int *)(in_ECX + 0xac) + (uint)puVar3[5] * 4);
          local_1c = (uint)*(ushort *)(*(int *)(in_ECX + 0xb8) + (uint)puVar3[2] * 4);
          local_18 = (uint)*(ushort *)(*(int *)(in_ECX + 0xc4) + (uint)puVar3[3] * 4);
          FUN_00ba71c0(*(undefined4 *)(puVar3 + 6),afStack_48 + 6,param_3,local_64 + 1);
        }
      }
    }
    local_78 = local_78 + 1;
    local_74 = local_74 + 3;
    if (2 < local_78) {
      local_64[2] = 0.0;
      if (-1 < local_58) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_64[1],local_58 * 8);
      }
      return;
    }
  } while( true );
}


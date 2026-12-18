// rea decompile_all
// name: FUN_00cea610
// address: 0xcea610
// body: available
// range: 0xcea610-0xcea649 inclusive
// range: 0xcea650-0xcea852 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cea610(uint param_1,int *param_2,int param_3)

{
  uint *puVar1;
  ushort uVar2;
  short sVar3;
  undefined4 *puVar4;
  int *in_ECX;
  int iVar5;
  ushort uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ushort local_64 [2];
  uint local_60;
  uint local_5c;
  uint local_54;
  undefined4 local_50 [3];
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  
  uVar2 = *(ushort *)(in_ECX + 6);
  if (uVar2 != 0) {
    puVar4 = (undefined4 *)((uint)uVar2 * 0x20 + *in_ECX);
    local_60 = (uint)uVar2;
    sVar3 = *(short *)(puVar4 + 7);
    while ((sVar3 != 0 && (param_3 != 0))) {
      uVar2 = *(ushort *)(puVar4 + 7);
      uVar6 = *(ushort *)((int)puVar4 + 0x1e);
      local_64[0] = uVar2;
      local_64[1] = uVar6;
      local_64[1] = uVar2;
      if (uVar6 < uVar2) {
        local_64[0] = uVar6;
        *(ushort *)(puVar4 + 7) = uVar6;
        *(ushort *)((int)puVar4 + 0x1e) = uVar2;
        local_64[1] = uVar6;
        uVar6 = uVar2;
      }
      local_64[0] = (ushort)local_60;
      puVar7 = puVar4;
      if (local_64[1] < local_64[0]) {
        puVar7 = (undefined4 *)((uint)local_64[1] * 0x20 + *in_ECX);
        puVar8 = puVar7;
        puVar9 = local_30;
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        puVar8 = puVar4;
        puVar9 = local_50;
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        if ((short)local_14 == 0) {
          puVar1 = (uint *)(*param_2 + 4 + (local_14 >> 0x10) * 8);
          *puVar1 = *puVar1 ^ (*(uint *)(*param_2 + 4 + (local_14 >> 0x10) * 8) ^ local_60) &
                              0x1fffff;
        }
        else {
          *(uint *)((local_14 & 0xffff) * 0x20 + 0xc + *in_ECX) = local_60 | 0x3f000000;
          *(uint *)((local_14 >> 0x10) * 0x20 + 0xc + *in_ECX) = local_60 | 0x3f000000;
        }
        local_54 = local_64[1] | 0x3f000000;
        if ((short)local_44 == 0) {
          *(ushort *)(in_ECX + 6) = local_64[1];
        }
        else {
          local_5c = local_44 & 0xffff;
          *(ushort *)
           (*in_ECX + 0x1c +
           ((uint)(*(ushort *)(local_5c * 0x20 + 0x1e + *in_ECX) == local_64[0]) + local_5c * 0x10)
           * 2) = local_64[1];
        }
        local_34 = CONCAT22(local_34._2_2_,local_64[0]);
        *(uint *)((uint)local_34._2_2_ * 0x20 + 0xc + *in_ECX) = local_54;
        *puVar4 = local_30[0];
        puVar4[1] = local_30[1];
        puVar4[2] = local_30[2];
        puVar4[3] = local_54;
        puVar4[4] = local_20;
        puVar4[5] = local_1c;
        puVar4[6] = local_18;
        puVar4[7] = local_14;
        *puVar7 = local_50[0];
        puVar7[1] = local_50[1];
        puVar7[2] = local_50[2];
        puVar7[4] = local_40;
        puVar7[3] = local_44;
        puVar7[5] = local_3c;
        puVar7[6] = local_38;
        puVar7[7] = local_34;
        local_64[1] = local_64[0];
      }
      if (uVar6 < local_64[1]) {
        local_64[0] = uVar6;
        *(ushort *)(puVar7 + 7) = uVar6;
        *(ushort *)((int)puVar7 + 0x1e) = local_64[1];
      }
      local_60 = (uint)local_64[param_1 & 1];
      puVar4 = (undefined4 *)((uint)local_64[param_1 & 1] * 0x20 + *in_ECX);
      param_1 = param_1 >> 1;
      sVar3 = *(short *)(puVar4 + 7);
      param_3 = param_3 + -1;
    }
  }
  return;
}


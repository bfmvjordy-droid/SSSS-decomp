// rea decompile_all
// name: FUN_008b2e50
// address: 0x8b2e50
// body: available
// range: 0x8b2e50-0x8b306c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008b2e50(int param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int local_20;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  iVar2 = *(int *)(param_1 + 4);
  puVar1 = (undefined4 *)(param_1 + 0x6c);
  if (param_3 != 0) {
    param_3 = param_3 - 1;
  }
  if ((((iVar2 != 0) && (param_3 < *(uint *)(iVar2 + 0x198))) &&
      (((param_4 & 9) != 0 || (iVar4 = FUN_008b1c70(param_2), iVar4 != 0)))) &&
     ((param_4 & 0x4000) == 0)) {
    iVar8 = param_3 * 0x10 + *(int *)(iVar2 + 0x1a0);
    *(undefined4 *)(param_1 + 0x48) = 0x6f75746c;
    *puVar1 = 0;
    iVar4 = FUN_008b2b20(*(undefined4 *)(iVar2 + 0x68),*(undefined4 *)(iVar2 + 0xbc),
                         *(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 8));
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_1 + 0xbc);
      *puVar1 = *(undefined4 *)(iVar4 + 0x14);
      *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar4 + 0x18);
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar4 + 0x1c);
      *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar4 + 0x20);
      uVar5 = *(uint *)(iVar4 + 0x24);
      *(uint *)(param_1 + 0x7c) = uVar5;
      uVar5 = uVar5 & 0xfffffffe;
      *(uint *)(param_1 + 0x7c) = uVar5 | 4;
      if ((param_2 != 0) && (*(ushort *)(param_2 + 0xe) < 0x18)) {
        *(uint *)(param_1 + 0x7c) = uVar5 | 0x104;
      }
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      uVar6 = *(undefined4 *)(iVar8 + 4);
      if (*(int *)(iVar2 + 0x130) != *(int *)(iVar2 + 300)) {
        uVar6 = FUN_0088efc0(uVar6,*(int *)(iVar2 + 300),*(int *)(iVar2 + 0x130));
      }
      if ((*(byte *)(iVar2 + 0x144) & 1) == 0) {
        *(undefined4 *)(param_1 + 0x28) = uVar6;
      }
      else {
        *(undefined4 *)(param_1 + 0x34) = uVar6;
      }
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      if ((~(byte)param_4 & 1) != 0) {
        uVar6 = *(undefined4 *)(param_2 + 0x10);
        uVar3 = *(undefined4 *)(param_2 + 0x14);
        puVar9 = *(undefined4 **)(param_1 + 0x70);
        local_20 = 0;
        if (0 < *(short *)(param_1 + 0x6e)) {
          do {
            uVar7 = FUN_0088f110(*puVar9,uVar6);
            *puVar9 = uVar7;
            uVar7 = FUN_0088f110(puVar9[1],uVar3);
            puVar9[1] = uVar7;
            local_20 = local_20 + 1;
            puVar9 = puVar9 + 2;
          } while (local_20 < *(short *)(param_1 + 0x6e));
        }
        uVar6 = FUN_0088f110(*(undefined4 *)(param_1 + 0x28),uVar6);
        *(undefined4 *)(param_1 + 0x28) = uVar6;
        uVar6 = FUN_0088f110(*(undefined4 *)(param_1 + 0x34),uVar3);
        *(undefined4 *)(param_1 + 0x34) = uVar6;
      }
      FUN_00890f50(puVar1,&local_18);
      *(int *)(param_1 + 0x18) = local_10 - local_18;
      *(int *)(param_1 + 0x1c) = local_c - local_14;
      *(int *)(param_1 + 0x20) = local_18;
      *(int *)(param_1 + 0x24) = local_c - (local_c - local_14);
      __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
      return;
    }
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


// rea decompile_all
// name: FUN_00e728f0
// address: 0xe728f0
// body: available
// range: 0xe728f0-0xe72b2a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e728f0(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int local_24;
  int iStack_20;
  int *piStack_1c;
  undefined4 *puStack_18;
  uint uStack_14;
  int local_10;
  undefined4 *puStack_c;
  int iStack_8;
  int local_4;
  
  uVar9 = param_2 + 3 & 0xfffffffc;
  if (uVar9 == 0) {
    local_10 = 0;
LAB_00e72940:
    local_4 = -0x80000000;
  }
  else {
    local_24 = uVar9 * 8;
    local_10 = (**(code **)(PTR_vftable_01b0551c + 0xc))(&local_24);
    local_4 = (int)(local_24 + (local_24 >> 0x1f & 7U)) >> 3;
    if (local_4 == 0) goto LAB_00e72940;
  }
  iVar8 = local_10;
  iVar3 = 0;
  if (0 < (int)uVar9) {
    puVar6 = param_1;
    do {
      *(undefined4 *)(local_10 + iVar3 * 8) = *puVar6;
      *(int *)(local_10 + 4 + iVar3 * 8) = iVar3;
      iVar3 = iVar3 + 1;
      puVar6 = puVar6 + 8;
    } while (iVar3 < (int)uVar9);
  }
  if (uVar9 == 0) {
    uVar4 = 0;
LAB_00e729a3:
    iVar3 = -0x80000000;
  }
  else {
    iStack_20 = uVar9 * 8;
    uVar4 = (**(code **)(PTR_vftable_01b0551c + 0xc))(&iStack_20);
    iVar3 = (int)(iStack_20 + (iStack_20 >> 0x1f & 7U)) >> 3;
    if (iVar3 == 0) goto LAB_00e729a3;
  }
  FUN_00e79df0(iVar8,uVar9,uVar4);
  if (-1 < iVar3) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(uVar4,iVar3 * 8);
  }
  if (param_2 == 0) {
    puStack_c = (undefined4 *)0x0;
  }
  else {
    iStack_20 = param_2 << 5;
    puStack_c = (undefined4 *)(**(code **)(PTR_vftable_01b0551c + 0xc))(&iStack_20);
    iStack_8 = (int)(iStack_20 + (iStack_20 >> 0x1f & 0x1fU)) >> 5;
    if (iStack_8 != 0) goto LAB_00e72a3a;
  }
  iStack_8 = -0x80000000;
LAB_00e72a3a:
  if (0 < (int)param_2) {
    piStack_1c = (int *)(iVar8 + 4);
    uStack_14 = param_2;
    puStack_18 = puStack_c;
    do {
      puVar5 = param_1 + *piStack_1c * 8;
      iVar8 = 2;
      puVar6 = puStack_18;
      do {
        uVar4 = puVar5[1];
        uVar1 = puVar5[2];
        uVar2 = puVar5[3];
        *puVar6 = *puVar5;
        puVar6[1] = uVar4;
        puVar6[2] = uVar1;
        puVar6[3] = uVar2;
        iVar8 = iVar8 + -1;
        puVar6 = puVar6 + 4;
        puVar5 = puVar5 + 4;
      } while (0 < iVar8);
      piStack_1c = piStack_1c + 2;
      puStack_18 = puStack_18 + 8;
      uStack_14 = uStack_14 - 1;
    } while (uStack_14 != 0);
    uStack_14 = 0;
    iVar8 = local_10;
  }
  iVar3 = (param_2 & 0x7ffffff) << 1;
  if ((param_2 & 0x7ffffff) != 0) {
    iVar7 = (int)param_1 - (int)puStack_c;
    puVar6 = puStack_c;
    do {
      *(undefined4 *)(iVar7 + (int)puVar6) = *puVar6;
      *(undefined4 *)(iVar7 + 4 + (int)puVar6) = puVar6[1];
      *(undefined4 *)(iVar7 + 8 + (int)puVar6) = puVar6[2];
      *(undefined4 *)(iVar7 + 0xc + (int)puVar6) = puVar6[3];
      puVar6 = puVar6 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (-1 < iStack_8) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(puStack_c,iStack_8 << 5);
  }
  if (-1 < local_4) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(iVar8,local_4 * 8);
  }
  return;
}


// rea decompile_all
// name: FUN_006d9500
// address: 0x6d9500
// body: available
// range: 0x6d9500-0x6d9821 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006d9500(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  undefined4 uVar7;
  undefined4 local_18;
  int local_c;
  int local_8;
  
  iVar2 = FUN_006be8e0();
  if (iVar2 == 0) {
    iVar2 = FUN_006be920();
    if (*(int *)(in_ECX + 0x234) != iVar2) {
      iVar2 = FUN_006be920();
      *(int *)(in_ECX + 0x234) = iVar2;
      if (iVar2 == 1) {
        FUN_006d6690(&DAT_011ab7f0,3);
        FUN_0056a980(0xf0,0,0);
        uVar7 = 1;
        uVar3 = FUN_00547b90(1);
        FUN_0056aeb0(0x20,0x2c,uVar3,uVar7);
        uVar7 = 1;
        uVar3 = FUN_00547b90(1);
        FUN_0056aeb0(0x80,0x2d,uVar3,uVar7);
      }
      else if (iVar2 == 6) {
        FUN_006d6690(&DAT_011ab808,3);
        return;
      }
    }
    return;
  }
  FUN_006be910();
  iVar2 = FUN_005471f0();
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 0x230) = 0x20;
    FUN_005ed1c0(5);
    return;
  }
  FUN_00607c90();
  FUN_006d94f0();
  FUN_00607c90();
  FUN_005c1ba0();
  local_c = 0;
  local_8 = 0;
  iVar2 = FUN_005c1bb0();
  if (0 < iVar2) {
    do {
      switch(local_8) {
      case 0:
        local_18 = 0;
        break;
      case 1:
        local_18 = 4;
        break;
      case 2:
        local_18 = 2;
        break;
      case 3:
        local_18 = 6;
        break;
      case 4:
        local_18 = 1;
        break;
      case 5:
        local_18 = 5;
        break;
      case 6:
        local_18 = 3;
        break;
      case 7:
        local_18 = 7;
      }
      if (local_8 < *(int *)(in_ECX + 0x238)) {
        uVar3 = FUN_00547200(local_8);
        iVar2 = FUN_005c2e50(local_18);
        *(undefined4 *)(iVar2 + 0x10) = uVar3;
        uVar3 = FUN_00547230(local_8);
        iVar2 = FUN_005c2e50(local_18);
        *(undefined4 *)(iVar2 + 0x14) = uVar3;
        uVar3 = FUN_00547260(local_8);
        iVar2 = FUN_005c2e50(local_18);
        fVar1 = (float)local_8;
        *(undefined4 *)(iVar2 + 0x18) = uVar3;
        iVar2 = FUN_005c2e50(local_18);
      }
      else {
        iVar2 = local_c;
        FUN_006d71d0(*(undefined4 *)(in_ECX + 0x240));
        puVar4 = (undefined4 *)FUN_006d7200(iVar2);
        iVar2 = FUN_005c2e50(local_18);
        *(undefined4 *)(iVar2 + 0x10) = *puVar4;
        iVar2 = local_c;
        FUN_006d71d0(*(undefined4 *)(in_ECX + 0x240));
        iVar2 = FUN_006d7200(iVar2);
        iVar5 = FUN_005c2e50(local_18);
        *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar2 + 4);
        iVar2 = local_c;
        FUN_006d71d0(*(undefined4 *)(in_ECX + 0x240));
        iVar2 = FUN_006d7200(iVar2);
        uVar3 = *(undefined4 *)(iVar2 + 0xc);
        iVar2 = FUN_005c2e50(local_8);
        uVar7 = *(undefined4 *)(iVar2 + 0x14);
        iVar2 = FUN_005c2e50(local_8);
        uVar3 = FUN_00504c80(*(undefined4 *)(iVar2 + 0x10),uVar7,uVar3);
        iVar2 = FUN_005c2e50(local_18);
        *(undefined4 *)(iVar2 + 0x18) = uVar3;
        iVar2 = FUN_005c2e50(local_18);
        fVar1 = 8.0;
        local_c = local_c + 1;
      }
      *(float *)(iVar2 + 4) = fVar1;
      piVar6 = (int *)FUN_005c2e50(local_8);
      *piVar6 = local_8;
      local_8 = local_8 + 1;
      iVar2 = FUN_005c1bb0();
    } while (local_8 < iVar2);
  }
  uVar3 = *(undefined4 *)(in_ECX + 0x23c);
  FUN_00607c90(uVar3);
  FUN_006d5910(uVar3);
  uVar3 = *(undefined4 *)(in_ECX + 0x240);
  FUN_00607c90(uVar3);
  FUN_006d5920(uVar3);
  uVar3 = *(undefined4 *)(in_ECX + 600 + *(int *)(in_ECX + 0x240) * 4);
  FUN_00607c90(uVar3);
  FUN_006d5940(uVar3);
  *(undefined4 *)(in_ECX + 0x230) = 0x10;
  FUN_005ed1c0(5);
  return;
}


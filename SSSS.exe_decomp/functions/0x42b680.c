// rea decompile_all
// name: FUN_0042b680
// address: 0x42b680
// body: available
// range: 0x42b680-0x42b7dc inclusive
// range: 0x42b7e0-0x42b8a4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0042b680(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int *in_ECX;
  uint uVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00f27bee;
  local_10 = ExceptionList;
  uVar6 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 1;
  if (in_ECX[0xd] != 0) {
    FUN_0049e560(in_ECX[0xd]);
  }
  if (in_ECX[0xc] != 0) {
    FUN_0042b8c0(in_ECX[0xc]);
  }
  puVar2 = (undefined4 *)in_ECX[2];
  puVar3 = (undefined4 *)*puVar2;
  while (puVar2 != puVar3) {
    if ((puVar3[5] != 0) && (puVar3[4] != 0)) {
      FUN_0042b900(uVar6);
    }
    if (*(char *)((int)puVar3 + 0x19) == '\0') {
      puVar4 = (undefined4 *)puVar3[2];
      if (*(char *)((int)puVar4 + 0x19) == '\0') {
        cVar1 = *(char *)((int)*puVar4 + 0x19);
        puVar3 = puVar4;
        puVar4 = (undefined4 *)*puVar4;
        while (cVar1 == '\0') {
          cVar1 = *(char *)((int)*puVar4 + 0x19);
          puVar3 = puVar4;
          puVar4 = (undefined4 *)*puVar4;
        }
      }
      else {
        cVar1 = *(char *)((int)puVar3[1] + 0x19);
        puVar5 = (undefined4 *)puVar3[1];
        puVar4 = puVar3;
        while ((puVar3 = puVar5, cVar1 == '\0' && (puVar4 == (undefined4 *)puVar3[2]))) {
          cVar1 = *(char *)((int)puVar3[1] + 0x19);
          puVar5 = (undefined4 *)puVar3[1];
          puVar4 = puVar3;
        }
      }
    }
  }
  if ((*in_ECX != 0) && (DAT_026b68f0 != 0)) {
    FUN_0049a270(*in_ECX);
  }
  local_8 = local_8 & 0xffffff00;
  uVar6 = in_ECX[0xe];
  if (uVar6 != 0) {
    if ((&DAT_02480db0)[uVar6 >> 0x10] == '\0') {
      FUN_00402b90(uVar6);
    }
    else {
      FUN_00402af0(uVar6);
    }
  }
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  local_8 = 2;
  FUN_0042d3d0(*(undefined4 *)in_ECX[2],(undefined4 *)in_ECX[2]);
  local_8 = 0xffffffff;
  uVar6 = in_ECX[2];
  if ((&DAT_02480db0)[uVar6 >> 0x10] == '\0') {
    if (DAT_026b5e20 == 0) {
      if (((uVar6 < DAT_026b5e24) || (DAT_026b5e28 <= uVar6)) && (uVar6 != 0)) {
        free((void *)((uVar6 - *(int *)(uVar6 - 4)) + -0x10));
      }
    }
    else if (uVar6 != 0) {
      uVar6 = (uVar6 - *(int *)(uVar6 - 4)) - 0x10;
      if ((uVar6 < DAT_026b5e24) || (DAT_026b5e28 <= uVar6)) {
        FUN_00402220();
        ExceptionList = local_10;
        return;
      }
      FUN_00402090();
      ExceptionList = local_10;
      return;
    }
  }
  else if (DAT_026b5e20 != 0) {
    uVar8 = 4;
    uVar7 = 0x10;
    do {
      if (*(uint *)((uVar6 & 0xffff0000) + 0xfff0) <= uVar7) break;
      uVar8 = uVar8 + 1;
      uVar7 = uVar7 << 1 | (uint)((int)uVar7 < 0);
    } while (uVar8 < 0xd);
    FUN_00401890(uVar6);
    ExceptionList = local_10;
    return;
  }
  ExceptionList = local_10;
  return;
}


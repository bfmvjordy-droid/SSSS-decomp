// rea decompile_all
// name: FUN_00950d90
// address: 0x950d90
// body: available
// range: 0x950d90-0x951036 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00950d90(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  *(int *)(param_1 + 0xc80) = *(int *)(param_1 + 0xc80) + 1;
  if (((*(int *)(param_1 + 0x708) != 0) && (*(int *)(param_1 + 0x708) != 0x20)) ||
     (*(int *)(param_1 + 0x70c) != 0)) {
    *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
  }
  puVar4 = (undefined1 *)(param_2 & 0xfffffffc);
  iVar6 = (param_2 - (int)puVar4) * 8;
  uVar3 = CONCAT31(CONCAT21(CONCAT11(*puVar4,puVar4[1]),puVar4[2]),puVar4[3]) <<
          ((byte)iVar6 & 0x1f);
  uVar1 = CONCAT31(CONCAT21(CONCAT11(puVar4[4],puVar4[5]),puVar4[6]),puVar4[7]);
  if (iVar6 == 0) {
    *(uint *)(param_1 + 0x230) = uVar3;
  }
  else {
    *(uint *)(param_1 + 0x230) =
         uVar1 >> ((char)(param_2 - (int)puVar4) * -8 + 0x20U & 0x1f) | uVar3;
    uVar1 = uVar1 << ((byte)iVar6 & 0x1f);
  }
  uVar3 = CONCAT31(CONCAT21(CONCAT11(puVar4[8],puVar4[9]),puVar4[10]),puVar4[0xb]);
  puVar4 = puVar4 + 0xc;
  local_8 = 0;
  do {
    uVar2 = uVar1 >> 8;
    if (8 < iVar6) {
      uVar2 = uVar2 | uVar3 >> (0x28U - (char)iVar6 & 0x1f);
    }
    if (uVar2 == 1) break;
    if (iVar6 + 8 < 0x20) {
      uVar1 = uVar1 << 8;
      iVar6 = iVar6 + 8;
    }
    else {
      uVar1 = uVar3 << ((byte)(iVar6 + -0x18) & 0x1f);
      uVar3 = CONCAT31(CONCAT21(CONCAT11(*puVar4,puVar4[1]),puVar4[2]),puVar4[3]);
      puVar4 = puVar4 + 4;
      iVar6 = iVar6 + -0x18;
    }
    uVar2 = uVar1 >> 8;
    if (8 < iVar6) {
      uVar2 = uVar2 | uVar3 >> (0x28U - (char)iVar6 & 0x1f);
    }
    if (uVar2 == 1) {
      local_8 = local_8 + 1;
      break;
    }
    if (iVar6 + 8 < 0x20) {
      uVar1 = uVar1 << 8;
      iVar6 = iVar6 + 8;
    }
    else {
      uVar1 = uVar3 << ((byte)(iVar6 + -0x18) & 0x1f);
      uVar3 = CONCAT31(CONCAT21(CONCAT11(*puVar4,puVar4[1]),puVar4[2]),puVar4[3]);
      puVar4 = puVar4 + 4;
      iVar6 = iVar6 + -0x18;
    }
    uVar2 = uVar1 >> 8;
    if (8 < iVar6) {
      uVar2 = uVar2 | uVar3 >> (0x28U - (char)iVar6 & 0x1f);
    }
    if (uVar2 == 1) {
      local_8 = local_8 + 2;
      break;
    }
    iVar5 = iVar6 + 8;
    if (iVar5 < 0x20) {
      uVar1 = uVar1 << 8;
    }
    else {
      iVar5 = iVar6 + -0x18;
      uVar1 = uVar3 << ((byte)iVar5 & 0x1f);
      uVar3 = CONCAT31(CONCAT21(CONCAT11(*puVar4,puVar4[1]),puVar4[2]),puVar4[3]);
      puVar4 = puVar4 + 4;
    }
    uVar2 = uVar1 >> 8;
    if (8 < iVar5) {
      uVar2 = uVar2 | uVar3 >> (0x28U - (char)iVar5 & 0x1f);
    }
    if (uVar2 == 1) {
      local_8 = local_8 + 3;
      iVar6 = iVar5;
      break;
    }
    iVar6 = iVar5 + 8;
    if (iVar6 < 0x20) {
      uVar1 = uVar1 << 8;
    }
    else {
      iVar6 = iVar5 + -0x18;
      uVar1 = uVar3 << ((byte)iVar6 & 0x1f);
      uVar3 = CONCAT31(CONCAT21(CONCAT11(*puVar4,puVar4[1]),puVar4[2]),puVar4[3]);
      puVar4 = puVar4 + 4;
    }
    local_8 = local_8 + 4;
  } while (local_8 < 0x100000);
  FUN_00950c90(param_2,local_8 + 4);
  iVar6 = iVar6 + -0x39 + ((int)puVar4 - param_2) * 8;
  return ((int)(iVar6 + (iVar6 >> 0x1f & 7U)) >> 3) + param_2;
}


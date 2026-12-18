// rea decompile_all
// name: FUN_007a1f90
// address: 0x7a1f90
// body: available
// range: 0x7a1f90-0x7a21e6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007a1f90(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  undefined1 local_4c0 [4];
  int local_4bc;
  int local_4b8;
  int local_4b4;
  int local_4ac;
  int local_4a8;
  int aiStack_4a4 [92];
  int aiStack_334 [5];
  uint auStack_320 [193];
  int local_1c;
  int local_18;
  int local_14;
  
  FUN_007a1f80();
  if (*(int *)(in_ECX + 0xc) == 0) {
    return;
  }
  puVar1 = (undefined4 *)FUN_007a1cd0();
  switch(*puVar1) {
  case 0x1000003:
    local_4ac = local_4ac + 1;
    break;
  case 0x1000008:
  case 0x100000b:
    uVar2 = FUN_007a1c80();
    *(undefined4 *)(in_ECX + 0x14) = uVar2;
  case 0x100000a:
    FUN_007a1f10(1);
    break;
  case 0x1000009:
  case 0x100000c:
    *(undefined4 *)(in_ECX + 0x14) = 0xffffffff;
    FUN_007a1f10(1);
    break;
  case 0x100000d:
    iVar5 = FUN_007a1c90();
    iVar3 = FUN_0073ce50();
    if (iVar3 == 0x10000) {
      iVar3 = FUN_0077f0b0();
      if (1 < iVar3) {
        return;
      }
      FUN_007a1f10(4);
      aiStack_4a4[iVar3 * 99] = aiStack_4a4[iVar3 * 99] + 1;
      if (*(int *)(iVar5 + 4) != 0) {
        aiStack_4a4[iVar3 * 99 + *(int *)(iVar5 + 4)] =
             aiStack_4a4[iVar3 * 99 + *(int *)(iVar5 + 4)] + 1;
      }
    }
    break;
  case 0x100000f:
    piVar4 = (int *)FUN_007a1c90();
    iVar5 = piVar4[1];
    if (iVar5 == 0x1a) {
      local_1c = local_1c + 1;
    }
    else if (iVar5 == 0x1b) {
      local_18 = local_18 + 1;
    }
    else if (iVar5 == 0x1c) {
      local_14 = local_14 + 1;
    }
    if ((*piVar4 != 0) && (iVar5 = FUN_0052a1f0(), iVar5 != 0)) {
      iVar5 = FUN_0077f0b0();
      aiStack_334[iVar5 * 99] = aiStack_334[iVar5 * 99] + 1;
    }
    break;
  case 0x1000010:
    iVar5 = FUN_007a1ca0();
    if (iVar5 == 0) {
      local_4b8 = local_4b8 + 1;
    }
    else if (iVar5 == 1) {
      local_4b4 = local_4b4 + 1;
    }
    break;
  case 0x1000011:
    FUN_007a1cb0();
    FUN_0077f0b0();
    break;
  case 0x1000012:
    FUN_007a1cb0();
    iVar5 = FUN_0077f0b0();
    auStack_320[iVar5 * 99 + 1] = auStack_320[iVar5 * 99 + 1] | 1;
    break;
  case 0x1000013:
    iVar5 = FUN_007a1cc0();
    auStack_320[iVar5 * 99] = auStack_320[iVar5 * 99] + 1;
    break;
  case 0x1000015:
    iVar5 = FUN_007a1cc0();
    auStack_320[iVar5 * 99 + 1] = auStack_320[iVar5 * 99 + 1] | 2;
    break;
  case 0x1000017:
    FUN_007a1f10(2);
    break;
  case 0x1000018:
    local_4bc = local_4bc + 1;
    break;
  case 0x100001f:
    local_4a8 = local_4a8 + 1;
  }
  FUN_007a1f30(local_4c0,0xffffffff);
  switch(*puVar1) {
  case 0x1000019:
    uVar2 = FUN_007a1c80();
    FUN_007a1c20(uVar2);
  }
  return;
}


// rea decompile_all
// name: FUN_0070e0d0
// address: 0x70e0d0
// body: available
// range: 0x70e0d0-0x70e2b4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0070e0d0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  int local_8;
  
  puVar1 = (undefined4 *)FUN_00724730();
  puVar5 = (undefined4 *)(in_ECX + 0xa08);
  for (iVar4 = 0x236; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar1 = (undefined4 *)FUN_007229c0();
  puVar5 = (undefined4 *)(in_ECX + 0x12e0);
  for (iVar4 = 0x166; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar1 = (undefined4 *)FUN_00726c40();
  *(undefined4 *)(in_ECX + 0x1878) = *puVar1;
  *(undefined4 *)(in_ECX + 0x187c) = puVar1[1];
  *(undefined2 *)(in_ECX + 0x1880) = *(undefined2 *)(puVar1 + 2);
  puVar1 = (undefined4 *)FUN_00722ce0();
  puVar5 = (undefined4 *)(in_ECX + 0x1884);
  for (iVar4 = 0x93; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar1 = (undefined4 *)FUN_00724090();
  puVar5 = (undefined4 *)(in_ECX + 0x1ad0);
  for (iVar4 = 0x93; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar1 = (undefined4 *)FUN_00724d90();
  puVar5 = (undefined4 *)(in_ECX + 0x1d1c);
  for (iVar4 = 0x28; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar1 = (undefined4 *)FUN_007240f0();
  puVar5 = (undefined4 *)(in_ECX + 0x1dbc);
  for (iVar4 = 0x29; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar2 = FUN_007248e0();
  *(undefined4 *)(in_ECX + 0x1e60) = uVar2;
  puVar1 = (undefined4 *)(in_ECX + 0xa08);
  local_8 = 0xb3;
  do {
    iVar4 = FUN_0070d740();
    if (iVar4 == 0) {
      iVar4 = FUN_005503b0();
      if (iVar4 != 0) {
        *puVar1 = 1;
      }
    }
    puVar1 = puVar1 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  iVar4 = 0;
  puVar1 = (undefined4 *)(in_ECX + 0xcd4);
  do {
    iVar3 = FUN_0070d740();
    if (iVar3 == 0) {
      iVar3 = FUN_006b9ce0();
      if (iVar3 != 0) {
        *puVar1 = 1;
      }
    }
    iVar4 = iVar4 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar4 < 10);
  puVar1 = (undefined4 *)(in_ECX + 0xcfc);
  iVar4 = 0x93;
  do {
    iVar3 = FUN_0070d740();
    if (iVar3 == 0) {
      iVar3 = FUN_0070d660();
      if (iVar3 != 0) {
        *puVar1 = 1;
      }
    }
    puVar1 = puVar1 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar1 = (undefined4 *)(in_ECX + 0xf48);
  iVar4 = 0x93;
  do {
    iVar3 = FUN_0070d740();
    if (iVar3 == 0) {
      iVar3 = FUN_006caa50();
      if (iVar3 != 0) {
        *puVar1 = 1;
      }
    }
    puVar1 = puVar1 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar1 = (undefined4 *)(in_ECX + 0x1194);
  iVar4 = 0x28;
  do {
    iVar3 = FUN_0070d740();
    if (iVar3 == 0) {
      iVar3 = FUN_0070d6b0();
      if (iVar3 != 0) {
        *puVar1 = 1;
      }
    }
    puVar1 = puVar1 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar1 = (undefined4 *)(in_ECX + 0x1234);
  iVar4 = 0x29;
  do {
    iVar3 = FUN_0070d740();
    if (iVar3 == 0) {
      iVar3 = FUN_006caa50();
      if (iVar3 != 0) {
        *puVar1 = 1;
      }
    }
    puVar1 = puVar1 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}


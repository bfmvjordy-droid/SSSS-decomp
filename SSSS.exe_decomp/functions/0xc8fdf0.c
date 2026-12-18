// rea decompile_all
// name: FUN_00c8fdf0
// address: 0xc8fdf0
// body: available
// range: 0xc8fdf0-0xc8ff5c inclusive
// range: 0xc8ff60-0xc8ff79 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00c8fdf0(void)

{
  uint uVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  undefined1 auStack_2 [2];
  
  pvVar2 = TlsGetValue(DAT_022a13a8);
  iVar3 = (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x160);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00c8f7f0(*(undefined4 *)(in_ECX + 0x10),in_ECX + 0xa0,*(undefined4 *)(in_ECX + 0x2c)
                        );
  }
  uVar1 = *(uint *)(iVar3 + 0x90);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(in_ECX + 0x8c)) {
    if (-1 < (int)uVar1) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(*(undefined4 *)(iVar3 + 0x88),uVar1 * 4);
    }
    iVar6 = *(int *)(in_ECX + 0x8c) * 4;
    uVar4 = (**(code **)(PTR_vftable_01b05524 + 0xc))(auStack_2 + -6);
    *(undefined4 *)(iVar3 + 0x88) = uVar4;
    *(int *)(iVar3 + 0x90) = (int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2;
  }
  iVar6 = *(int *)(in_ECX + 0x8c);
  puVar5 = *(undefined4 **)(iVar3 + 0x88);
  *(int *)(iVar3 + 0x8c) = iVar6;
  if (0 < iVar6) {
    iVar7 = *(int *)(in_ECX + 0x88) - (int)puVar5;
    do {
      *puVar5 = *(undefined4 *)(iVar7 + (int)puVar5);
      puVar5 = puVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  uVar1 = *(uint *)(iVar3 + 0x9c);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(in_ECX + 0x98)) {
    if (-1 < (int)uVar1) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(*(undefined4 *)(iVar3 + 0x94),uVar1 * 4);
    }
    iVar6 = *(int *)(in_ECX + 0x98) * 4;
    uVar4 = (**(code **)(PTR_vftable_01b05524 + 0xc))(auStack_2 + -6);
    *(undefined4 *)(iVar3 + 0x94) = uVar4;
    *(int *)(iVar3 + 0x9c) = (int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2;
  }
  iVar6 = *(int *)(in_ECX + 0x98);
  puVar5 = *(undefined4 **)(iVar3 + 0x94);
  *(int *)(iVar3 + 0x98) = iVar6;
  if (0 < iVar6) {
    iVar7 = *(int *)(in_ECX + 0x94) - (int)puVar5;
    do {
      *puVar5 = *(undefined4 *)(iVar7 + (int)puVar5);
      puVar5 = puVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  FUN_00c59b60(in_ECX);
  return iVar3;
}


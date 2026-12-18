// rea decompile_all
// name: FUN_00c42470
// address: 0xc42470
// body: available
// range: 0xc42470-0xc424ac inclusive
// range: 0xc424b0-0xc4257c inclusive
// range: 0xc42580-0xc425db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00c42470(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  LPVOID pvVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int in_ECX;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_e [14];
  
  pvVar4 = TlsGetValue(DAT_022a13a8);
  iVar5 = (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 4))(0x40);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_00c42410();
  }
  iVar10 = *(int *)(in_ECX + 0x24);
  if (0 < iVar10) {
    iVar11 = 0;
    do {
      FUN_00c41580(*(int *)(in_ECX + 0x20) + iVar11);
      iVar11 = iVar11 + 0x10;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  *(undefined1 *)(iVar5 + 0xc) = *(undefined1 *)(in_ECX + 0xc);
  *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(in_ECX + 0x14);
  *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 *)(iVar5 + 0x1c) = 0;
  uVar1 = *(uint *)(iVar5 + 0x34);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(in_ECX + 0x30)) {
    if (-1 < (int)uVar1) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(*(undefined4 *)(iVar5 + 0x2c),uVar1 * 4);
    }
    iVar10 = *(int *)(in_ECX + 0x30) * 4;
    uVar6 = (**(code **)(PTR_vftable_01b05524 + 0xc))(auStack_e + -6);
    *(undefined4 *)(iVar5 + 0x2c) = uVar6;
    *(int *)(iVar5 + 0x34) = (int)(iVar10 + (iVar10 >> 0x1f & 3U)) >> 2;
  }
  iVar11 = *(int *)(in_ECX + 0x30);
  iVar2 = *(int *)(iVar5 + 0x2c);
  *(int *)(iVar5 + 0x30) = iVar11;
  iVar3 = *(int *)(in_ECX + 0x2c);
  iVar10 = 0;
  if (3 < iVar11) {
    iVar9 = (iVar11 - 4U >> 2) + 1;
    iVar10 = iVar9 * 4;
    puVar7 = (undefined4 *)(iVar2 + 4);
    puVar8 = (undefined4 *)(iVar3 + 0xc);
    do {
      puVar7[-1] = puVar8[-3];
      iVar9 = iVar9 + -1;
      *puVar7 = *(undefined4 *)((int)puVar7 + (iVar3 - iVar2));
      puVar7[1] = puVar8[-1];
      puVar7[2] = *puVar8;
      puVar7 = puVar7 + 4;
      puVar8 = puVar8 + 4;
    } while (iVar9 != 0);
  }
  if (iVar10 < iVar11) {
    iVar11 = iVar11 - iVar10;
    puVar7 = (undefined4 *)(iVar2 + iVar10 * 4);
    do {
      iVar11 = iVar11 + -1;
      *puVar7 = *(undefined4 *)((int)puVar7 + (iVar3 - iVar2));
      puVar7 = puVar7 + 1;
    } while (iVar11 != 0);
  }
  *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(in_ECX + 8);
  return iVar5;
}


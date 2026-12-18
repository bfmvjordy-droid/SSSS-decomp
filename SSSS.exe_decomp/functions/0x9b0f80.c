// rea decompile_all
// name: FUN_009b0f80
// address: 0x9b0f80
// body: available
// range: 0x9b0f80-0x9b10b2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009b0f80(int param_1)

{
  uint *puVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  int in_ECX;
  undefined4 unaff_retaddr;
  int iVar6;
  
  FUN_009b2a50(0);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 0x1c);
  FUN_009b0f50();
  *(undefined4 *)(in_ECX + 0x200) = 0;
  *(undefined4 *)(in_ECX + 0x204) = 0;
  *(undefined4 *)(in_ECX + 0x208) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x20c) = 0;
  TlsSetValue(DAT_022a21dc,(LPVOID)0x0);
  pvVar2 = TlsGetValue(DAT_022a13a8);
  iVar3 = (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x1d0);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar6 = 0x13;
    do {
      FUN_009b1330();
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
  }
  *(int *)(in_ECX + 0x18) = iVar3;
  *(undefined1 *)(in_ECX + 0x74) = 0;
  *(undefined1 *)(*(int *)(in_ECX + 0x18) + 0x28) = 0;
  *(undefined4 *)(*(int *)(in_ECX + 0x18) + 0x24) = 0;
  FUN_009b27d0(unaff_retaddr);
  *(undefined4 *)(*(int *)(in_ECX + 0x18) + 0x20) = 0;
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x24)) {
    puVar4 = (undefined4 *)(in_ECX + 0x10c);
    do {
      puVar4[1] = 0;
      *puVar4 = 0;
      puVar4[2] = &LAB_009afd60;
      puVar4[3] = &LAB_009afd70;
      *(undefined2 *)(*(int *)(in_ECX + 0x18) + iVar3 * 2) = 0;
      bVar5 = (byte)iVar3;
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 4;
      puVar1 = (uint *)(*(int *)(in_ECX + 0x18) + 0x20);
      *puVar1 = *puVar1 | 1 << (bVar5 & 0x1f);
    } while (iVar3 < *(int *)(in_ECX + 0x24));
  }
  *(undefined1 **)(in_ECX + 0x1c) = &LAB_009aff10;
  *(undefined1 **)(in_ECX + 0x20) = &LAB_009aff30;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined4 *)(in_ECX + 0x1fc) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  FUN_009b00e0();
  return;
}


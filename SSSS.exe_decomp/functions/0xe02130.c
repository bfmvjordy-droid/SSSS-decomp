// rea decompile_all
// name: FUN_00e02130
// address: 0xe02130
// body: available
// range: 0xe02130-0xe0221c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e02130(undefined4 param_1,char param_2)

{
  int *piVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 auStack_6 [6];
  
  if (*(int *)(in_ECX + 8) == 0) {
    pvVar2 = TlsGetValue(DAT_022a13a8);
    iVar3 = (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0xf0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00c69d50();
    }
    *(undefined4 *)(in_ECX + 8) = uVar4;
  }
  FUN_00c46690(*(undefined4 *)(in_ECX + 8));
  piVar1 = (int *)(in_ECX + 0xc);
  FUN_00c47440(piVar1);
  if (param_2 != '\0') {
    pvVar2 = TlsGetValue(DAT_022a13a8);
    puVar5 = (undefined4 *)(**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x50);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      FUN_00c5a870();
      *puVar5 = hkpPhysicsSystemWithContacts::vftable;
      puVar5[0x11] = 0;
      puVar5[0x12] = 0;
      puVar5[0x13] = 0x80000000;
    }
    FUN_00e0d930(auStack_6 + -6,param_1,puVar5);
    *(undefined1 *)(puVar5 + 0x10) = 0;
    if (*(uint *)(in_ECX + 0x10) == (*(uint *)(in_ECX + 0x14) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar1,4);
    }
    *(undefined4 **)(*piVar1 + *(int *)(in_ECX + 0x10) * 4) = puVar5;
    *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  }
  return;
}


// rea decompile_all
// name: FUN_00a1cd80
// address: 0xa1cd80
// body: available
// range: 0xa1cd80-0xa1ce86 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00a1cd80(void)

{
  LPVOID pvVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  int iStack_2c;
  undefined1 local_28 [16];
  undefined4 uStack_18;
  
  if (*(int *)(in_ECX + 0x2c) != 0) {
    return *(int **)(in_ECX + 0x2c);
  }
  pvVar1 = TlsGetValue(DAT_022a13a8);
  piVar2 = (int *)(**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x30);
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    return (int *)0x0;
  }
  *piVar2 = 0;
  piVar2[1] = 0;
  piVar2[2] = -0x80000000;
  piVar2[8] = 0;
  piVar2[9] = 0;
  piVar2[4] = 0x466f45d;
  piVar2[5] = (int)&DAT_0127409f;
  piVar2[6] = 0x4f9ffb7;
  piVar2[7] = 0x3204b2f;
  uVar3 = piVar2[2] & 0x3fffffff;
  uStack_18 = 0xffffffff;
  if (uVar3 < 0x1000) {
    uVar4 = uVar3 * 2;
    if (uVar3 == 0x800 || uVar4 < 0x1000) {
      uVar4 = 0x1000;
    }
    FUN_009afb80(local_28,&PTR_vftable_01b05524,piVar2,uVar4,0x10);
  }
  iVar6 = 0x1000 - piVar2[1];
  puVar5 = (undefined4 *)(piVar2[1] * 0x10 + *piVar2);
  if (0 < iVar6) {
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0xffffffff;
        puVar5[1] = 0xffffffff;
        puVar5[2] = 0xffffffff;
        puVar5[3] = uStack_18;
      }
      puVar5 = puVar5 + 4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  piVar2[1] = 0x1000;
  *(int **)(iStack_2c + 0x2c) = piVar2;
  return piVar2;
}


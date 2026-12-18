// rea decompile_all
// name: FUN_00e45ea0
// address: 0xe45ea0
// body: available
// range: 0xe45ea0-0xe46018 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e45ea0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  LPVOID pvVar4;
  int iVar5;
  int iVar6;
  undefined4 in_ECX;
  undefined4 *unaff_retaddr;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  pvVar4 = TlsGetValue(DAT_022a13a8);
  iVar5 = (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 4))(0x40);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_00e4c780(in_ECX,*unaff_retaddr,unaff_retaddr[1]);
  }
  if (unaff_retaddr[2] != 0) {
    iVar6 = FUN_009dd960(unaff_retaddr[2],0);
    if (iVar6 != 0) {
      *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 1;
    }
    puVar2 = *(undefined4 **)(iVar5 + 0x18);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    *(int *)(iVar5 + 0x18) = iVar6;
  }
  *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + 1;
  FUN_00e4e6a0(iVar5);
  iStack_24 = 0;
  if (0 < (int)unaff_retaddr[4]) {
    iStack_2c = 0;
    do {
      iVar6 = unaff_retaddr[3];
      iVar3 = *(int *)(iVar6 + iStack_2c);
      if (iVar3 == 0) {
        iStack_28 = 0;
      }
      else {
        iStack_28 = FUN_009dd960(iVar3,0);
        if (iStack_28 == 0) {
          iStack_28 = FUN_009cebc0(iVar3);
          FUN_009dd210(iStack_28,iStack_28);
        }
      }
      iVar6 = ((int *)(iVar6 + iStack_2c))[1];
      if (*(uint *)(iVar5 + 0x2c) == (*(uint *)(iVar5 + 0x30) & 0x3fffffff)) {
        FUN_009afc20(*(undefined4 *)(*(int *)(iVar5 + 0xc) + 0xc),(int *)(iVar5 + 0x28),0x18);
      }
      piVar1 = (int *)(*(int *)(iVar5 + 0x28) + *(int *)(iVar5 + 0x2c) * 0x18);
      if (piVar1 != (int *)0x0) {
        *piVar1 = iStack_28;
        piVar1[2] = 0;
        piVar1[3] = 0;
        piVar1[4] = iVar6;
        piVar1[5] = 0;
      }
      *(int *)(iVar5 + 0x2c) = *(int *)(iVar5 + 0x2c) + 1;
      iStack_2c = iStack_2c + 0xc;
      iStack_24 = iStack_24 + 1;
    } while (iStack_24 < (int)unaff_retaddr[4]);
  }
  FUN_00e3ab60(*unaff_retaddr);
  return iVar5;
}


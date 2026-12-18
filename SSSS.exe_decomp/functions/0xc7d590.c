// rea decompile_all
// name: FUN_00c7d590
// address: 0xc7d590
// body: available
// range: 0xc7d590-0xc7d6cc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c7d590(int param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_EBX;
  int iVar6;
  undefined4 unaff_ESI;
  bool bVar7;
  undefined4 unaff_retaddr;
  undefined4 local_c;
  int iStack_8;
  
  FUN_00c451b0();
  iVar6 = 0;
  FUN_00c46350(&local_c);
  piVar4 = (int *)FUN_009b6090();
  cVar3 = (**(code **)(*piVar4 + 0x1c))(local_c);
  do {
    if (cVar3 != '\0') {
      *(undefined4 *)(param_1 + 0xb0) = unaff_retaddr;
      FUN_00c451c0();
      return;
    }
    iVar6 = iVar6 + 1;
    bVar1 = *(byte *)(iStack_8 + 0x25);
    iVar2 = iStack_8;
    while (bVar1 = bVar1 >> 2 & 3, iVar5 = iVar2, bVar1 != 0) {
      while (bVar1 != 0) {
        bVar7 = true;
        if (*(int *)(param_1 + 0xb0) == 0) goto LAB_00c7d630;
        FUN_00c7c290(param_1,iVar2);
        FUN_00c46350((int)register0x00000010 + -0x10);
        iVar5 = iStack_8;
        if (iStack_8 != iVar2) break;
        *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) >> 1;
        bVar1 = *(byte *)(iStack_8 + 0x25) & 0xc;
      }
      bVar7 = *(int *)(param_1 + 0xb0) == 0;
LAB_00c7d630:
      if (bVar7) break;
      iVar2 = iVar5;
      bVar1 = *(byte *)(iVar5 + 0x25);
    }
    piVar4 = (int *)FUN_009b6090();
    cVar3 = (**(code **)(*piVar4 + 0x1c))(unaff_EBX);
    iVar2 = local_c;
    if (cVar3 == '\0') {
      cVar3 = FUN_00c7ddf0();
      if ((cVar3 == '\0') && (*(int *)(param_1 + 0xb0) != 0)) {
        *(byte *)(iVar2 + 0x25) = *(byte *)(iVar2 + 0x25) & 0xf7 | 4;
      }
      else {
        piVar4 = (int *)FUN_00c469c0();
        (**(code **)(*piVar4 + 0x18))((int)register0x00000010 + -0x14,iVar6);
        FUN_00c46350((int)register0x00000010 + -0x14);
      }
    }
    piVar4 = (int *)FUN_009b6090();
    cVar3 = (**(code **)(*piVar4 + 0x1c))(unaff_ESI);
  } while( true );
}


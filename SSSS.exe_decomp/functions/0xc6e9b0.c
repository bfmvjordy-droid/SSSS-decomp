// rea decompile_all
// name: FUN_00c6e9b0
// address: 0xc6e9b0
// body: available
// range: 0xc6e9b0-0xc6eaf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00c6e9b0(undefined4 param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  LPVOID pvVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  undefined4 unaff_retaddr;
  
  if (param_3 == 0) {
    pcVar1 = (char *)FUN_00c6e4e0(&param_3);
    if (*pcVar1 == '\0') {
      pvVar3 = TlsGetValue(DAT_022a13a8);
      iVar4 = (**(code **)(**(int **)((int)pvVar3 + 0x2c) + 4))(0x38);
LAB_00c6eabd:
      if (iVar4 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_00c6e890(unaff_retaddr,param_1,*(undefined4 *)(in_ECX + 0xc),
                             *(undefined1 *)(in_ECX + 0x1c));
      }
      goto LAB_00c6eae1;
    }
    uVar2 = FUN_00ca1510(*(undefined4 *)(in_ECX + 0xc));
    pvVar3 = TlsGetValue(DAT_022a13a8);
    iVar4 = (**(code **)(**(int **)((int)pvVar3 + 0x2c) + 4))(0x38);
    if (iVar4 != 0) {
      uVar2 = FUN_00c6e890(unaff_retaddr,0,uVar2,*(undefined1 *)(in_ECX + 0x1c));
      FUN_00536040();
      goto LAB_00c6eae1;
    }
  }
  else {
    if (param_3 != 1) {
      pvVar3 = TlsGetValue(DAT_022a13a8);
      iVar4 = (**(code **)(**(int **)((int)pvVar3 + 0x2c) + 4))(0x38);
      goto LAB_00c6eabd;
    }
    iVar4 = FUN_00eeb730(*(undefined4 *)(in_ECX + 0xc));
    if (iVar4 == 0) {
      iVar4 = *(int *)(in_ECX + 0xc);
      FUN_0060bc10();
    }
    pvVar3 = TlsGetValue(DAT_022a13a8);
    iVar5 = (**(code **)(**(int **)((int)pvVar3 + 0x2c) + 4))(0x38);
    if (iVar5 != 0) {
      uVar2 = FUN_00c6e890(unaff_retaddr,param_1,iVar4,*(undefined1 *)(in_ECX + 0x1c));
      FUN_00536040();
      goto LAB_00c6eae1;
    }
  }
  uVar2 = 0;
  FUN_00536040();
LAB_00c6eae1:
  FUN_009bd0a0(*(uint *)(in_ECX + 0x28) & 0xfffffffe);
  return uVar2;
}


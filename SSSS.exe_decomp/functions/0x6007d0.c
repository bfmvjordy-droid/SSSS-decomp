// rea decompile_all
// name: FUN_006007d0
// address: 0x6007d0
// body: available
// range: 0x6007d0-0x6008d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006007d0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_0051c1c0(local_8);
  uVar2 = FUN_0051c1e0(local_c);
  cVar1 = FUN_0051c3f0(uVar2);
  while( true ) {
    if (cVar1 == '\0') {
      FUN_006003b0(param_1);
      (**(code **)(*param_1 + 4))();
      return;
    }
    piVar3 = (int *)thunk_FUN_0051bec0();
    iVar4 = (**(code **)(*piVar3 + 4))();
    iVar5 = (**(code **)(*param_1 + 4))();
    if (iVar4 == iVar5) break;
    FUN_0051bf00();
    uVar2 = FUN_0051c1e0(local_c);
    cVar1 = FUN_0051c3f0(uVar2);
  }
  piVar3 = (int *)thunk_FUN_0051bec0();
  (**(code **)(*piVar3 + 4))();
  FUN_005f5090();
  uVar2 = FUN_005f6360();
  FUN_005f6350(uVar2);
  puVar6 = (undefined4 *)FUN_0051bd00(0);
  FUN_005f6300(0,*puVar6,puVar6[1],puVar6[2],puVar6[3]);
  puVar6 = (undefined4 *)FUN_0051bd00(1);
  FUN_005f6300(1,*puVar6,puVar6[1],puVar6[2],puVar6[3]);
  (**(code **)(*piVar3 + 4))();
  return;
}


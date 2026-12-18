// rea decompile_all
// name: FUN_00654780
// address: 0x654780
// body: available
// range: 0x654780-0x6548b2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00654780(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  
  if (*(int *)(in_ECX + 0x38) != 0) {
    if (*(int *)(in_ECX + 0x38) == param_1) {
      return;
    }
    FUN_006517b0();
  }
  if (param_1 == 0) {
    uVar1 = FUN_0060eef0(**(undefined4 **)(in_ECX + 0x28),1,1,param_3,param_4);
    *(undefined4 *)(in_ECX + 0x38) = uVar1;
    FUN_00c451b0();
    uVar1 = FUN_0060fa00(0,*(undefined4 *)(*(int *)(in_ECX + 0x28) + 4),0,0);
    FUN_00c44f90(uVar1);
    uVar1 = FUN_0060fce0();
    FUN_00bcf320(uVar1);
    FUN_006538a0(*(undefined4 *)(in_ECX + 0x38));
    FUN_00c451c0();
  }
  else {
    FUN_0060bc10();
    *(int *)(in_ECX + 0x38) = param_1;
  }
  if (param_2 != 0) {
    FUN_00c451b0();
    if (*(int *)(in_ECX + 0x168) != 0) {
      FUN_00c45580(*(int *)(in_ECX + 0x168),1);
    }
    iVar2 = FUN_00651590();
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        piVar3 = (int *)FUN_00650030(iVar4);
        if (*piVar3 != 0) {
          FUN_00650030(iVar4);
          FUN_006410f0(in_ECX,0,0);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
    FUN_00c451c0();
  }
  return;
}


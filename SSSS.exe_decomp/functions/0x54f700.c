// rea decompile_all
// name: FUN_0054f700
// address: 0x54f700
// body: available
// range: 0x54f700-0x54f914 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0054f700(int param_1)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x11;
  FUN_00506da0(0x11);
  iVar1 = FUN_00506c10(uVar4);
  if ((iVar1 != 0) &&
     (iVar1 = FUN_0051efd0(iVar1,*(undefined4 *)(in_ECX + 0x164 + param_1 * 4)), iVar1 != 0)) {
    (**(code **)(**(int **)(in_ECX + 0x17c + param_1 * 4) + 0x1c))(*(int *)(in_ECX + 0x1e0) != 0);
    FUN_00508100();
    FUN_00540c50(0);
    FUN_00508100();
    FUN_00540c50(0);
    FUN_00508100();
    FUN_00540c50(0);
    (**(code **)(**(int **)(in_ECX + 0x184 + param_1 * 4) + 0x1c))(*(int *)(in_ECX + 0x1e0) != 0);
    (**(code **)(**(int **)(in_ECX + 0x18c + param_1 * 4) + 0x1c))(*(int *)(in_ECX + 0x1e0) != 0);
    (**(code **)(**(int **)(in_ECX + 0x194 + param_1 * 4) + 0x1c))(*(int *)(in_ECX + 0x1e0) != 0);
    FUN_00508100();
    FUN_00540c90(0,0x41100000,0);
    (**(code **)(**(int **)(in_ECX + 0x1a4 + param_1 * 4) + 0x1c))(1);
    fVar2 = (float10)FUN_0054f0b0(iVar1,*(undefined4 *)(in_ECX + 0x16c + param_1 * 4));
    FUN_00541ae0((float)fVar2);
    (**(code **)(**(int **)(in_ECX + 0x1ac + param_1 * 4) + 0x1c))(1);
    FUN_00508100();
    FUN_00540c50(0);
    (**(code **)(**(int **)(in_ECX + 0x1bc + param_1 * 4) + 0x1c))(*(int *)(in_ECX + 0x1e0) != 0);
    if (param_1 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 2;
    }
    FUN_00542d50(uVar4);
    uVar4 = *(undefined4 *)(iVar1 + 0x20);
    uVar3 = 0xffffffff;
    FUN_00547b90(uVar4,0xffffffff);
    uVar4 = FUN_007dedb0(uVar4,uVar3);
    FUN_00544e70(uVar4,0,1,0,0);
    uVar4 = FUN_0041c330(0,0,0,0xff);
    FUN_00543590(0x40400000,uVar4);
  }
  return;
}


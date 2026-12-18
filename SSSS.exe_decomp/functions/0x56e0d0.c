// rea decompile_all
// name: FUN_0056e0d0
// address: 0x56e0d0
// body: available
// range: 0x56e0d0-0x56e1e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0056e0d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  if (*(int *)(in_ECX + 0x17c) == 0) {
    *(undefined4 *)(in_ECX + 400) = 0;
    *(undefined4 *)(in_ECX + 0x194) = 0;
    *(undefined4 *)(in_ECX + 0x180) = param_1;
    *(undefined4 *)(in_ECX + 0x184) = param_2;
    *(undefined4 *)(in_ECX + 0x188) = param_3;
    *(undefined4 *)(in_ECX + 0x18c) = param_4;
    uVar1 = param_4;
    FUN_005ee3d0(param_4);
    uVar1 = FUN_005ee130(uVar1);
    uVar4 = 3;
    *(undefined4 *)(in_ECX + 0x198) = uVar1;
    FUN_00506da0(3);
    iVar2 = FUN_00506c10(uVar4);
    if (iVar2 != 0) {
      iVar2 = FUN_0053c860(iVar2,*(undefined4 *)(in_ECX + 0x180),*(undefined4 *)(in_ECX + 0x184));
      *(int *)(in_ECX + 0x194) = iVar2 + -4;
      if (iVar2 + -4 < 0) {
        *(undefined4 *)(in_ECX + 0x194) = 0;
      }
    }
    if (*(int *)(in_ECX + 0x164) != 0) {
      FUN_0056d2b0();
    }
    if (*(int *)(in_ECX + 0x168) != 0) {
      FUN_0056df20(param_4);
    }
    do {
      FUN_0056dc00(*(undefined4 *)(in_ECX + 0x180),*(undefined4 *)(in_ECX + 0x184),
                   *(undefined4 *)(in_ECX + 0x188),param_4,iVar3);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 4);
    iVar3 = FUN_007e1f90();
    if (iVar3 != 0) {
      FUN_007e3510(0,0x26,0,0,0,0,0);
    }
    *(undefined4 *)(in_ECX + 0x17c) = 1;
  }
  return;
}


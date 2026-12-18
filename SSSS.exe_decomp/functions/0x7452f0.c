// rea decompile_all
// name: FUN_007452f0
// address: 0x7452f0
// body: available
// range: 0x7452f0-0x74541b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007452f0(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  
  FUN_00607c90();
  if (*(int *)(in_ECX + 0x568) != 0) {
    FUN_00729a10();
    piVar1 = (int *)FUN_005ef120(0);
    piVar2 = (int *)FUN_005ef120(1);
    (**(code **)(*piVar1 + 0x10))(0x400,0x101,1);
    (**(code **)(*piVar2 + 0x10))(0x400,0x101,1);
    piVar1 = (int *)(in_ECX + 0xe3650);
    iVar4 = 2;
    do {
      if (*piVar1 != -1) {
        FUN_00505460(*piVar1);
        *piVar1 = -1;
      }
      piVar1 = piVar1 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    piVar1 = (int *)(in_ECX + 0xe3610);
    iVar4 = 0x10;
    do {
      if (*piVar1 != 0) {
        (**(code **)(*(int *)*piVar1 + 0x10))(0x400,0x100,0);
      }
      piVar1 = piVar1 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    FUN_00744e20();
    puVar3 = (undefined4 *)(in_ECX + 0x88);
    iVar4 = 0x60;
    do {
      *puVar3 = 1;
      puVar3 = puVar3 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if (*(int *)(in_ECX + 0x52c) == 0) {
      FUN_00766b30();
      FUN_00764b00();
    }
    FUN_00744b00(0);
    FUN_00748870();
    FUN_007488a0();
    iVar4 = 2;
    do {
      FUN_00731fe0();
      FUN_0072e080();
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}


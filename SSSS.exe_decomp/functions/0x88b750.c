// rea decompile_all
// name: FUN_0088b750
// address: 0x88b750
// body: available
// range: 0x88b750-0x88b87b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0088b750(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int local_18 [5];
  
  if (param_1 == 0) {
    param_1 = *(int *)(in_ECX + 0x1e0);
  }
  piVar1 = *(int **)(*(int *)(in_ECX + 0x18c) + -4 + param_1 * 4);
  if (piVar1 == (int *)0x0) {
    return 0x80070057;
  }
  local_18[1] = piVar1[6];
  local_18[2] = *(undefined4 *)(*(int *)(*piVar1 + 0x19c) + piVar1[5] * 4);
  local_18[3] = *(undefined4 *)(*(int *)(*piVar1 + 0x19c) + piVar1[6] * 4);
  local_18[0] = piVar1[5];
  param_1 = 0;
  do {
    iVar4 = *(int *)((int)local_18 + param_1 + 8);
    if (*(int *)(iVar4 + 0x20) == -1) {
      uVar5 = *(undefined4 *)((int)local_18 + param_1);
      iVar2 = FUN_00888aa0(iVar4);
      if (((iVar2 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
        FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",
                     0x1ed8);
        uVar3 = FUN_0081f7d0(iVar2);
        FUN_007e7290("CTinyEffect::CreateTechniquePrograms(): CreateShaderProgram() failed (0x%x: %s).\n"
                     ,iVar2,uVar3);
      }
      iVar4 = FUN_00889df0(iVar4,uVar5);
      if (((iVar4 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
        FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",
                     0x1edc);
        uVar5 = FUN_0081f7d0(iVar4);
        FUN_007e7290("CTinyEffect::CreateTechniquePrograms(): CreateParameter() failed (0x%x: %s).\n"
                     ,iVar4,uVar5);
      }
    }
    param_1 = param_1 + 4;
  } while (param_1 < 8);
  return 0;
}


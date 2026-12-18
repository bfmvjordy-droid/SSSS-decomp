// rea decompile_all
// name: FUN_00889490
// address: 0x889490
// body: available
// range: 0x889490-0x8895c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00889490(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  undefined4 uVar4;
  int *piVar5;
  
  if (param_1 == 0) {
    if (param_2 == 0) {
      param_5 = 0;
      param_6 = 0x10;
      goto LAB_008894c7;
    }
  }
  else if (param_2 != 0) {
LAB_008894c7:
    uVar1 = param_5 + param_6;
    uVar3 = param_5;
    if (param_2 != 0) {
      for (; uVar3 < uVar1; uVar3 = uVar3 + 1) {
        if (*(char *)(*(int *)(param_2 + uVar3 * 4) + 0x3c) != '\0') {
          if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
            FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",
                         0x2702);
            FUN_007e7290("CTinyEffect::ApplyVertexInputs(): apGPUVertexBuffers[%d] is currently mapped. Call Unmap() first."
                         ,uVar3);
          }
          return 0x80004005;
        }
      }
    }
    uVar4 = 0;
    if (param_1 != 0) {
      uVar4 = *(undefined4 *)(param_1 + 0x5c);
    }
    uVar4 = (**(code **)(**(int **)(in_ECX + 0x54) + 0x15c))(*(int **)(in_ECX + 0x54),uVar4);
    if (uVar1 <= param_5) {
      return uVar4;
    }
    piVar5 = (int *)(param_2 + param_5 * 4);
    do {
      if ((param_2 == 0) || (iVar2 = *piVar5, iVar2 == 0)) {
        uVar4 = (**(code **)(**(int **)(in_ECX + 0x54) + 400))
                          (*(int **)(in_ECX + 0x54),param_5,0,0,0);
      }
      else {
        uVar4 = (**(code **)(**(int **)(in_ECX + 0x54) + 400))
                          (*(int **)(in_ECX + 0x54),param_5,
                           *(undefined4 *)(*(int *)(iVar2 + 0x34) + *(int *)(iVar2 + 0x38) * 4),
                           *(undefined4 *)((param_3 - param_2) + (int)piVar5),
                           *(undefined4 *)((param_4 - param_2) + (int)piVar5));
      }
      param_5 = param_5 + 1;
      piVar5 = piVar5 + 1;
    } while (param_5 < uVar1);
    return uVar4;
  }
  return 0x80070057;
}


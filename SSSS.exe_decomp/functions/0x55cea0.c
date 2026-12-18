// rea decompile_all
// name: FUN_0055cea0
// address: 0x55cea0
// body: available
// range: 0x55cea0-0x55d200 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0055cea0(int param_1)

{
  bool bVar1;
  float fVar2;
  int in_ECX;
  int iVar3;
  
  if (param_1 < 1000) {
    iVar3 = param_1;
    if (param_1 == 0) {
      *(undefined4 *)(in_ECX + 0x1c8) = 0;
      if (*(int *)(in_ECX + 0x1cc) == 0) {
        return;
      }
      iVar3 = 3;
      do {
        FUN_00508100();
        FUN_00540c90(0x420c0000,0x42200000,0);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      FUN_00508100();
      FUN_00540c90(0x420c0000,0x42200000,0);
      *(undefined4 *)(in_ECX + 0x1cc) = 0;
      return;
    }
  }
  else {
    iVar3 = 999;
  }
  if (*(int *)(in_ECX + 0x1c8) != iVar3) {
    FUN_0055c0e0(0);
    *(int *)(in_ECX + 0x1c8) = iVar3;
    if (1 < iVar3) {
      param_1 = 3;
      do {
        FUN_00508100();
        FUN_00540c90(0,0x420c0000,0);
        FUN_00508100();
        FUN_00540c50(0);
        FUN_00508100();
        FUN_00540c50(0);
        param_1 = param_1 + -1;
      } while (param_1 != 0);
      if (*(int *)(in_ECX + 0x1cc) == 0) {
        (**(code **)(**(int **)(in_ECX + 0x1bc) + 0x1c))(1);
        FUN_00508100();
        FUN_00540c90(0,0x420c0000,0);
        (**(code **)(**(int **)(in_ECX + 0x1c0) + 0x1c))(1);
        FUN_00508100();
        FUN_00540c50(0);
      }
      else {
        FUN_00508100();
        FUN_00540c90(0x40400000,0x42180000,0);
      }
      *(undefined4 *)(in_ECX + 0x1cc) = 1;
      (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(1);
      (**(code **)(**(int **)(in_ECX + 0x178) + 0x1c))(1);
      (**(code **)(**(int **)(in_ECX + 0x180) + 0x1c))(1);
      fVar2 = (float)(iVar3 % 10);
      FUN_00541ae0(fVar2);
      FUN_00541ae0(fVar2);
      FUN_00541ae0(fVar2);
      bVar1 = 9 < iVar3;
      (**(code **)(**(int **)(in_ECX + 0x18c) + 0x1c))(bVar1);
      (**(code **)(**(int **)(in_ECX + 0x194) + 0x1c))(bVar1);
      (**(code **)(**(int **)(in_ECX + 0x19c) + 0x1c))(bVar1);
      fVar2 = (float)((iVar3 / 10) % 10);
      FUN_00541ae0(fVar2);
      FUN_00541ae0(fVar2);
      FUN_00541ae0(fVar2);
      bVar1 = 99 < iVar3;
      (**(code **)(**(int **)(in_ECX + 0x1a8) + 0x1c))(bVar1);
      (**(code **)(**(int **)(in_ECX + 0x1b0) + 0x1c))(bVar1);
      (**(code **)(**(int **)(in_ECX + 0x1b8) + 0x1c))(bVar1);
      fVar2 = (float)(iVar3 / 100);
      FUN_00541ae0(fVar2);
      FUN_00541ae0(fVar2);
      FUN_00541ae0(fVar2);
    }
  }
  return;
}


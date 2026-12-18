// rea decompile_all
// name: FUN_00554b50
// address: 0x554b50
// body: available
// range: 0x554b50-0x554d3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00554b50(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1a4) == 0) {
    iVar1 = *(int *)(in_ECX + 0x1a0);
    if (iVar1 != param_1) {
      (**(code **)(**(int **)(in_ECX + 0x17c) + 0x5c))
                (*(undefined4 *)(in_ECX + 0x160),"ACT_time00L");
      (**(code **)(**(int **)(in_ECX + 0x180) + 0x5c))
                (*(undefined4 *)(in_ECX + 0x160),"TXT_time00L");
      (**(code **)(**(int **)(in_ECX + 0x180) + 0x54))
                (*(undefined4 *)(in_ECX + 0x160),"ACT_time00L");
      (**(code **)(**(int **)(in_ECX + 400) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"ACT_time00R");
      (**(code **)(**(int **)(in_ECX + 0x194) + 0x5c))
                (*(undefined4 *)(in_ECX + 0x160),"TXT_time00R");
      (**(code **)(**(int **)(in_ECX + 0x194) + 0x54))
                (*(undefined4 *)(in_ECX + 0x160),"ACT_time00R");
      (**(code **)(**(int **)(in_ECX + 0x178) + 0x1c))(0);
      (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(0);
      if (iVar1 / 10 != param_1 / 10) {
        FUN_00508100();
        FUN_00540c50(0);
      }
      (**(code **)(**(int **)(in_ECX + 0x180) + 0x1c))(1);
      FUN_00541ae0((float)(param_1 / 10));
      (**(code **)(**(int **)(in_ECX + 0x18c) + 0x1c))(0);
      (**(code **)(**(int **)(in_ECX + 400) + 0x1c))(0);
      FUN_00508100();
      FUN_00540c50(0);
      (**(code **)(**(int **)(in_ECX + 0x194) + 0x1c))(1);
      FUN_00541ae0((float)(param_1 % 10));
      (**(code **)(**(int **)(in_ECX + 0x184) + 0x1c))(0);
      (**(code **)(**(int **)(in_ECX + 0x188) + 0x1c))(0);
      (**(code **)(**(int **)(in_ECX + 0x198) + 0x1c))(0);
      (**(code **)(**(int **)(in_ECX + 0x19c) + 0x1c))(0);
      *(int *)(in_ECX + 0x1a0) = param_1;
    }
  }
  return;
}


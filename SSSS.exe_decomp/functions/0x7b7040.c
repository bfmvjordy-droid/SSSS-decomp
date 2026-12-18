// rea decompile_all
// name: FUN_007b7040
// address: 0x7b7040
// body: available
// range: 0x7b7040-0x7b7164 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007b7040(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 *param_4,
                 undefined1 param_5)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int *piVar3;
  int in_ECX;
  
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x20c) + 0x10))(param_1);
  FUN_007b4680(uVar1);
  puVar2 = (undefined1 *)FUN_0053e5a0();
  *(undefined4 *)(puVar2 + 4) = param_2;
  *puVar2 = param_3;
  if (param_4 == (undefined4 *)0x0) {
    puVar2[8] = 0;
    puVar2[0x20] = param_5;
  }
  else {
    puVar2[8] = 1;
    *(undefined4 *)(puVar2 + 0xc) = *param_4;
    *(undefined4 *)(puVar2 + 0x10) = param_4[1];
    puVar2[0x18] = *(undefined1 *)((int)param_4 + 0x12);
    puVar2[0x19] = *(undefined1 *)((int)param_4 + 0x11);
    puVar2[0x1a] = *(undefined1 *)(param_4 + 4);
    puVar2[0x1b] = *(undefined1 *)((int)param_4 + 0x13);
    puVar2[0x1c] = *(undefined1 *)((int)param_4 + 0x16);
    puVar2[0x1d] = *(undefined1 *)((int)param_4 + 0x15);
    puVar2[0x1e] = *(undefined1 *)(param_4 + 5);
    puVar2[0x1f] = *(undefined1 *)((int)param_4 + 0x17);
    puVar2[0x20] = param_5;
  }
  piVar3 = (int *)(**(code **)(**(int **)(in_ECX + 0x20c) + 0x10))(param_1);
  piVar3 = (int *)(**(code **)(*piVar3 + 4))();
  (**(code **)(*piVar3 + 0x48))();
  (**(code **)(*piVar3 + 0xa0))(0x20000,1);
  FUN_0053e740(0x3f800000,0x3f800000,0x3f800000,0);
  FUN_00542fe0(0x1ef);
  (**(code **)(*piVar3 + 0x84))(0xbf800000);
  (**(code **)(*piVar3 + 0xc))();
  uVar1 = 1;
  FUN_007b62a0(piVar3,1);
  FUN_007b5550(piVar3,uVar1);
  return;
}


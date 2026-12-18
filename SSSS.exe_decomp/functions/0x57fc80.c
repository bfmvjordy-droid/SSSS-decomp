// rea decompile_all
// name: FUN_0057fc80
// address: 0x57fc80
// body: available
// range: 0x57fc80-0x57fdf2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x57fdee to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0057fc80(void)

{
  code *pcVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  
  if (*(int *)(in_ECX + 0x170) != *(int *)(in_ECX + 0x174)) {
    if (*(int *)(in_ECX + 0x170) == 0) {
      FUN_00508100();
      uVar5 = 0x42d20000;
      uVar2 = 0x42c80000;
    }
    else {
      (**(code **)(**(int **)(in_ECX + 0x168) + 0x1c))(1);
      FUN_00508100();
      uVar5 = 0x41200000;
      uVar2 = 0;
    }
    FUN_00540c90(uVar2,uVar5,0);
    *(undefined4 *)(in_ECX + 0x174) = *(undefined4 *)(in_ECX + 0x170);
  }
  if (*(int *)(in_ECX + 0x178) == 0) {
    iVar4 = *(int *)(in_ECX + 0x17c);
    if (iVar4 != *(int *)(in_ECX + 0x180)) {
      pcVar1 = *(code **)(**(int **)(in_ECX + 0x168) + 0x5c);
      if (iVar4 == 0) {
        (*pcVar1)(*(undefined4 *)(in_ECX + 0x160),
                  (&PTR_s_2ARW_00L_dec_01ae34a8)[*(int *)(in_ECX + 0x16c) * 3]);
        FUN_00508100();
        uVar5 = 0x40a00000;
        uVar2 = 0x40000000;
      }
      else {
        (*pcVar1)(*(undefined4 *)(in_ECX + 0x160),
                  (&PTR_s_2ARW_00L_dec_01ae34a8)[*(int *)(in_ECX + 0x16c) * 3]);
        FUN_00508100();
        uVar5 = 0x40000000;
        uVar2 = 0;
      }
      FUN_00540c90(uVar2,uVar5,0);
      iVar4 = *(int *)(in_ECX + 0x17c);
      *(int *)(in_ECX + 0x180) = iVar4;
    }
    if (iVar4 == 0) {
      cVar3 = FUN_00509f80();
      if (cVar3 != '\0') {
        (**(code **)(**(int **)(in_ECX + 0x168) + 0x5c))
                  (*(undefined4 *)(in_ECX + 0x160),
                   (&PTR_s_1ARW_00L_off_01ae34a4)[*(int *)(in_ECX + 0x16c) * 3]);
        FUN_00508100();
        *(undefined4 *)(in_ECX + 0x178) = 1;
      }
    }
  }
  FUN_00545fa0();
  return;
}


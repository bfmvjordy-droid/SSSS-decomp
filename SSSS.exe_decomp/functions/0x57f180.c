// rea decompile_all
// name: FUN_0057f180
// address: 0x57f180
// body: available
// range: 0x57f180-0x57f467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0057f180(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  char *pcVar3;
  
  iVar1 = FUN_00607c90();
  if (iVar1 == 0) {
    return;
  }
  uVar2 = FUN_0054c050(*(undefined4 *)(in_ECX + 0x180));
  uVar2 = FUN_007238a0(uVar2);
  switch(uVar2) {
  case 0:
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(0);
    uVar2 = FUN_0054c050(*(undefined4 *)(in_ECX + 0x180));
    iVar1 = FUN_00723790(uVar2);
    if (iVar1 == 1) {
      (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(1);
      FUN_00508100();
      FUN_00540c50(0);
      return;
    }
    return;
  case 1:
    (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"TXT_rankS");
    FUN_00540c50(0);
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(1);
    pcVar3 = "EF_rankS";
    break;
  case 2:
    (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"TXT_rankA");
    FUN_00540c50(0);
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(1);
    pcVar3 = "EF_rankA";
    break;
  case 3:
    (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"TXT_rankB");
    FUN_00540c50(0);
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(1);
    pcVar3 = "EF_rankB";
    break;
  case 4:
    (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"TXT_rankC");
    FUN_00540c50(0);
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(1);
    pcVar3 = "EF_rankC";
    break;
  case 5:
    (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"TXT_rankD");
    FUN_00540c50(0);
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(1);
    pcVar3 = "EF_rankD";
    break;
  default:
    goto switchD_0057f1b3_default;
  }
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),pcVar3);
  FUN_00540c50(0);
switchD_0057f1b3_default:
  return;
}


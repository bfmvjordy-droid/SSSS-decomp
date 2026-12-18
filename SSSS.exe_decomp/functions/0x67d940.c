// rea decompile_all
// name: FUN_0067d940
// address: 0x67d940
// body: available
// range: 0x67d940-0x67da1d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0067d940(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  undefined4 local_8;
  
  iVar2 = FUN_00679710();
  if ((iVar2 == 0) || (*(int *)(in_ECX + 0x5694) == 0)) {
    return 0;
  }
  *(int *)(in_ECX + 0x56ac) = *(int *)(in_ECX + 0x56ac) + 1;
  iVar2 = FUN_0040e980(0xc);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_0067a040();
  }
  local_c = 0x12;
  local_1c = 0x10001;
  local_18 = 11000;
  local_14 = 22000;
  local_10 = 0x100002;
  iVar2 = (**(code **)(**(int **)(in_ECX + 0x5694) + 0x20))
                    (*(int **)(in_ECX + 0x5694),piVar3 + 2,&local_1c,0,0x3f800000,piVar3,0,0);
  if (-1 < iVar2) {
    piVar1 = (int *)piVar3[2];
    (**(code **)(*piVar1 + 0x4c))(piVar1,0,0);
    local_8 = *(undefined4 *)(in_ECX + 0x56ac);
    puVar4 = (undefined4 *)FUN_0067d450(&local_8);
    *puVar4 = piVar3;
    return *(undefined4 *)(in_ECX + 0x56ac);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x1c))(1);
  }
  return 0;
}


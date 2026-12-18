// rea decompile_all
// name: FUN_00596f40
// address: 0x596f40
// body: available
// range: 0x596f40-0x597051 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00596f40(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  undefined *puVar3;
  
  iVar1 = *(int *)(in_ECX + 0x160);
  if (iVar1 != 0) {
    switch(param_1) {
    case 0:
      puVar3 = (&PTR_s_1CSR_arwUP_off_0117788a_2_01ae5004)[*(int *)(in_ECX + 0x164) * 6];
      break;
    case 1:
      puVar3 = (&PTR_s_2CSR_arwUP_on_01ae5008)[*(int *)(in_ECX + 0x164) * 6];
      break;
    default:
      goto switchD_00596f60_caseD_2;
    case 3:
      FUN_0053fb90(iVar1,(&PTR_s_3CSR_arwUP_dec_01ae5010)[*(int *)(in_ECX + 0x164) * 6]);
      cVar2 = FUN_00509f80();
      if (cVar2 == '\0') {
        FUN_00508100();
      }
      FUN_00540c90(0,0x40a00000,0);
      return;
    case 4:
      FUN_0053fb90(iVar1,(&PTR_s_3CSR_arwUP_dec_01ae5014)[*(int *)(in_ECX + 0x164) * 6]);
      cVar2 = FUN_00509f80();
      if (cVar2 == '\0') {
        FUN_00508100();
      }
      FUN_00540c90(0x42c80000,0x42d20000,0);
      return;
    case 5:
      puVar3 = *(undefined **)(&DAT_01ae5018 + *(int *)(in_ECX + 0x164) * 0x18);
    }
    FUN_0053fb90(iVar1,puVar3);
    FUN_00540c50(0);
  }
switchD_00596f60_caseD_2:
  return;
}


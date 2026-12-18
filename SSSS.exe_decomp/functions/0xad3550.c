// rea decompile_all
// name: FUN_00ad3550
// address: 0xad3550
// body: available
// range: 0xad3550-0xad381d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ad3550(int param_1)

{
  uint uVar1;
  int in_EDX;
  
  uVar1 = param_1 - 1;
  if (0x1f < uVar1) {
switchD_00ad3577_caseD_13:
    return;
  }
LAB_00ad3570:
  switch(uVar1) {
  case 1:
    FUN_00ad6fc0();
    FUN_009e0070();
    return;
  case 2:
    FUN_00ad6fd0();
    FUN_009e0170();
    return;
  case 3:
    FUN_00ad6fe0();
    FUN_009e0170();
    return;
  case 4:
    FUN_00ad6ff0();
    FUN_009e0170();
    return;
  case 5:
    FUN_00ad7000();
    FUN_009e0170();
    return;
  case 6:
    FUN_00ad7010();
    FUN_009e0170();
    return;
  case 7:
    FUN_00ad7020();
    FUN_009e0170();
    return;
  case 8:
    FUN_00ad7030();
    FUN_009e0170();
    return;
  case 9:
    FUN_00ad7040();
    FUN_009e0170();
    return;
  case 10:
    FUN_00ad7050();
    FUN_009e0170();
    return;
  case 0xb:
    FUN_00ad7070();
    break;
  case 0xc:
  case 0xd:
    FUN_009e0170();
    return;
  case 0xe:
  case 0xf:
  case 0x10:
    FUN_009e0170();
    return;
  case 0x11:
  case 0x12:
    FUN_009e0170();
    return;
  default:
    goto switchD_00ad3577_caseD_13;
  case 0x18:
  case 0x1f:
    goto switchD_00ad3577_caseD_18;
  case 0x1e:
    FUN_00ad7060();
    FUN_009e0170();
    return;
  case 0x20:
                    /* WARNING: This code block may not be properly labeled as switch case */
    FUN_00ad7080();
  }
  FUN_009e0170();
  return;
switchD_00ad3577_caseD_18:
  uVar1 = in_EDX - 1;
  in_EDX = 0;
  if (0x1f < uVar1) {
    return;
  }
  goto LAB_00ad3570;
}


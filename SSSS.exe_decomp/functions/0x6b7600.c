// rea decompile_all
// name: FUN_006b7600
// address: 0x6b7600
// body: available
// range: 0x6b7600-0x6b76d6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006b7600(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0xb8))();
  if (cVar1 != '\0') {
    return;
  }
  uVar2 = (**(code **)(*in_ECX + 0x124))();
  switch(uVar2) {
  case 0:
    if (in_ECX[0x66] != 0x10) {
      if (in_ECX[0x66] == 0x20) {
        FUN_005ed1c0(7);
        return;
      }
      return;
    }
    uVar2 = (**(code **)(*in_ECX + 0x110))();
    switch(uVar2) {
    case 0:
      uVar2 = 1;
      break;
    case 1:
      uVar2 = 2;
      break;
    case 2:
      uVar2 = 3;
      break;
    case 3:
      uVar2 = 4;
      break;
    case 4:
      uVar2 = 5;
      break;
    case 5:
      uVar2 = 6;
      break;
    case 6:
      uVar2 = 7;
      break;
    case 7:
      uVar2 = 8;
      break;
    case 8:
      uVar2 = 9;
      break;
    default:
      goto switchD_006b764d_default;
    }
    goto LAB_006b76c0;
  case 1:
  case 2:
  case 3:
  case 4:
  case 9:
    goto switchD_006b762a_caseD_1;
  case 5:
    iVar3 = FUN_0054e030();
    break;
  case 6:
    iVar3 = FUN_005af420();
    break;
  case 7:
    iVar3 = FUN_005eb7b0();
    break;
  case 8:
    iVar3 = FUN_005bf020();
    break;
  default:
    goto switchD_006b762a_default;
  }
  if (iVar3 != 0) {
switchD_006b762a_caseD_1:
    uVar2 = 0;
LAB_006b76c0:
    (**(code **)(*in_ECX + 0x128))(uVar2);
switchD_006b764d_default:
    FUN_005ed1c0(2);
  }
switchD_006b762a_default:
  return;
}


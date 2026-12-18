// rea decompile_all
// name: FUN_00ee95d0
// address: 0xee95d0
// body: available
// range: 0xee95d0-0xee95e8 inclusive
// range: 0xee95f0-0xee96ac inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ee95d0(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x10))();
  if (0x1b < uVar1) {
switchD_00ee95f7_caseD_3:
    return;
  }
  do {
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch((&switchD_00ee95f7::switchdataD_00ee96cc)[uVar1]) {
    case 0:
    case 8:
    case 0xf:
      param_1 = param_1 + (param_3 + 2) * 4;
      *param_1 = *(int *)(param_2 + 0x30);
      param_1[1] = *(int *)(param_2 + 0x34);
      param_1[2] = *(int *)(param_2 + 0x38);
      param_1[3] = *(int *)(param_2 + 0x3c);
      return;
    case 1:
    case 7:
    case 0xe:
    case 0x18:
      FUN_0060c600(param_2);
      return;
    case 2:
    case 9:
      FUN_0060c600(param_2);
      return;
    default:
      goto switchD_00ee95f7_caseD_3;
    case 6:
    case 0x17:
      FUN_0060c600(param_2);
      return;
    case 0xc:
    case 0xd:
      param_1 = (int *)(**(code **)(*param_1 + 0x6c))();
      uVar1 = (**(code **)(*param_1 + 0x10))();
      if (0x1b < uVar1) {
        return;
      }
      break;
    case 0x1b:
      FUN_0060c600(param_2);
      *(undefined1 *)(param_1 + 0x80) = 1;
                    /* WARNING: Could not recover jumptable at 0x00ee9682. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x58))();
      return;
    }
  } while( true );
}


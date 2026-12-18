// rea decompile_all
// name: FUN_006672a0
// address: 0x6672a0
// body: available
// range: 0x6672a0-0x6673dc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006672a0(undefined1 *param_1,int param_2)

{
  ushort uVar1;
  
  if (0 < param_2) {
    do {
      uVar1 = *(ushort *)(param_1 + 2);
      param_2 = param_2 - (uint)*(ushort *)(param_1 + 2);
      switch(*param_1) {
      case 0:
        FUN_00665880(param_1 + 4);
        break;
      case 1:
        FUN_00663dc0(param_1 + 4);
        break;
      case 2:
        FUN_006658f0(param_1 + 4);
        break;
      case 3:
        FUN_00665c30(param_1 + 4);
        break;
      case 4:
        FUN_00665ca0(param_1 + 4);
        break;
      case 5:
        FUN_00665f10(param_1 + 4);
        break;
      case 6:
        FUN_00665d40(param_1 + 4);
        break;
      case 7:
        FUN_006670d0(param_1 + 4);
        break;
      case 8:
        FUN_00665a00(param_1 + 4);
        break;
      case 9:
        FUN_00663e00(param_1 + 4);
        break;
      case 10:
        FUN_00665b00(param_1 + 4);
        break;
      case 0xb:
        FUN_00663e20(param_1 + 4);
        break;
      case 0xc:
        FUN_00663e40(param_1 + 4);
        break;
      case 0xd:
        FUN_006659b0(param_1 + 4);
        break;
      case 0xe:
        FUN_00665db0(param_1 + 4);
        break;
      case 0xf:
        FUN_00665e60(param_1 + 4);
        break;
      case 0x10:
        FUN_00665960(param_1 + 4);
      }
      param_1 = param_1 + uVar1;
    } while (0 < param_2);
  }
  return 1;
}


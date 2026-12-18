// rea decompile_all
// name: FUN_00e58210
// address: 0xe58210
// body: available
// range: 0xe58210-0xe5862c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e58210(int param_1)

{
  undefined4 in_EAX;
  short *psVar1;
  undefined4 unaff_EDI;
  undefined8 uVar2;
  int local_144 [80];
  
  switch(in_EAX) {
  case 1:
    FUN_00e595f0();
    FUN_009b7f80();
    return;
  case 2:
    FUN_00e59600();
    FUN_009b8270();
    return;
  case 3:
    FUN_00e59610();
    FUN_009b8270();
    return;
  case 4:
    FUN_00e59620();
    FUN_009b8270();
    return;
  case 5:
    FUN_00e59630();
    FUN_009b8270();
    return;
  case 6:
    FUN_00e59640();
    FUN_009b8270();
    return;
  case 7:
    FUN_00e59650();
    FUN_009b8270();
    return;
  case 8:
    FUN_00e59660();
    FUN_009b8270();
    return;
  case 9:
    FUN_00e59670();
    FUN_009b8270();
    return;
  case 10:
    FUN_00e59680();
    FUN_009b8270();
    return;
  case 0xb:
    FUN_00e596a0();
    goto LAB_00e58389;
  case 0xc:
  case 0xd:
    goto LAB_00e583d0;
  case 0xe:
  case 0xf:
    FUN_009b8270();
    FUN_009b8270();
    break;
  case 0x10:
    FUN_009b8270();
    FUN_009b8270();
    break;
  case 0x11:
    FUN_009b8270();
    FUN_009b8270();
    FUN_009b8270();
LAB_00e583d0:
    FUN_009b8270();
    return;
  case 0x12:
    FUN_009b8270();
    FUN_009b8270();
    FUN_009b8270();
    break;
  default:
    goto switchD_00e58230_caseD_13;
  case 0x14:
    FUN_00e596c0();
    (**(code **)(**(int **)(param_1 + 0x24) + 4))();
    FUN_009b7cb0();
    return;
  case 0x1d:
    uVar2 = CONCAT44("<hkcstring>",unaff_EDI);
    FUN_009b8270();
    goto LAB_00e58615;
  case 0x1e:
    FUN_00e59690();
    FUN_009b8270();
    return;
  case 0x20:
    psVar1 = (short *)FUN_00e596b0();
    local_144[0] = (int)*psVar1 << 0x10;
LAB_00e58389:
    FUN_009b8270();
    return;
  case 0x21:
    uVar2 = CONCAT44("<hkcstring>",unaff_EDI);
    FUN_009b8270();
LAB_00e58615:
    FUN_00e57d50(CONCAT44(unaff_EDI,local_144),uVar2);
    FUN_009b8270();
switchD_00e58230_caseD_13:
    return;
  }
  FUN_009b8270();
  return;
}


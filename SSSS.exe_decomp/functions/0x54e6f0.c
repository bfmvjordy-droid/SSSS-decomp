// rea decompile_all
// name: FUN_0054e6f0
// address: 0x54e6f0
// body: available
// range: 0x54e6f0-0x54e914 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0054e6f0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 uVar3;
  
  if ((*(int *)(in_ECX + 0x160) == 0) || (*(int *)(in_ECX + 0x164) == 0)) goto LAB_0054e90a;
  iVar1 = FUN_007e1f90();
  if (iVar1 != 0) {
    FUN_007e3510(0,0x26,0,0,0,0,0);
  }
  if (*(int *)(in_ECX + 0x1d8) == 0) {
    FUN_00598de0(&DAT_01ad6b04,2,0x40000000,*(undefined4 *)(in_ECX + 0x1d4),0,0x41600000);
    FUN_00598880(0);
    FUN_005b8210();
    FUN_005b7fb0();
    FUN_00607c90();
    uVar2 = FUN_00601ad0();
    switch(uVar2) {
    case 9:
    case 10:
      uVar2 = 0;
      break;
    case 0xb:
    case 0xc:
      uVar2 = 1;
      break;
    default:
      goto switchD_0054e84a_default;
    }
    FUN_005b8360(uVar2);
switchD_0054e84a_default:
    FUN_00595450();
    if (*(int *)(in_ECX + 0x1dc) == 1) {
      FUN_00568f90(*(undefined4 *)(in_ECX + 0x1d4));
      FUN_0056a8c0(0x2003,0,0);
      uVar3 = 0;
      uVar2 = FUN_00547b90(0);
      FUN_0056aeb0(1,DAT_01ad6b10,uVar2,uVar3);
      uVar3 = 0;
      uVar2 = FUN_00547b90(0);
      FUN_0056aeb0(2,DAT_01ad6b14,uVar2,uVar3);
      uVar3 = 0;
      uVar2 = FUN_00547b90(0);
      FUN_0056aeb0(0x2000,DAT_01ad6b0c,uVar2,uVar3);
    }
    goto LAB_0054e90a;
  }
  FUN_005b8210();
  FUN_005b7fb0();
  FUN_00607c90();
  uVar2 = FUN_00601ad0();
  switch(uVar2) {
  case 9:
  case 10:
    uVar2 = 0;
    break;
  case 0xb:
  case 0xc:
    uVar2 = 1;
    break;
  default:
    goto switchD_0054e763_default;
  }
  FUN_005b8360(uVar2);
switchD_0054e763_default:
  if (*(int *)(in_ECX + 0x1dc) == 1) {
    FUN_00568f90(*(undefined4 *)(in_ECX + 0x1d4));
    FUN_0056a8c0(0x400,0,0);
    uVar3 = 0;
    uVar2 = FUN_00547b90(0);
    FUN_0056aeb0(0x400,DAT_01ad6b14,uVar2,uVar3);
    FUN_0054dde0(2);
    return;
  }
LAB_0054e90a:
  FUN_0054dde0(2);
  return;
}


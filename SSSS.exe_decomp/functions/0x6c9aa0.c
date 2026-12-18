// rea decompile_all
// name: FUN_006c9aa0
// address: 0x6c9aa0
// body: available
// range: 0x6c9aa0-0x6c9c8e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006c9aa0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if ((*(int *)(in_ECX + 0x1b4) == 0) || (iVar1 = FUN_0054b330(), iVar1 != 0)) {
    *(undefined4 *)(in_ECX + 0x1d0) = 1;
    FUN_005ed1c0(5);
  }
  iVar1 = *(int *)(in_ECX + 0x1e4);
  iVar2 = FUN_006c8260();
  if (iVar1 == iVar2) {
    return;
  }
  uVar3 = FUN_006c8260();
  switch(uVar3) {
  case 1:
    if (iVar1 == 2) {
      FUN_00568f90(1);
    }
    FUN_0056a8c0(0x4037,0,0);
    uVar4 = 0;
    uVar3 = FUN_00547b90(0);
    FUN_0056aeb0(1,DAT_01af0c04,uVar3,uVar4);
    uVar4 = 0;
    uVar3 = FUN_00547b90(0);
    FUN_0056aeb0(2,DAT_01af0c08,uVar3,uVar4);
    uVar4 = 0;
    uVar3 = FUN_00547b90(0);
    FUN_0056aeb0(0x4000,DAT_01af0c00,uVar3,uVar4);
    uVar4 = 0;
    uVar3 = FUN_00547b90(0);
    FUN_0056aeb0(4,DAT_01af0c0c,uVar3,uVar4);
    uVar6 = 0;
    uVar4 = FUN_00547b90(0);
    uVar5 = 0x20;
    uVar3 = DAT_01af0c10;
    break;
  case 2:
    FUN_00569220();
  case 3:
  case 4:
  case 5:
    FUN_0056a8c0(0x2003,0,0);
    uVar4 = 0;
    uVar3 = FUN_00547b90(0);
    FUN_0056aeb0(1,DAT_01af0c04,uVar3,uVar4);
    uVar4 = 0;
    uVar3 = FUN_00547b90(0);
    FUN_0056aeb0(2,DAT_01af0c08,uVar3,uVar4);
    uVar6 = 0;
    uVar4 = FUN_00547b90(0);
    uVar5 = 0x2000;
    uVar3 = DAT_01af0c00;
    break;
  case 6:
    FUN_0056a8c0(2,0,0);
    uVar6 = 0;
    uVar4 = FUN_00547b90(0);
    uVar5 = 2;
    uVar3 = DAT_01af0c08;
    break;
  default:
    goto switchD_006c9af7_default;
  }
  FUN_0056aeb0(uVar5,uVar3,uVar4,uVar6);
switchD_006c9af7_default:
  uVar3 = FUN_006c8260();
  *(undefined4 *)(in_ECX + 0x1e4) = uVar3;
  return;
}


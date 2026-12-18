// rea decompile_all
// name: FUN_00709110
// address: 0x709110
// body: available
// range: 0x709110-0x709234 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00709110(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_30 [28];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f17208;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00569590();
  local_8 = 0;
  iVar2 = FUN_00597ad0();
  iVar3 = FUN_005e1950();
  local_14 = FUN_005d8850();
  uVar4 = FUN_00706070();
  iVar1 = local_14;
  switch(uVar4) {
  case 0:
    uVar4 = *(undefined4 *)(&DAT_01af534c + iVar2 * 4);
    break;
  case 1:
    uVar4 = *(undefined4 *)(&DAT_01af538c + iVar3 * 4);
    break;
  default:
    goto switchD_00709177_caseD_2;
  case 3:
    uVar4 = *(undefined4 *)(&DAT_01af53ac + iVar3 * 4);
    break;
  case 4:
    uVar4 = *(undefined4 *)(&DAT_01af53b8 + iVar3 * 4);
    break;
  case 5:
    uVar4 = *(undefined4 *)(&DAT_01af53c8 + iVar3 * 4);
    goto LAB_007091f6;
  case 6:
    iVar2 = FUN_007d7b80(local_14);
    if (iVar2 == 1) {
      uVar4 = *(undefined4 *)(&DAT_01af53e0 + iVar1 * 4);
    }
    else {
      uVar4 = DAT_01af5404;
    }
    break;
  case 7:
    uVar4 = *(undefined4 *)(&DAT_01af5408 + iVar3 * 4);
    goto LAB_007091f6;
  case 9:
    uVar4 = 0x121;
    break;
  case 10:
    uVar4 = *(undefined4 *)(&DAT_01af536c + iVar2 * 4);
LAB_007091f6:
  }
  uVar4 = FUN_007dedb0(uVar4,0xffffffff);
  FUN_00552030(uVar4);
switchD_00709177_caseD_2:
  FUN_00595190(local_30);
  FUN_00544470();
  ExceptionList = local_10;
  return;
}


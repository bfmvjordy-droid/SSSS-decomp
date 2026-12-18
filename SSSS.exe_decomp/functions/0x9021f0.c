// rea decompile_all
// name: FUN_009021f0
// address: 0x9021f0
// body: available
// range: 0x9021f0-0x9022e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009021f0(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int unaff_ESI;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined1 local_40 [56];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_40 + 0x3c);
  uVar2 = FUN_009215d9(local_40);
  iVar3 = FUN_009215f1(*(undefined4 *)(unaff_ESI + 0xd4),1);
  while (iVar3 != 0) {
    bVar1 = false;
    piVar4 = (int *)(unaff_ESI + 0x148);
    iVar5 = 4;
    do {
      if (*piVar4 == iVar3) {
        bVar1 = true;
      }
      piVar4 = piVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (bVar1) {
      uVar7 = *(undefined1 *)(iVar3 + 8);
      uVar6 = *(undefined4 *)(iVar3 + 4);
    }
    else {
      uVar7 = 1;
      uVar6 = uVar2;
    }
    FUN_0092164a(uVar6,uVar7,iVar3);
    iVar3 = FUN_009215f1(*(undefined4 *)(unaff_ESI + 0xd4),1);
  }
  iVar3 = FUN_00921686(uVar2,1);
  if (0 < iVar3) {
    iVar3 = FUN_009215f1(uVar2,1);
    while (iVar3 != 0) {
      FUN_0092164a(*(undefined4 *)(unaff_ESI + 0xd4),1,iVar3);
      iVar3 = FUN_009215f1(uVar2,1);
    }
  }
  FUN_009215f0(uVar2);
  iVar3 = FUN_009215f1(*(undefined4 *)(unaff_ESI + 0xd4),2);
  while (iVar3 != 0) {
    FUN_0092164a(*(undefined4 *)(unaff_ESI + 0xd4),0,iVar3);
    iVar3 = FUN_009215f1(*(undefined4 *)(unaff_ESI + 0xd4),2);
  }
  __security_check_cookie(local_8 ^ (uint)(local_40 + 0x3c));
  return;
}


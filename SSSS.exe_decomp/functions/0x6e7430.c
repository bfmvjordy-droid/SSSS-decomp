// rea decompile_all
// name: FUN_006e7430
// address: 0x6e7430
// body: available
// range: 0x6e7430-0x6e757d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e7430(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  FUN_00607c90();
  iVar2 = FUN_006e0f40();
  if (iVar2 == 0) {
    FUN_00518cc0(1);
  }
  else {
    FUN_00518cc0(0);
  }
  iVar2 = FUN_0053b000();
  if (iVar2 != 0) {
    uVar3 = FUN_005151d0();
    uVar4 = FUN_005151e0();
    uVar4 = FUN_00601ec0(uVar3,uVar4);
    iVar2 = FUN_00522330(uVar3,uVar4);
    if (-1 < iVar2) {
      uVar3 = 0x10;
      FUN_00506da0(0x10);
      iVar5 = FUN_00506c10(uVar3);
      if ((iVar5 != 0) && (iVar2 = FUN_00522300(iVar5,iVar2), iVar2 != 0)) {
        uVar6 = FUN_005b0780();
        cVar1 = FUN_005b0660();
        if ((cVar1 == '\0') || (uVar6 < 5)) {
          switch(uVar6) {
          case 0:
            iVar5 = *(int *)(iVar2 + 0x38);
            iVar2 = *(int *)(iVar2 + 0x34);
            break;
          case 1:
            iVar5 = *(int *)(iVar2 + 0x40);
            iVar2 = *(int *)(iVar2 + 0x3c);
            break;
          case 2:
            iVar5 = *(int *)(iVar2 + 0x48);
            iVar2 = *(int *)(iVar2 + 0x44);
            break;
          case 3:
            iVar5 = *(int *)(iVar2 + 0x50);
            iVar2 = *(int *)(iVar2 + 0x4c);
            break;
          default:
            iVar5 = *(int *)(iVar2 + 0x58);
            iVar2 = *(int *)(iVar2 + 0x54);
          }
          if ((-1 < iVar5) && (FUN_00783d60(iVar5,0), -1 < iVar2)) {
            uVar3 = FUN_007dedb0(iVar2,0xffffffff);
            FUN_0056ba80(uVar3);
            FUN_0056bca0(1);
          }
        }
      }
    }
  }
  return;
}


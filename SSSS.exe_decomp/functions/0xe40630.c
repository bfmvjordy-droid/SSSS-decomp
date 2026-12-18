// rea decompile_all
// name: FUN_00e40630
// address: 0xe40630
// body: available
// range: 0xe40630-0xe40706 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e40630(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = -1;
  switch(param_2) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x18:
  case 0x1f:
  case 0x20:
  case 0x22:
    iVar1 = FUN_009dbe20();
    break;
  case 0x13:
    iVar1 = FUN_00e40630(param_1,*(undefined1 *)(param_1 + 0xd),param_3);
    break;
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x21:
    iVar1 = param_3;
    break;
  case 0x19:
    iVar1 = 1;
    FUN_009dbca0();
    iVar4 = 0;
    iVar3 = FUN_009bd6f0();
    if (0 < iVar3) {
      do {
        iVar3 = FUN_009bd710(iVar4);
        iVar3 = FUN_00e40630(iVar3,*(undefined1 *)(iVar3 + 0xc),param_3);
        if (iVar1 < iVar3) {
          iVar1 = iVar3;
        }
        iVar4 = iVar4 + 1;
        iVar3 = FUN_009bd6f0();
      } while (iVar4 < iVar3);
    }
  }
  uVar2 = *(ushort *)(param_1 + 0x10) & 0x980;
  if ((*(ushort *)(param_1 + 0x10) & 0x980) != 0) {
    if (uVar2 == 0x800) {
      iVar3 = 0x20;
    }
    else {
      iVar3 = (uint)(uVar2 == 0x100) * 8 + 8;
    }
    if (iVar1 < iVar3) {
      iVar1 = iVar3;
    }
  }
  return iVar1;
}


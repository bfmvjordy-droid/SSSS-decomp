// rea decompile_all
// name: FUN_009a59ac
// address: 0x9a59ac
// body: available
// range: 0x9a59ac-0x9a5bb6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009a59ac(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_ESI;
  char *pcVar3;
  int local_c;
  int local_8;
  
  switch(*(undefined4 *)(unaff_ESI + 0x154)) {
  case 1:
    FUN_009a507c();
    iVar2 = FUN_009a5006();
    if (0 < iVar2) {
      uVar1 = FUN_009a0084(*(undefined4 *)(unaff_ESI + 8),*(undefined4 *)(unaff_ESI + 0x10c),
                           *(undefined4 *)(unaff_ESI + 0x110),*(undefined4 *)(unaff_ESI + 300),
                           *(undefined4 *)(unaff_ESI + 0x13c),*(undefined4 *)(unaff_ESI + 0x138),0,
                           unaff_ESI + 0x1dc,0xb0,iVar2,*(undefined4 *)(unaff_ESI + 0x1d8),&local_8,
                           &local_c,*(undefined4 *)(unaff_ESI + 0x1cc));
      *(undefined4 *)(unaff_ESI + 0x134) = uVar1;
      if (*(int *)(unaff_ESI + 0x1d0) == 0x7fffffff) {
        *(int *)(DAT_022a12e8 + 0x14) = *(int *)(DAT_022a12e8 + 0x14) + local_8;
      }
      else if (0 < *(int *)(unaff_ESI + 0x1d0)) {
        *(int *)(unaff_ESI + 0x1d4) = *(int *)(unaff_ESI + 0x1d4) + local_8;
      }
      *(undefined4 *)(unaff_ESI + 0x1d8) = 0;
      if (local_c != 0) {
        if (*(int *)(unaff_ESI + 0x134) < 1) {
          pcVar3 = "E2012121080:Number of loading files is zero.";
        }
        else {
          if (*(int *)(unaff_ESI + 0x134) <= *(int *)(unaff_ESI + 0x138)) {
            *(undefined4 *)(unaff_ESI + 0x154) = 2;
            break;
          }
          pcVar3 = "E2012121081:Too less GroupFileInfo structs.";
        }
        *(undefined4 *)(unaff_ESI + 0x120) = 3;
        FUN_0091ebbb(0,pcVar3);
        return 3;
      }
    }
    break;
  case 2:
    iVar2 = FUN_009a4af6();
    if ((iVar2 != 0) || (*(int *)(unaff_ESI + 0x134) <= *(int *)(unaff_ESI + 0x144))) {
      *(undefined4 *)(unaff_ESI + 0x154) = 3;
    }
    break;
  case 3:
    iVar2 = FUN_009a4e23();
    if (iVar2 == 0) {
      if (*(int *)(unaff_ESI + 0x124) == 0) {
        if (*(int *)(unaff_ESI + 0x128) == 0) {
          if (*(int *)(unaff_ESI + 0x134) <= *(int *)(unaff_ESI + 0x144)) {
            FUN_009a4fca();
            *(undefined4 *)(unaff_ESI + 0x120) = 2;
            *(undefined4 *)(unaff_ESI + 0x154) = 4;
          }
          break;
        }
      }
      else if (*(int *)(unaff_ESI + 0x1c8) != 0) {
        *(undefined4 *)(unaff_ESI + 0x154) = 6;
        break;
      }
      *(undefined4 *)(unaff_ESI + 0x154) = 7;
      *(undefined4 *)(unaff_ESI + 0x120) = 3;
    }
    break;
  case 5:
    FUN_009a50a2();
    if (*(int *)(unaff_ESI + 0x154) != 0) break;
  case 0:
  case 4:
  case 7:
    FUN_009a4fca();
    break;
  case 6:
    *(undefined4 *)(unaff_ESI + 0x120) = 1;
    *(undefined4 *)(unaff_ESI + 0x154) = 2;
    *(undefined4 *)(unaff_ESI + 0x140) = 0;
    *(undefined4 *)(unaff_ESI + 0x144) = 0;
    *(undefined4 *)(unaff_ESI + 0x124) = 0;
    *(undefined4 *)(unaff_ESI + 0x128) = 0;
    break;
  default:
    FUN_0091ebbb(0,"E20080723b0:Invalid load status.");
  }
  return *(undefined4 *)(unaff_ESI + 0x120);
}


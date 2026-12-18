// rea decompile_all
// name: FUN_008c4650
// address: 0x8c4650
// body: available
// range: 0x8c4650-0x8c4775 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008c4650(uint *param_1)

{
  undefined4 uVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int unaff_EDI;
  int local_10;
  uint local_c;
  int local_8;
  
  uVar1 = *(undefined4 *)(unaff_EDI + 0x1c);
  local_10 = 0;
  uVar6 = FUN_00891600();
  local_c = uVar6 & 0xff;
  *param_1 = local_c;
  if (local_c == 0) {
    return -1;
  }
  if ((char)uVar6 < '\0') {
    uVar7 = FUN_00891600();
    local_c = uVar7 & 0xff | (uVar6 & 0x7f) << 8;
  }
  uVar6 = local_c;
  local_8 = FUN_00894f00(uVar1,2,0,local_c,0,&local_10);
  if (local_10 != 0) {
    return 0;
  }
  iVar8 = 0;
  if (uVar6 != 0) {
    do {
      uVar7 = FUN_00891600();
      uVar6 = uVar7 & 0xff;
      if ((char)uVar7 < '\0') {
        uVar7 = uVar7 & 0x7f;
        sVar2 = FUN_00891620();
        *(short *)(local_8 + iVar8 * 2) = sVar2;
        if (uVar7 == 0) {
          return local_8;
        }
        for (; iVar8 = iVar8 + 1, uVar7 != 0; uVar7 = uVar7 - 1) {
          sVar3 = FUN_00891620();
          sVar2 = sVar2 + sVar3;
          *(short *)(local_8 + iVar8 * 2) = sVar2;
        }
      }
      else {
        uVar4 = FUN_00891600();
        uVar4 = uVar4 & 0xff;
        *(ushort *)(local_8 + iVar8 * 2) = uVar4;
        if (uVar6 == 0) {
          return local_8;
        }
        for (; iVar8 = iVar8 + 1, uVar6 != 0; uVar6 = uVar6 - 1) {
          uVar5 = FUN_00891600();
          uVar4 = uVar4 + (uVar5 & 0xff);
          *(ushort *)(local_8 + iVar8 * 2) = uVar4;
        }
      }
    } while (iVar8 < (int)local_c);
  }
  return local_8;
}


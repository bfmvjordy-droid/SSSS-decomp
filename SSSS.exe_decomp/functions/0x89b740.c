// rea decompile_all
// name: FUN_0089b740
// address: 0x89b740
// body: available
// range: 0x89b740-0x89b8c0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0089b740(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  int unaff_EBX;
  int unaff_ESI;
  short local_24;
  int local_18;
  int local_10;
  uint local_c;
  undefined1 local_8 [4];
  
  uVar6 = DAT_01ed6da0 ^ (uint)(local_8 + 4);
  local_24 = 0;
  bVar1 = false;
  bVar2 = false;
  bVar3 = false;
  iVar7 = FUN_008914a0();
  if (iVar7 == 0) {
    uVar5 = 0;
    sVar4 = 0;
    if (*(short *)(unaff_EBX + 4) != 0) {
      do {
        local_24 = sVar4;
        iVar7 = FUN_00893310();
        if (iVar7 != 0) {
          *(ushort *)(unaff_EBX + 4) = uVar5 - 1;
          break;
        }
        if (local_c + local_10 <= *(uint *)(unaff_ESI + 4)) {
          local_24 = local_24 + 1;
          if ((local_18 == 0x68656164) || (local_18 == 0x62686564)) {
            bVar1 = true;
            if (local_c < 0x36) goto LAB_0089b88a;
            iVar7 = FUN_008914a0();
            if (iVar7 != 0) goto LAB_0089b8b2;
            iVar7 = FUN_00891900();
            if (iVar7 != 0x5f0f3cf5) goto LAB_0089b88a;
            iVar7 = FUN_008914a0();
            if (iVar7 != 0) goto LAB_0089b8b2;
          }
          else if (local_18 == 0x53494e47) {
            bVar2 = true;
          }
          else if (local_18 == 0x4d455441) {
            bVar3 = true;
          }
        }
        uVar5 = uVar5 + 1;
        sVar4 = local_24;
      } while (uVar5 < *(ushort *)(unaff_EBX + 4));
    }
    *(short *)(unaff_EBX + 4) = local_24;
    if (local_24 == 0) {
      __security_check_cookie(uVar6 ^ (uint)(local_8 + 4));
      return;
    }
    if ((!bVar1) && ((!bVar2 || (!bVar3)))) {
LAB_0089b88a:
      __security_check_cookie(uVar6 ^ (uint)(local_8 + 4));
      return;
    }
  }
LAB_0089b8b2:
  __security_check_cookie(uVar6 ^ (uint)(local_8 + 4));
  return;
}


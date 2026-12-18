// rea decompile_all
// name: FUN_00678490
// address: 0x678490
// body: available
// range: 0x678490-0x678577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00678490(undefined4 *param_1,char param_2)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  undefined **ppuVar4;
  int in_ECX;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  uint local_8;
  
  if ((*(char *)(param_1 + 2) == '\0') || (param_2 != '\0')) {
    FUN_006780b0(9);
    return;
  }
  piVar2 = (int *)SteamUserStats();
  pbVar3 = (byte *)(**(code **)(*piVar2 + 0x60))(*param_1,param_1[1]);
  iVar9 = 0;
  _param_2 = &PTR_s_PlayerRankALL_01aed7e0;
  local_8 = 0;
  do {
    uVar8 = 0;
    ppuVar4 = _param_2;
    do {
      pbVar7 = *ppuVar4;
      pbVar5 = pbVar3;
      do {
        bVar1 = *pbVar5;
        bVar10 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_00678505:
          iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0067850a;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar10 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_00678505;
        pbVar5 = pbVar5 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_0067850a:
      if (iVar6 == 0) {
        iVar9 = uVar8 + iVar9 * 5;
        *(undefined4 *)(in_ECX + 0x3018 + iVar9 * 8) = *param_1;
        *(undefined4 *)(in_ECX + 0x301c + iVar9 * 8) = param_1[1];
        *(int *)(in_ECX + 0x3068) = *(int *)(in_ECX + 0x3068) + -1;
        return;
      }
      uVar8 = uVar8 + 1;
      ppuVar4 = ppuVar4 + 1;
    } while (uVar8 < 5);
    _param_2 = _param_2 + 5;
    local_8 = local_8 + 0x14;
    iVar9 = iVar9 + 1;
    if (0x27 < local_8) {
      FUN_006780b0(9);
      return;
    }
  } while( true );
}


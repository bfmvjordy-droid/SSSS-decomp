// rea decompile_all
// name: FUN_008c79f0
// address: 0x8c79f0
// body: available
// range: 0x8c79f0-0x8c7b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008c79f0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  void *_Dst;
  int iVar4;
  undefined **ppuVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int local_c;
  uint local_8;
  
  iVar2 = *param_1;
  uVar3 = *(undefined4 *)(iVar2 + 0x5c);
  _Dst = (void *)param_1[2];
  memset(_Dst,0x7f,param_1[1]);
  iVar4 = FUN_008901f0(iVar2,0x756e6963);
  if (iVar4 == 0) {
    ppuVar5 = &PTR_DAT_01847478;
    local_c = 0;
    do {
      piVar7 = *(int **)(*ppuVar5 + 4);
      if (piVar7 != (int *)0x0) {
        iVar4 = *piVar7;
        while (iVar4 != 0) {
          local_8 = FUN_008902c0(iVar2,iVar4);
          if (((local_8 != 0) && (local_8 < (uint)param_1[1])) &&
             (*(char *)(local_8 + (int)_Dst) == '\x7f')) {
            *(undefined1 *)(local_8 + (int)_Dst) = (undefined1)local_c;
          }
          for (uVar6 = FUN_008902f0(iVar2,iVar4,&local_8);
              (local_8 != 0 && (uVar6 <= (uint)piVar7[1]));
              uVar6 = FUN_008902f0(iVar2,uVar6,&local_8)) {
            if ((local_8 < (uint)param_1[1]) && (*(char *)(local_8 + (int)_Dst) == '\x7f')) {
              *(undefined1 *)(local_8 + (int)_Dst) = (undefined1)local_c;
            }
          }
          piVar1 = piVar7 + 2;
          piVar7 = piVar7 + 2;
          iVar4 = *piVar1;
        }
      }
      local_c = local_c + 1;
      ppuVar5 = &PTR_DAT_01847478 + local_c;
    } while ((&PTR_DAT_01847478)[local_c] != (undefined *)0x0);
    uVar6 = 0x30;
    do {
      uVar8 = FUN_008902c0(iVar2,uVar6);
      if ((uVar8 != 0) && (uVar8 < (uint)param_1[1])) {
        *(byte *)(uVar8 + (int)_Dst) = *(byte *)(uVar8 + (int)_Dst) | 0x80;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x3a);
  }
  iVar4 = 0;
  if (0 < param_1[1]) {
    do {
      if ((*(byte *)(iVar4 + (int)_Dst) & 0x7f) == 0x7f) {
        *(byte *)(iVar4 + (int)_Dst) = *(byte *)(iVar4 + (int)_Dst) & 0x82 | 2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1[1]);
  }
  FUN_008928c0(iVar2,uVar3);
  return 0;
}


// rea decompile_all
// name: FUN_007af240
// address: 0x7af240
// body: available
// range: 0x7af240-0x7af49e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007af240(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
                 undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  int local_8;
  
  iVar2 = param_2;
  FUN_007acbf0();
  uVar7 = (int)param_4 + 3;
  DAT_01fde518 = (int *)FUN_007acb50(param_1 * 0x5c,param_7);
  if (0 < param_1) {
    param_4 = DAT_01fde518 + 0x16;
    param_2 = param_1;
    do {
      iVar3 = FUN_007acb50(iVar2,param_7);
      *param_4 = iVar3;
      param_4 = param_4 + 0x17;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  DAT_01fde504 = FUN_007acb50(param_3 + 3U & 0xfffffffc,param_7);
  DAT_01fde508 = FUN_007acb50(param_1 * (uVar7 & 0xfffffffc),param_7);
  iVar3 = param_1 * iVar2;
  DAT_01fde50c = FUN_007acb50(iVar3 * (param_5 + 3U & 0xfffffffc),param_7);
  DAT_01fde510 = FUN_007acb50(iVar3 * (param_6 + 3U & 0xfffffffc),param_7);
  DAT_01fde514 = FUN_007acb50(iVar3 * 0x100,param_7);
  iVar3 = (int)(param_5 + 3U) >> 2;
  iVar1 = (int)(param_6 + 3U) >> 2;
  iVar8 = (int)uVar7 >> 2;
  iVar6 = 0;
  if (0 < param_1) {
    local_8 = 0;
    param_3 = 0;
    param_2 = 0;
    param_4 = (int *)0x0;
    piVar4 = DAT_01fde518;
    do {
      *piVar4 = iVar6;
      piVar4[1] = 0;
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      piVar4[5] = 1;
      piVar4[6] = 4;
      piVar4[7] = iVar2;
      piVar4[8] = 0;
      piVar4[9] = DAT_01fde504;
      piVar4[10] = param_3 + DAT_01fde508;
      piVar4[0xb] = (int)param_4 + DAT_01fde50c;
      piVar4[0xc] = param_2 + DAT_01fde510;
      iVar9 = local_8 + DAT_01fde514;
      piVar4[0xe] = iVar8 * 4;
      piVar4[0xf] = iVar3 * 4;
      piVar4[0x10] = iVar1 * 4;
      iVar5 = 0;
      piVar4[0xd] = iVar9;
      puVar10 = (undefined1 *)piVar4[0x16];
      piVar4[0x11] = 0;
      piVar4[0x12] = 0;
      piVar4[0x13] = 0;
      piVar4[0x14] = 0;
      piVar4[0x15] = 0;
      if (0 < iVar2) {
        do {
          *puVar10 = (char)iVar5;
          iVar5 = iVar5 + 1;
          puVar10 = puVar10 + 1;
        } while (iVar5 < iVar2);
      }
      param_3 = param_3 + iVar8 * 4;
      param_4 = (int *)((int)param_4 + iVar2 * iVar3 * 4);
      param_2 = param_2 + iVar2 * iVar1 * 4;
      local_8 = local_8 + iVar2 * 0x100;
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 0x17;
    } while (iVar6 < param_1);
  }
  _DAT_01fde4ec = 0xbf800000;
  _DAT_01fde4f0 = 0xffffffff;
  _DAT_01fde4f4 = 0xffffffff;
  DAT_01fde4e8 = 0;
  DAT_01fde4f8 = 0;
  DAT_01fde4fc = param_1;
  DAT_01fde500 = param_7;
  return;
}


// rea decompile_all
// name: FUN_0082a250
// address: 0x82a250
// body: available
// range: 0x82a250-0x82a419 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0082a250(int *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 local_34 [12];
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  piVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1ba84;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_01b02aec != '\0') {
    DAT_01b02aec = '\0';
    DAT_01ff1784 = "_PreMatrix";
    DAT_01ff1788 = "_Dither";
    _DAT_01ff178c = "_Vignette";
    _DAT_01ff1790 = "_VignetteSim";
    _DAT_01ff1794 = "_Exposure";
    _DAT_01ff1798 = "_Matrix";
    _DAT_01ff179c = "_Gamma";
  }
  local_14 = 0;
  FUN_00820250(param_2);
  local_8 = 0;
  FUN_00820420(local_34);
  local_8 = CONCAT31(local_8._1_3_,1);
  local_18 = local_28;
  param_2 = 0;
  do {
    FUN_008207d0(local_18);
    uVar3 = 1;
    puVar6 = &DAT_01ff1784;
    do {
      if ((param_2 & uVar3) != 0) {
        FUN_00821660(*puVar6);
      }
      puVar6 = puVar6 + 1;
      uVar3 = uVar3 << 1 | (uint)((int)uVar3 < 0);
    } while ((int)puVar6 < 0x1ff17a0);
    iVar2 = FUN_00829b00(param_1,local_20);
    if (iVar2 < 0) {
      local_14 = iVar2;
    }
    param_1 = param_1 + 0x10;
    param_2 = param_2 + 1;
  } while (param_2 < 0x80);
  uVar3 = 0;
  piVar4 = piVar1;
  do {
    if (((uVar3 & 8) != 0) && ((uVar3 & 4) == 0)) {
      iVar2 = 0;
      piVar5 = piVar4;
      do {
        if (*piVar5 != 0) {
          piVar1[(uVar3 | 4) * 0x10 + iVar2] = *piVar5;
        }
        if (piVar5[1] != 0) {
          piVar1[(uVar3 | 4) * 0x10 + iVar2 + 1] = piVar5[1];
        }
        if (piVar5[2] != 0) {
          piVar1[(uVar3 | 4) * 0x10 + iVar2 + 2] = piVar5[2];
        }
        if (piVar5[3] != 0) {
          piVar1[(uVar3 | 4) * 0x10 + iVar2 + 3] = piVar5[3];
        }
        iVar2 = iVar2 + 4;
        piVar5 = piVar5 + 4;
      } while (iVar2 < 0x10);
    }
    uVar3 = uVar3 + 1;
    piVar4 = piVar4 + 0x10;
  } while (uVar3 < 0x80);
  local_8 = local_8 & 0xffffff00;
  FUN_008205e0();
  local_8 = 0xffffffff;
  FUN_008205e0();
  ExceptionList = local_10;
  return local_14;
}


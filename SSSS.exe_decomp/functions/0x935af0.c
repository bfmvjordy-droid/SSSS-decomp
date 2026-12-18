// rea decompile_all
// name: FUN_00935af0
// address: 0x935af0
// body: available
// range: 0x935af0-0x935ca4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_00935af0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  _DAT_01ffd4c4 = "\nCRI Movie/PCx86 Ver.4.05.00 Build:May 20 2015 10:40:44\n";
  *param_6 = 0;
  iVar1 = FUN_0092fda0();
  if (iVar1 == 0) {
    FUN_0091eafb(0,"E09031802M: Need to call CriMv::Initialize() before CriMvEasyPlayer::Create().",
                 0,0,0);
    *param_6 = 0xffffffff;
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)FUN_00e6ded6(0x780,param_1,"CriMvEasyPlayer",4);
  if (puVar2 == (undefined4 *)0x0) {
    *param_6 = 0xffffffff;
    return (undefined4 *)0x0;
  }
  *puVar2 = CriMvEasyPlayer::vftable;
  puVar2[3] = param_1;
  puVar2[0x110] = param_3;
  puVar2[0x114] = param_4;
  puVar2[0x111] = param_5;
  puVar2[0x15a] = 0;
  puVar2[0x15d] = 0;
  puVar2[0x112] = 0;
  puVar2[0x113] = 0;
  puVar2[0x1d2] = 0;
  puVar2[0x1d3] = 0;
  DAT_01ffd4c0 = DAT_01ffd4c0 + 1;
  iVar1 = FUN_00e6da91(param_1,0x48,"CriMvEasyPlayer: CriCsWork",4);
  puVar2[0x1d7] = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_009280ef(iVar1,0x48);
    puVar2[0x1d6] = iVar1;
    if (iVar1 == 0) {
      *param_6 = 0xffffffff;
      FUN_00935580(&DAT_01ffd4b8);
      return (undefined4 *)0x0;
    }
    iVar1 = FUN_0093f410(param_1,param_2);
    puVar2[2] = iVar1;
    if (iVar1 != 0) {
      FUN_00939310(iVar1,8000);
      puVar2[0x15c] = param_3;
      iVar1 = FUN_00942710(param_1);
      puVar2[0x15d] = iVar1;
      if (iVar1 == 0) {
        *param_6 = 0xffffffff;
        FUN_00935580(&DAT_01ffd4b8);
        return (undefined4 *)0x0;
      }
      if ((int *)puVar2[0x111] != (int *)0x0) {
        iVar1 = (**(code **)(*(int *)puVar2[0x111] + 8))();
        if (iVar1 != 0) {
          uVar3 = puVar2[2];
        }
        else {
          uVar3 = puVar2[2];
        }
        FUN_0093b390(uVar3,iVar1 == 0);
      }
      FUN_00933710();
      return puVar2;
    }
  }
  *param_6 = 0xffffffff;
  FUN_00935580(&DAT_01ffd4b8);
  return (undefined4 *)0x0;
}


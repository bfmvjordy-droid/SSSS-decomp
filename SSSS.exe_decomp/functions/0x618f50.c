// rea decompile_all
// name: FUN_00618f50
// address: 0x618f50
// body: available
// range: 0x618f50-0x6190cc inclusive
// range: 0x6190d0-0x6190fc inclusive
// range: 0x619100-0x61912c inclusive
// range: 0x619130-0x61915c inclusive
// range: 0x619160-0x61918e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00618f50(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (((*param_1 == 0x504d4623) && ((*(byte *)(param_1 + 2) & 1) == 0)) &&
     ((param_1[1] & 0xffff00U) == 0x10200)) {
    FUN_00617b90(param_1 + 4,param_1,param_1);
    FUN_00617b90(param_1 + 5,param_1,param_1);
    FUN_00617b90(param_1 + 7,param_1,param_1);
    FUN_00617b90(param_1 + 9,param_1,param_1);
    FUN_00617b90(param_1 + 0xb,param_1,param_1);
    FUN_00617b90(param_1 + 0xd,param_1,param_1);
    FUN_00617b90(param_1 + 0xf,param_1,param_1);
    FUN_00617b90(param_1 + 0x11,param_1,param_1);
    FUN_00617b90(param_1 + 0x13,param_1,param_1);
    FUN_00617b90(param_1 + 0x15,param_1,param_1);
    iVar4 = param_1[6];
    if ((0 < iVar4) && (iVar1 = FUN_00617950(param_1,param_1[7]), 0 < iVar4)) {
      do {
        FUN_00617de0(iVar1,param_1);
        iVar1 = iVar1 + 0xc;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    iVar4 = param_1[10];
    if ((0 < iVar4) && (iVar1 = FUN_00617960(param_1,param_1[0xb]), 0 < iVar4)) {
      do {
        FUN_00618d30(iVar1,param_1);
        iVar1 = iVar1 + 0xc;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    iVar4 = param_1[8];
    if ((0 < iVar4) && (iVar1 = FUN_00617970(param_1,param_1[9]), 0 < iVar4)) {
      do {
        FUN_00618db0(iVar1,param_1);
        iVar1 = iVar1 + 0x60;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    iVar4 = param_1[0xc];
    if ((0 < iVar4) && (iVar1 = FUN_00617d30(param_1,param_1[0xd]), 0 < iVar4)) {
      do {
        FUN_00617b90(iVar1,param_1,param_1);
        iVar1 = iVar1 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    iVar4 = param_1[0xe];
    if ((0 < iVar4) && (iVar1 = FUN_00617d30(param_1,param_1[0xf]), 0 < iVar4)) {
      do {
        FUN_00617b90(iVar1,param_1,param_1);
        iVar1 = iVar1 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    iVar4 = param_1[0x10];
    if ((0 < iVar4) && (iVar1 = FUN_00617d30(param_1,param_1[0x11]), 0 < iVar4)) {
      do {
        FUN_00617b90(iVar1,param_1,param_1);
        iVar1 = iVar1 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    iVar4 = param_1[0x12];
    if ((0 < iVar4) && (iVar1 = FUN_00617d30(param_1,param_1[0x13]), 0 < iVar4)) {
      do {
        FUN_00617b90(iVar1,param_1,param_1);
        iVar1 = iVar1 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    iVar4 = param_1[0x14];
    if ((0 < iVar4) && (puVar2 = (undefined4 *)FUN_00617d30(param_1,param_1[0x15]), 0 < iVar4)) {
      do {
        FUN_00617b90(puVar2,param_1,param_1);
        uVar3 = FUN_00617980(param_1,*puVar2,param_1);
        FUN_006186e0(uVar3);
        puVar2 = puVar2 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    *(undefined1 *)param_1 = 0x21;
  }
  return;
}


// rea decompile_all
// name: FUN_00574e20
// address: 0x574e20
// body: available
// range: 0x574e20-0x574fda inclusive
// range: 0x574fe0-0x57507a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00574e20(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  int iVar4;
  int iVar5;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f08c58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005468a0();
  iVar5 = 0;
  in_ECX[0x143b] = 0;
  local_8 = 0;
  *in_ECX = XG::Game::PartsCharacterSelect::vftable;
  in_ECX[0x58] = 0;
  in_ECX[0x59] = 0;
  in_ECX[0xf0] = 0;
  in_ECX[0xf9] = 0;
  in_ECX[0xfa] = 0;
  in_ECX[0xfb] = 0;
  in_ECX[0xfc] = 0;
  in_ECX[0xfd] = 0;
  in_ECX[0xfe] = 0;
  in_ECX[0xff] = 0;
  in_ECX[0x100] = 0;
  in_ECX[0x101] = 0;
  in_ECX[0x102] = 0;
  in_ECX[0xec8] = 0;
  in_ECX[0xec9] = 0;
  in_ECX[0xeca] = 0;
  in_ECX[0xecb] = 0;
  in_ECX[0xecc] = 0;
  in_ECX[0xecd] = 0;
  in_ECX[0xece] = 0;
  in_ECX[0xecf] = 0;
  in_ECX[0xed0] = 0;
  in_ECX[0xed1] = 2;
  in_ECX[0x143a] = 0;
  FUN_00607c90();
  puVar1 = in_ECX + 0xa5;
  iVar4 = 0x4b;
  do {
    puVar1[-0x4b] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  in_ECX[0xf1] = 0;
  in_ECX[0xf2] = 0;
  in_ECX[0xf3] = 0;
  in_ECX[0xf4] = 0;
  in_ECX[0xf5] = 0;
  in_ECX[0xf6] = 0;
  in_ECX[0xf7] = 0;
  in_ECX[0xf8] = 0;
  in_ECX[0xed2] = 0;
  in_ECX[0xeda] = 0;
  in_ECX[0xed3] = 0;
  in_ECX[0xedb] = 0;
  in_ECX[0xed4] = 0;
  in_ECX[0xedc] = 0;
  in_ECX[0xed5] = 0;
  in_ECX[0xedd] = 0;
  in_ECX[0xed6] = 0;
  in_ECX[0xede] = 0;
  in_ECX[0xed7] = 0;
  in_ECX[0xedf] = 0;
  in_ECX[0xed8] = 0;
  in_ECX[0xee0] = 0;
  in_ECX[0xed9] = 0;
  in_ECX[0xee1] = 0;
  iVar4 = 0;
  do {
    iVar2 = FUN_00601b90(iVar4);
    if (iVar2 < 0) {
      uVar3 = (&DAT_01ae2ee0)[iVar4];
    }
    else {
      uVar3 = FUN_00601b90(iVar4);
    }
    FUN_005726a0(iVar4,uVar3);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 8);
  local_18 = 0;
  puVar1 = in_ECX + 0x1142;
  while( true ) {
    do {
      iVar4 = FUN_00601bb0(local_18,iVar5);
      if (iVar4 < 0) {
        puVar1[-600] = 0;
      }
      else {
        uVar3 = FUN_00601bb0(local_18,iVar5);
        puVar1[-600] = uVar3;
      }
      iVar4 = FUN_00601bb0(local_18,iVar5);
      if (iVar4 < 0) {
        *puVar1 = 0;
      }
      else {
        uVar3 = FUN_00601be0(local_18,iVar5);
        *puVar1 = uVar3;
      }
      iVar5 = iVar5 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar5 < 0x4b);
    local_18 = local_18 + 1;
    if (7 < local_18) break;
    iVar5 = 0;
  }
  puVar1 = in_ECX + 0x139a;
  for (iVar4 = 0xa0; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar1 = 0x4b;
    puVar1 = puVar1 + 1;
  }
  FUN_00572b00();
  ExceptionList = local_10;
  return;
}


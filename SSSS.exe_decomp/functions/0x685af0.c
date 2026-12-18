// rea decompile_all
// name: FUN_00685af0
// address: 0x685af0
// body: available
// range: 0x685af0-0x685d3c inclusive
// range: 0x685d40-0x685e37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00685af0(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  int *in_ECX;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined1 local_28 [20];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f12f88;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar2 = (**(code **)(*in_ECX + 0x3c))();
  FUN_00684160(uVar2);
  iVar3 = FUN_00689200();
  if ((iVar3 != 0) || (iVar3 = FUN_00689390(), iVar3 == 0)) {
    FUN_006841f0(3);
  }
  iVar3 = FUN_0067e460();
  if (iVar3 == 0) {
    pcVar1 = *(code **)(*in_ECX + 0x38);
    uVar7 = 0;
    in_ECX[0x4c] = 0;
    iVar3 = (*pcVar1)();
    if (iVar3 != 0) {
      do {
        bVar6 = (byte)uVar7;
        uVar7 = uVar7 + 1;
        in_ECX[0x4c] = in_ECX[0x4c] | 1 << (bVar6 & 0x1f);
        uVar4 = (**(code **)(*in_ECX + 0x38))();
      } while (uVar7 < uVar4);
    }
  }
  iVar3 = (**(code **)(*in_ECX + 8))();
  if ((iVar3 != 0) || (iVar3 = FUN_0067e480(), iVar3 != 5)) {
    FUN_00684ad0(3);
    ExceptionList = local_10;
    return;
  }
  uVar7 = in_ECX[0x4c];
  uVar4 = 0;
  local_14 = uVar7;
  iVar3 = (**(code **)(*in_ECX + 0x38))();
  if (iVar3 != 0) {
    do {
      uVar7 = (**(code **)(*in_ECX + 0x40))();
      if (uVar4 != uVar7) {
        FUN_00684160(uVar4);
        iVar3 = FUN_00689200();
        if ((iVar3 != 0) || (iVar3 = FUN_00689390(), iVar3 == 0)) {
          local_14 = local_14 & ~(1 << ((byte)uVar4 & 0x1f));
        }
      }
      uVar4 = uVar4 + 1;
      uVar7 = (**(code **)(*in_ECX + 0x38))();
    } while (uVar4 < uVar7);
    uVar7 = local_14;
  }
  if (uVar7 != in_ECX[0x4c]) {
    in_ECX[0x4c] = uVar7;
    FUN_00689080();
    local_8 = 0;
    FUN_006889b0(in_ECX[0x4c]);
    uVar9 = 1;
    puVar8 = local_28;
    uVar2 = (**(code **)(*in_ECX + 0x3c))(puVar8,1);
    FUN_006845e0(uVar2,puVar8,uVar9);
    local_8 = 0xffffffff;
    FUN_006889a0();
  }
  uVar7 = 0;
  uVar2 = (**(code **)(*in_ECX + 0x3c))();
  iVar3 = FUN_00684640(uVar2);
  if (iVar3 != 0) {
    do {
      FUN_00689080();
      local_8 = 1;
      uVar4 = uVar7;
      uVar2 = (**(code **)(*in_ECX + 0x3c))(uVar7);
      uVar2 = FUN_00684690(uVar2,uVar4);
      uVar4 = uVar7;
      uVar9 = (**(code **)(*in_ECX + 0x3c))(uVar7,uVar2);
      uVar9 = FUN_006846e0(uVar9,uVar4);
      iVar3 = FUN_006890d0(uVar9,uVar2);
      if (iVar3 != 0) {
        uVar4 = 0;
        iVar3 = (**(code **)(*in_ECX + 0x38))();
        if (iVar3 != 0) {
          do {
            uVar5 = FUN_006889c0();
            if ((1 << ((byte)uVar4 & 0x1f) & uVar5) == 0) {
              FUN_00684160(uVar4);
              FUN_00689230();
            }
            uVar4 = uVar4 + 1;
            uVar5 = (**(code **)(*in_ECX + 0x38))();
          } while (uVar4 < uVar5);
        }
      }
      local_8 = 0xffffffff;
      FUN_006889a0();
      uVar7 = uVar7 + 1;
      uVar2 = (**(code **)(*in_ECX + 0x3c))();
      uVar4 = FUN_00684640(uVar2);
    } while (uVar7 < uVar4);
  }
  pcVar1 = *(code **)(*in_ECX + 0x3c);
  in_ECX[0x3a] = 0;
  uVar7 = 0;
  uVar2 = (*pcVar1)();
  iVar3 = FUN_00684640(uVar2);
  if (iVar3 != 0) {
    do {
      FUN_00689030();
      local_8 = 2;
      uVar4 = uVar7;
      uVar2 = (**(code **)(*in_ECX + 0x3c))(uVar7);
      uVar2 = FUN_00684690(uVar2,uVar4);
      uVar4 = uVar7;
      uVar9 = (**(code **)(*in_ECX + 0x3c))(uVar7,uVar2);
      uVar9 = FUN_006846e0(uVar9,uVar4);
      iVar3 = FUN_00688aa0(uVar9,uVar2);
      local_8 = 0xffffffff;
      if (iVar3 != 0) {
        in_ECX[0x3a] = 1;
        FUN_00688990();
        break;
      }
      FUN_00688990();
      uVar7 = uVar7 + 1;
      uVar2 = (**(code **)(*in_ECX + 0x3c))();
      uVar4 = FUN_00684640(uVar2);
    } while (uVar7 < uVar4);
  }
  if (in_ECX[0x3a] != 0) {
    in_ECX[0x38] = 0;
    in_ECX[0x39] = 0;
    in_ECX[0x3a] = 0;
    in_ECX[0x3b] = 0;
    FUN_0067e490(3);
    FUN_00684260(FUN_00686610,0,0,0);
  }
  FUN_00680140();
  ExceptionList = local_10;
  return;
}


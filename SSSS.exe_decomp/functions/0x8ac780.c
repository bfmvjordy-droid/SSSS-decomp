// rea decompile_all
// name: FUN_008ac780
// address: 0x8ac780
// body: available
// range: 0x8ac780-0x8ac9bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008ac780(int param_1)

{
  undefined4 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined2 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_18;
  int local_14;
  int local_10;
  int local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 100);
  local_8 = 0;
  local_8 = FUN_008ac010();
  if ((local_8 != 0) || (local_8 = FUN_00893220(), local_8 != 0)) {
    return local_8;
  }
  uVar7 = FUN_00891700();
  uVar8 = uVar7 >> 2 & 1;
  if (uVar8 == 0) {
    sVar2 = FUN_00891650();
    sVar3 = FUN_00891650();
    sVar4 = FUN_00891650();
    sVar5 = FUN_00891650();
    uVar6 = FUN_00891650();
  }
  else {
    sVar2 = FUN_00891620();
    sVar3 = FUN_00891620();
    sVar4 = FUN_00891620();
    sVar5 = FUN_00891620();
    uVar6 = FUN_00891620();
  }
  local_10 = (int)sVar4;
  local_14 = (int)sVar2;
  *(undefined2 *)(param_1 + 0x130) = uVar6;
  FUN_008932e0();
  if ((uVar7 & 0xffffff00) != 0) {
    return 3;
  }
  iVar11 = (sVar3 - local_14) + 1;
  iVar12 = ((sVar5 - local_10) + 1) * iVar11;
  iVar9 = FUN_00894f00(uVar1,8,0,iVar12,0,&local_8);
  if (local_8 != 0) {
    return 0x40;
  }
  local_8 = FUN_00893220();
  iVar13 = 0;
  if (local_8 == 0) {
    local_18 = 0;
    if (0 < iVar12) {
      do {
        if (uVar8 == 1) {
          sVar2 = FUN_00891620();
        }
        else {
          sVar2 = FUN_00891650();
        }
        if (sVar2 != -1) {
          *(int *)(iVar9 + iVar13 * 8) =
               (local_18 / iVar11 + local_10) * 0x100 + local_18 % iVar11 + local_14;
          *(short *)(iVar9 + 4 + iVar13 * 8) = sVar2;
          iVar13 = iVar13 + 1;
        }
        local_18 = local_18 + 1;
      } while (local_18 < iVar12);
    }
    FUN_008932e0();
    iVar11 = FUN_00894f00(uVar1,8,0,iVar13,0,&local_8);
    if (local_8 == 0) {
      iVar12 = 0;
      if (0 < iVar13) {
        puVar10 = (undefined2 *)(iVar11 + 4);
        do {
          *(undefined4 *)(puVar10 + -2) = *(undefined4 *)(iVar9 + iVar12 * 8);
          *puVar10 = *(undefined2 *)((iVar9 - iVar11) + (int)puVar10);
          iVar12 = iVar12 + 1;
          puVar10 = puVar10 + 4;
        } while (iVar12 < iVar13);
      }
      *(int *)(param_1 + 0x128) = iVar13;
      *(int *)(param_1 + 300) = iVar11;
      FUN_00891fe0(uVar1,iVar9);
      return local_8;
    }
  }
  else {
    iVar11 = 0;
  }
  FUN_00891fe0(uVar1,iVar11);
  FUN_00891fe0(uVar1,iVar9);
  return local_8;
}


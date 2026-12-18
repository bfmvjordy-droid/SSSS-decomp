// rea decompile_all
// name: thunk_FUN_0078d490
// address: 0x78df90
// body: available
// range: 0x78df90-0x78df94 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void thunk_FUN_0078d490(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 auStack_c0 [64];
  undefined4 auStack_80 [16];
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_18;
  int iStack_14;
  
  iStack_18 = in_ECX;
  iStack_14 = FUN_00607c90();
  if ((*(int *)(in_ECX + 0x8b4) != 0) && (iStack_14 != 0)) {
    puVar1 = (undefined4 *)FUN_00518760();
    *(undefined4 *)(in_ECX + 0x9c) = *puVar1;
    thunk_FUN_0077df60();
    FUN_0077e050();
    FUN_0077e890();
    FUN_0078a1d0();
    FUN_0077f8e0();
    iVar2 = FUN_0077d510();
    if (iVar2 != 0) {
      iVar2 = FUN_0077e240();
      if (iVar2 == 0) {
        uVar3 = FUN_0077d4d0();
        uVar4 = FUN_00514020(uVar3);
        FUN_0077ed80(uVar4,uVar3);
        uVar3 = FUN_0077d4e0();
        uVar4 = FUN_00514020(uVar3);
        FUN_0077ed60(uVar4,uVar3);
        uVar4 = 0;
        uVar3 = FUN_00514020(0);
        FUN_0077ee40(uVar3,uVar4);
        uVar3 = FUN_0077d4d0();
        FUN_007832a0(0x13,uVar3);
        uVar3 = FUN_0077d4e0();
        FUN_007832a0(0x14,uVar3);
      }
      FUN_0077d4f0();
    }
    iVar2 = FUN_0077e2d0();
    if ((iVar2 != 0) || ((*(byte *)(in_ECX + 0x288) & 1) != 0)) {
      FUN_0077e5e0();
    }
    FUN_00757cb0(1,0);
    FUN_0077e520();
    FUN_00413a50();
    iVar2 = FUN_005141d0();
    if (((iVar2 == 0x13) && (iVar2 = FUN_0053b020(), iVar2 != 0)) &&
       (iVar2 = FUN_0051bd20(), iVar2 != 0)) {
      puVar1 = (undefined4 *)FUN_0077eb00(auStack_c0);
      puVar5 = auStack_80;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    uStack_30 = *(undefined4 *)PTR_DAT_01ed7834;
    uStack_2c = *(undefined4 *)(PTR_DAT_01ed7834 + 4);
    uStack_28 = *(undefined4 *)(PTR_DAT_01ed7834 + 8);
    uStack_24 = *(undefined4 *)(PTR_DAT_01ed7834 + 0xc);
    iVar2 = FUN_00784990();
    if (iVar2 == 0) {
      puVar1 = (undefined4 *)FUN_0076e530(auStack_40);
      uStack_30 = *puVar1;
      uStack_2c = puVar1[1];
      uStack_28 = puVar1[2];
      uStack_24 = puVar1[3];
    }
    iVar2 = FUN_0052a1e0();
    uVar6 = (uint)(iVar2 == 0);
    uVar3 = FUN_00519bc0(uVar6);
    FUN_005235e0(auStack_80,&uStack_30,uVar3,uVar6);
    FUN_00787330();
    iVar2 = FUN_00784900();
    if (iVar2 != 0) {
      FUN_006dc090(1);
    }
    iVar2 = FUN_00786450(&iStack_18);
    if (iVar2 != 0) {
      FUN_00780ce0(iStack_18);
    }
    FUN_0078ba20();
  }
  return;
}


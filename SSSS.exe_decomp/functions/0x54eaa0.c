// rea decompile_all
// name: FUN_0054eaa0
// address: 0x54eaa0
// body: available
// range: 0x54eaa0-0x54ecab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0054eaa0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  float10 fVar4;
  float fVar5;
  
  if (*(int *)(in_ECX + 0x1b8) != 0) {
    iVar1 = FUN_0054ddd0();
    if (iVar1 == 2) {
      iVar1 = FUN_0054ddc0();
      if ((iVar1 != 2) && (*(int *)(in_ECX + 0x1b4) == 1)) {
        uVar2 = FUN_00660e10();
        FUN_005d7b00(uVar2);
        FUN_005d66f0();
        *(undefined4 *)(in_ECX + 0x1b4) = 2;
        FUN_0054ddb0(1);
      }
    }
  }
  iVar1 = FUN_0054ddc0();
  if (iVar1 == 2) {
    if (*(int *)(in_ECX + 0x1b4) == 0) {
      FUN_00404d30();
      uVar2 = *(undefined4 *)(in_ECX + 0x1d4);
      uVar3 = FUN_00547b90(uVar2);
      FUN_005d84b0(0x52,&DAT_01ad6b18,2,uVar3,uVar2);
      uVar2 = 0;
      iVar1 = FUN_0054e400(0);
      fVar4 = (float10)FUN_00546d60();
      fVar5 = (float)(((float10)(iVar1 / 2) - fVar4 * (float10)0.5) + (float10)120.0);
      iVar1 = FUN_0054e3f0(fVar5);
      fVar4 = (float10)FUN_00546d50();
      FUN_00546d20((float)((float10)(iVar1 / 2) - fVar4 * (float10)0.5),fVar5,uVar2);
      uVar2 = FUN_00660e10();
      FUN_005d7b00(uVar2);
      *(int *)(in_ECX + 0x1b4) = *(int *)(in_ECX + 0x1b4) + 1;
      *(undefined4 *)(in_ECX + 0x1b0) = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x1b8) = 1;
    }
    else if (*(int *)(in_ECX + 0x1b4) == 1) {
      iVar1 = FUN_00660e10();
      if (*(int *)(in_ECX + 0x1b0) != iVar1) {
        uVar2 = FUN_00660e10();
        FUN_005d7b00(uVar2);
      }
      uVar2 = FUN_00660e10();
      *(undefined4 *)(in_ECX + 0x1b0) = uVar2;
    }
  }
  if (*(int *)(in_ECX + 0x1b8) != 0) {
    if (*(int *)(in_ECX + 0x1b4) == 2) {
      iVar1 = FUN_00547d00();
      if (iVar1 != 0) {
        FUN_005d79b0();
        *(int *)(in_ECX + 0x1b4) = *(int *)(in_ECX + 0x1b4) + 1;
      }
    }
    else if (*(int *)(in_ECX + 0x1b4) == 3) {
      iVar1 = FUN_00547d20();
      if (iVar1 != 0) {
        *(undefined4 *)(in_ECX + 0x1b4) = 0;
        *(undefined4 *)(in_ECX + 0x1b8) = 0;
        FUN_0054ddb0(0);
        return;
      }
    }
  }
  return;
}


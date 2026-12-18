// rea decompile_all
// name: FUN_00548be0
// address: 0x548be0
// body: available
// range: 0x548be0-0x548d18 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00548be0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  float fVar4;
  undefined4 uVar5;
  
  FUN_00607c90();
  iVar1 = FUN_00601ad0();
  if (iVar1 == 4) {
    FUN_005ebd20(0,1,0);
    FUN_00547180(9);
  }
  else if (iVar1 == 5) {
    FUN_00404d30();
    if (*(int *)(in_ECX + 0x184) != 0) {
      FUN_005e5080(DAT_01ee35f0,2);
      FUN_005e3890(0);
      iVar1 = FUN_00547b30();
      fVar3 = (float10)FUN_00546db0();
      fVar4 = (float)((float10)(iVar1 / 2) - fVar3 * (float10)0.5);
      iVar1 = FUN_00547b20(fVar4);
      fVar3 = (float10)FUN_00546da0();
      FUN_00546d80((float)((float10)(iVar1 / 2) - fVar3 * (float10)0.5),fVar4);
      FUN_00547740();
      FUN_00595450();
      uVar5 = 0xffffffff;
      iVar1 = FUN_005e1950(0xffffffff);
      uVar2 = *(undefined4 *)(&DAT_01ad64ec + iVar1 * 4);
      FUN_00547b90(uVar2);
      uVar2 = FUN_007dedb0(uVar2,uVar5);
      FUN_00595190(uVar2);
      FUN_00547ba0(1);
      *(undefined4 *)(in_ECX + 0x278) = param_1;
      FUN_00547180(9);
      return;
    }
  }
  return;
}


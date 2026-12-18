// rea decompile_all
// name: FUN_0054d930
// address: 0x54d930
// body: available
// range: 0x54d930-0x54dabc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0054d930(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 *puVar5;
  int iVar6;
  float10 fVar7;
  float fVar8;
  
  FUN_00404d30();
  iVar1 = FUN_0054c030();
  iVar2 = FUN_0054c040();
  puVar5 = (undefined4 *)(in_ECX + 0x1bc);
  *puVar5 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1c0) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1c4) = 0xffffffff;
  if (*(int *)(in_ECX + 0x19c) == 0) {
    FUN_0054b300(4);
    return;
  }
  iVar6 = 0;
  do {
    iVar3 = FUN_0054b540(iVar6);
    if (-1 < iVar3) {
      *puVar5 = *(undefined4 *)(&DAT_01ad6578 + iVar3 * 8);
    }
    iVar6 = iVar6 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar6 < 3);
  iVar6 = **(int **)(in_ECX + 0x19c);
  uVar4 = FUN_00547b90(1);
  uVar4 = FUN_0054d1a0(uVar4);
  (**(code **)(iVar6 + 0xb4))(DAT_01ad6568,in_ECX + 0x1bc,uVar4);
  FUN_00607c90();
  iVar6 = 0;
  do {
    iVar3 = FUN_0054b540(iVar6);
    if (-1 < iVar3) {
      FUN_005d46e0(iVar6,*(undefined4 *)(&DAT_01ad657c + iVar3 * 8));
      uVar4 = FUN_0057e430(iVar6);
      uVar4 = FUN_0054c050(uVar4);
      iVar3 = FUN_007237e0(uVar4);
      FUN_005df6c0(iVar6,iVar3 == 3);
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
  FUN_005e0ad0(0);
  fVar7 = (float10)FUN_0054b1a0();
  fVar8 = (float)((float10)(iVar2 / 2) - fVar7 * (float10)0.5);
  fVar7 = (float10)FUN_0054b190(fVar8);
  FUN_0054b160((float)((float10)(iVar1 / 2) - fVar7 * (float10)0.5),fVar8);
  FUN_0054b1b0(1);
  FUN_0054b300(8);
  return;
}


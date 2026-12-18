// rea decompile_all
// name: FUN_006cef10
// address: 0x6cef10
// body: available
// range: 0x6cef10-0x6cefd7 inclusive
// range: 0x6cefe0-0x6cf0a5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006cef10(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 *puVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  
  iVar5 = 0;
  puVar4 = (undefined4 *)(in_ECX + 0x1060);
  do {
    piVar1 = (int *)FUN_006cf7e0(iVar5);
    if (*piVar1 == 0) {
      *puVar4 = 0x99;
    }
    else {
      iVar2 = FUN_00504420(iVar5);
      *puVar4 = *(undefined4 *)(iVar2 + 8);
    }
    iVar5 = iVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar5 < 0x29);
  FUN_005dad40(DAT_01af15d4,in_ECX + 0x1060,0x29,*(undefined4 *)(in_ECX + 0x1c8),0);
  fVar6 = (float10)FUN_005af4d0();
  fVar7 = (float)((float10)((float)param_2 * 0.5) - fVar6 * (float10)0.5);
  fVar6 = (float10)FUN_005af4c0(fVar7);
  FUN_005af490((float)((float10)(float)((float10)0.5 * (float10)param_1) - fVar6 * (float10)0.5),
               fVar7);
  FUN_005da480(*(undefined4 *)(in_ECX + 0x264));
  iVar5 = 0;
  do {
    iVar2 = FUN_005d8860();
    if (iVar2 + iVar5 < 0x29) {
      iVar2 = FUN_005d8860();
      piVar1 = (int *)FUN_006cf7e0(iVar2 + iVar5);
      FUN_005d8930(iVar5,*piVar1 == 1);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 7);
  FUN_00596ae0(0xd,0,0x41200000);
  FUN_00595450();
  uVar3 = FUN_007dedb0(DAT_01af15d8,0xffffffff);
  FUN_00595190(uVar3);
  FUN_00568f90(1);
  FUN_0056a920(0x2003,&DAT_01af1634,3,*(undefined4 *)(in_ECX + 0x1c0));
  FUN_006cec20();
  return;
}


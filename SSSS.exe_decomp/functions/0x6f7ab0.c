// rea decompile_all
// name: FUN_006f7ab0
// address: 0x6f7ab0
// body: available
// range: 0x6f7ab0-0x6f7cc6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006f7ab0(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if ((in_ECX[0x7c] == 0) && (cVar1 = (**(code **)(*in_ECX + 0xb0))(), cVar1 != '\0')) {
    return;
  }
  iVar2 = in_ECX[0x74];
  if (iVar2 == 0) {
    FUN_00595d50();
    goto LAB_006f7cb2;
  }
  if (iVar2 == 1) {
    FUN_006f6010(in_ECX[0x85],0);
    in_ECX[0x78] = 0;
    goto LAB_006f7cb2;
  }
  if (iVar2 != 2) goto LAB_006f7cb2;
  iVar2 = FUN_0056fc60();
  if (iVar2 == 0) {
    return;
  }
  FUN_005e9bf0(1,1);
  FUN_0056fe20(0);
  uVar6 = 2;
  uVar4 = 0x1f;
  FUN_00506da0(0x1f,2);
  uVar4 = FUN_00506c10(uVar4);
  FUN_00546e30(uVar4);
  FUN_00770400(uVar4,uVar6);
  FUN_005e9c20(0,0xffffffff);
  iVar2 = in_ECX[0x85];
  if (iVar2 == 1) {
    FUN_00598d50(&DAT_01af4ca8,5,1,0,0x41300000);
    uVar4 = 3;
LAB_006f7c17:
    FUN_00596ae0(uVar4,0,0x41200000);
    FUN_006f79a0();
  }
  else {
    if (iVar2 == 4) {
      FUN_00598d50(&DAT_01af4cd0,3,1,0,0x41300000);
      uVar4 = 5;
      goto LAB_006f7c17;
    }
    if (iVar2 == 5) {
      FUN_00598d50(&DAT_01af4ce8,2,1,0,0x41300000);
      uVar4 = 0x29;
      goto LAB_006f7c17;
    }
  }
  FUN_00568f90(1);
  uVar4 = FUN_00547b90();
  if (in_ECX[0x85] == 5) {
    uVar5 = 4;
    puVar3 = &DAT_01af4d04;
    uVar6 = 0x200b;
  }
  else {
    uVar5 = 3;
    puVar3 = &DAT_01af4cf8;
    uVar6 = 0x2003;
  }
  FUN_0056a920(uVar6,puVar3,uVar5,uVar4);
  FUN_00598880(in_ECX[0x86]);
  FUN_006f5f80();
LAB_006f7cb2:
  in_ECX[0x7c] = 0;
  FUN_005ed1c0(4);
  return;
}


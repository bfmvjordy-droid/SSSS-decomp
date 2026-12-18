// rea decompile_all
// name: FUN_006e5eb0
// address: 0x6e5eb0
// body: available
// range: 0x6e5eb0-0x6e60f4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e5eb0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int in_ECX;
  
  FUN_00607c90();
  iVar2 = FUN_006cfd30();
  if ((((2 < iVar2) && (iVar2 = FUN_006cfd30(), iVar2 < 7)) &&
      ((*(char *)(in_ECX + 0x244) == '\0' ||
       ((iVar2 = FUN_0051c750(*(undefined4 *)(in_ECX + 0x24c)), iVar2 == 0 ||
        (cVar1 = FUN_005f6210(), cVar1 != '\0')))))) && (iVar2 = FUN_006dcc60(), iVar2 != -1)) {
    FUN_00505350();
    FUN_007a2580();
    FUN_005708a0();
    FUN_00412980();
    FUN_006a9bf0();
    iVar2 = FUN_007a2580();
    if (iVar2 != 0) {
      iVar2 = FUN_0071c110(0x29,0);
      if (iVar2 != 0) {
        FUN_0071bc90();
      }
      iVar2 = FUN_0071c110(0x8d,1);
      if (iVar2 != 0) {
        FUN_0071bc90();
      }
    }
    iVar2 = FUN_00570220(0);
    if ((iVar2 != 0) && (iVar2 = FUN_006dcc60(), iVar2 == 0)) {
      FUN_00518cc0(0);
      piVar3 = (int *)FUN_00570000(2);
      piVar4 = (int *)FUN_00570000(3);
      (**(code **)(*piVar3 + 4))();
      (**(code **)(*piVar4 + 4))();
      piVar3 = (int *)FUN_0053b000();
      uVar5 = FUN_006dc010();
      uVar6 = FUN_00780340();
      uVar7 = FUN_007802f0();
      FUN_006dc000(0);
      FUN_00780310(1);
      FUN_007802c0(1);
      (**(code **)(*piVar3 + 0x38))();
      FUN_006dc000(uVar5);
      FUN_00780310(uVar6);
      FUN_007802c0(uVar7);
    }
    iVar2 = FUN_00570220(1);
    if ((iVar2 != 0) && (iVar2 = FUN_006dcc60(), iVar2 == 1)) {
      FUN_00518cc0(1);
      piVar3 = (int *)FUN_00570000(4);
      piVar4 = (int *)FUN_00570000(5);
      (**(code **)(*piVar3 + 4))();
      (**(code **)(*piVar4 + 4))();
      piVar3 = (int *)FUN_0053b000();
      uVar5 = FUN_006dc010();
      uVar6 = FUN_00780340();
      uVar7 = FUN_007802f0();
      FUN_006dc000(0);
      FUN_00780310(1);
      FUN_007802c0(1);
      (**(code **)(*piVar3 + 0x38))();
      FUN_006dc000(uVar5);
      FUN_00780310(uVar6);
      FUN_007802c0(uVar7);
    }
  }
  return;
}


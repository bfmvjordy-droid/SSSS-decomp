// rea decompile_all
// name: FUN_00687830
// address: 0x687830
// body: available
// range: 0x687830-0x687949 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00687830(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int *in_ECX;
  
  iVar2 = (**(code **)(*in_ECX + 8))();
  if ((iVar2 == 0) && (iVar2 = FUN_0067e480(), iVar2 == 2)) {
    iVar2 = FUN_0067e460();
    if (iVar2 == 0) {
      iVar3 = (**(code **)(*in_ECX + 0x3c))();
      iVar2 = in_ECX[0x42];
      iVar4 = (**(code **)(*in_ECX + 0x3c))();
      iVar1 = in_ECX[0x42];
      uVar5 = (**(code **)(*(int *)(iVar3 * 0x40 + iVar2) + 0x18))();
      uVar5 = uVar5 & 0xffff;
      uVar6 = (**(code **)(*(int *)(iVar4 * 0x40 + iVar1) + 0x14))(uVar5);
      uVar7 = FUN_00681b40(uVar6);
      uVar7 = uVar7 & 0xffff;
      uVar8 = (**(code **)(*in_ECX + 0x3c))(uVar7);
      uVar8 = FUN_00684160(uVar8);
      FUN_00683cd0(uVar8,uVar7,uVar6,uVar5);
    }
    iVar2 = FUN_006838c0();
    if (iVar2 == 0) {
      iVar2 = FUN_006838f0();
      if (iVar2 == 0) {
        return;
      }
      uVar6 = (**(code **)(*in_ECX + 0x3c))();
      FUN_00684160(uVar6);
      iVar2 = FUN_00689390();
      if (iVar2 != 0) {
        FUN_00684260(FUN_00687300,0,0,0);
        return;
      }
    }
  }
  FUN_00684ad0(3);
  return;
}


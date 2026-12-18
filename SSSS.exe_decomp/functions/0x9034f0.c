// rea decompile_all
// name: FUN_009034f0
// address: 0x9034f0
// body: available
// range: 0x9034f0-0x9035e8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009034f0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  _DAT_01ff4b0c = "\nCRI Atom Sound/PCx86 Ver.1.44.00 Build:Feb  6 2015 20:33:48\n";
  uVar3 = FUN_009034a6(param_1);
  iVar1 = *param_1;
  iVar2 = param_1[1];
  FUN_0091f259(param_2,uVar3);
  iVar4 = FUN_008dd7f8();
  if (iVar4 == 0) {
    iVar4 = FUN_008ddad2(param_1[3]);
    FUN_008ddcfe(param_1[3],0,param_2,iVar4);
    DAT_01ff4b14 = 1;
    param_2 = param_2 + iVar4;
  }
  else {
    FUN_0091ebbb(1,"W2010062701:Atom library has already been initialized.");
  }
  FUN_00901038();
  iVar4 = iVar1 * 0x28 + 8;
  uVar5 = param_2 + 7U & 0xfffffff8;
  FUN_0090e983(iVar1,uVar5,iVar4);
  iVar4 = uVar5 + iVar4;
  iVar6 = (iVar1 + 1) * 0x40 + 8;
  FUN_0090eb2d(iVar1 + 1,iVar4,iVar6);
  iVar4 = iVar4 + iVar6;
  iVar6 = iVar1 * 0x14 + 8;
  FUN_0090a34f(iVar1,iVar4,iVar6);
  FUN_008ee1fc(iVar1,iVar2,iVar4 + iVar6,iVar1 * 0xf4 + 8 + iVar2 * 8);
  FUN_008e443e();
  DAT_01ff4b10 = 1;
  FUN_008ee2bf(param_1[2]);
  return;
}


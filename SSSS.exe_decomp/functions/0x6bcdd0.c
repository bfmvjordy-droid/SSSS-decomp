// rea decompile_all
// name: FUN_006bcdd0
// address: 0x6bcdd0
// body: available
// range: 0x6bcdd0-0x6bcf3a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006bcdd0(void)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 local_28 [36];
  
  FUN_005a66d0();
  (**(code **)(**(int **)(in_ECX + 0x1dc) + 0x1c))(1);
  FUN_00607c90();
  iVar1 = FUN_006036d0();
  if (iVar1 != 0) {
    puVar2 = (undefined2 *)FUN_007246d0();
    FUN_00669d50(*puVar2);
    FUN_00669920((int)(short)puVar2[2],1);
    FUN_00669950((int)(short)puVar2[3],1);
  }
  puVar7 = local_28;
  FUN_00663260(puVar7);
  FUN_00661e50(puVar7);
  FUN_005a55c0(local_28,iVar1,0,0,0x40a00000);
  (**(code **)(**(int **)(in_ECX + 0x1e4) + 0x20))(1);
  (**(code **)(**(int **)(in_ECX + 0x1e4) + 0x1c))(0);
  FUN_00596ae0(0x2b,0,0x41200000);
  FUN_00568f90(1);
  FUN_0056a920(0x2002,&DAT_01af09ac,2,*(undefined4 *)(in_ECX + 0x1a0));
  FUN_0056a980(0x30,0,0);
  FUN_0056aeb0(0x20,0x30,*(undefined4 *)(in_ECX + 0x1a0),1);
  iVar1 = FUN_006bcbf0();
  if (iVar1 != 0) {
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = 0;
    FUN_00722050(0,0,0);
    uVar3 = FUN_00721f10();
    FUN_007e2c00(uVar3 % 5 + 0x13e6,uVar4,uVar5,uVar6);
  }
  return;
}


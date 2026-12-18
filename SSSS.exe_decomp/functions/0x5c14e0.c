// rea decompile_all
// name: FUN_005c14e0
// address: 0x5c14e0
// body: available
// range: 0x5c14e0-0x5c16f8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005c14e0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char local_44 [64];
  
  *(undefined4 *)(in_ECX + 0x184) = 0;
  iVar1 = FUN_00607c90();
  *(undefined4 *)(in_ECX + 0x164) = param_1;
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x1c))(1);
  FUN_00540c90(0,0x40a00000,0);
  iVar2 = FUN_005b0690();
  uVar3 = FUN_005b0690();
  uVar3 = FUN_0053d990(*(undefined4 *)(in_ECX + 0x164),uVar3);
  FUN_005c0810(*(undefined4 *)(in_ECX + 0x164),0,uVar3);
  if (iVar1 != 0) {
    uVar3 = FUN_005b06b0();
    FUN_005bfba0(uVar3);
  }
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x1c))(1);
  FUN_00541ae0((float)*(int *)(in_ECX + 0x184) * 6.0);
  uVar3 = FUN_005c0080();
  sprintf(local_44,"%d",uVar3);
  FUN_005bf930(1);
  uVar3 = *(undefined4 *)(&DAT_01ae6a98 + iVar2 * 4);
  uVar7 = 0;
  uVar6 = 0xffffffff;
  FUN_00547b90(uVar3,0xffffffff,0);
  uVar3 = FUN_007dedb0(uVar3,uVar6);
  FUN_005bf720(uVar3,uVar7);
  FUN_00540c90(0,0x40a00000,0);
  FUN_005bf930(1);
  uVar7 = 0;
  uVar6 = 0xffffffff;
  uVar3 = DAT_01ae6ab4;
  FUN_00547b90(DAT_01ae6ab4,0xffffffff,0);
  uVar3 = FUN_007dedb0(uVar3,uVar6);
  FUN_005bf720(uVar3,uVar7);
  FUN_00540c90(0,0x40a00000,0);
  FUN_005bf930(1);
  FUN_005bf950(0);
  FUN_005bf6d0(local_44,2);
  FUN_00540c90(0,0x40a00000,0);
  iVar1 = 0;
  puVar4 = (undefined4 *)(in_ECX + 0x188);
  do {
    uVar5 = FUN_005bfc70(iVar1);
    *puVar4 = (int)uVar5;
    iVar1 = (int)((ulonglong)uVar5 >> 0x20) + 1;
    puVar4 = puVar4 + 1;
  } while (iVar1 < 3);
  FUN_005c13c0(*(undefined4 *)(in_ECX + 0x164),0,(undefined4 *)(in_ECX + 0x188),3);
  return;
}


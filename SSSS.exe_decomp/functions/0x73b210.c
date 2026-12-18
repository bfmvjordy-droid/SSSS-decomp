// rea decompile_all
// name: FUN_0073b210
// address: 0x73b210
// body: available
// range: 0x73b210-0x73b371 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0073b210(int param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int in_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  char local_108 [256];
  undefined4 local_8;
  
  uVar6 = *(undefined4 *)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x14);
  puVar1 = (undefined4 *)(param_1 + 0x10);
  local_8 = *(undefined4 *)(param_1 + 0x18);
  param_1 = *puVar1;
  iVar3 = FUN_007d5ef0(local_108,*puVar1,local_8);
  if (iVar3 != 0) {
    *(int *)(in_ECX + 0x1c8) = param_1;
    *(undefined4 *)(in_ECX + 0x1cc) = local_8;
  }
  iVar3 = FUN_007d5ef0(local_108,uVar6,uVar7);
  if (iVar3 == 0) {
    FUN_007c2860();
    iVar3 = FUN_007c1d70();
    if ((iVar3 != 0) && (iVar3 = FUN_005049b0(), iVar3 != 0)) {
      return;
    }
    uVar7 = 0;
    uVar6 = 0;
  }
  *(undefined4 *)(in_ECX + 0xf8) = uVar6;
  *(undefined4 *)(in_ECX + 0xfc) = uVar7;
  *(undefined4 *)(in_ECX + 0x778) = 0;
  *(undefined1 *)(in_ECX + 0x77c) = 0;
  FUN_007d5ef0(local_108,uVar6,uVar7);
  uVar6 = FUN_007dc290(local_108,0);
  *(undefined4 *)((uint)*(byte *)(in_ECX + 0x77c) * 0xd0 + 0x38 + in_ECX) = uVar6;
  pcVar2 = local_108;
  do {
    pcVar4 = pcVar2;
    pcVar2 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  sprintf(pcVar4 + -4,"Tex.emb");
  uVar6 = FUN_007dc290(local_108,0);
  *(undefined4 *)((uint)*(byte *)(in_ECX + 0x77c) * 0xd0 + 0x3c + in_ECX) = uVar6;
  FUN_00729a10();
  piVar5 = (int *)FUN_005ef120(0);
  (**(code **)(*piVar5 + 8))(&param_1,0x5000000,0x400,0x101);
  FUN_004181b0("EFChara::load");
  FUN_0073ab40(in_ECX,FUN_0073b080);
  return;
}


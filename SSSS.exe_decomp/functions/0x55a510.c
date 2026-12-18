// rea decompile_all
// name: FUN_0055a510
// address: 0x55a510
// body: available
// range: 0x55a510-0x55a764 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0055a510(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined4 *puVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int local_8;
  
  FUN_00607c90();
  FUN_005141c0();
  uVar3 = *(undefined4 *)(in_ECX + 0x188);
  iVar2 = FUN_005541c0(uVar3);
  local_8 = FUN_005541e0(uVar3);
  uVar3 = FUN_00554200(uVar3);
  uVar3 = FUN_00504b40(iVar2,local_8,uVar3);
  iVar4 = FUN_00508b90(uVar3);
  uVar3 = *(undefined4 *)(iVar4 + 0x20);
  local_8 = 0;
  puVar7 = &DAT_01ad7e88;
  iVar4 = DAT_01ad7e88;
  if (DAT_01ad7e88 == 0x6f) {
    return;
  }
  while (iVar4 != iVar2) {
    piVar1 = puVar7 + 3;
    puVar7 = puVar7 + 3;
    local_8 = local_8 + 1;
    iVar4 = *piVar1;
    if (*piVar1 == 0x6f) {
      return;
    }
  }
  if (iVar2 == 0x37) {
    iVar4 = FUN_005541e0(*(undefined4 *)(in_ECX + 0x188));
    bVar8 = iVar4 == 0;
  }
  else {
    if (iVar2 != 0x21) goto LAB_0055a5de;
    iVar4 = FUN_005541e0(*(undefined4 *)(in_ECX + 0x188));
    bVar8 = iVar4 == 2;
  }
  if (bVar8) {
    puVar7 = &DAT_01ad7e94 + local_8 * 3;
  }
LAB_0055a5de:
  if (*(int *)(in_ECX + 0x18c) == 0) {
    uVar12 = 0x46;
  }
  else {
    uVar12 = 0xff;
  }
  FUN_0041c2b0(0xff,0xff,0xff,uVar12);
  uVar10 = 0;
  uVar5 = FUN_0041c330(0,0,0,0xff);
  uVar11 = 0x40000000;
  FUN_004968b0(&local_8);
  uVar12 = *(undefined4 *)(in_ECX + 0x198);
  uVar6 = puVar7[1];
  uVar9 = 0xffffffff;
  FUN_00547b90(uVar6,0xffffffff,uVar12,uVar10,uVar11,uVar5);
  uVar6 = FUN_007dedb0(uVar6,uVar9);
  FUN_00552e80(uVar6,uVar12,uVar10,uVar11,uVar5);
  if (*(int *)(in_ECX + 400) == 0) {
    uVar12 = 0x46;
  }
  else {
    uVar12 = 0xff;
  }
  FUN_0041c2b0(0xff,0xff,0xff,uVar12);
  uVar10 = 0;
  uVar5 = FUN_0041c330(0,0,0,0xff);
  uVar11 = 0x40000000;
  FUN_004968b0(&local_8);
  uVar12 = *(undefined4 *)(in_ECX + 0x198);
  uVar6 = puVar7[2];
  uVar9 = 0xffffffff;
  FUN_00547b90(uVar6,0xffffffff,uVar12,uVar10,uVar11,uVar5);
  uVar6 = FUN_007dedb0(uVar6,uVar9);
  FUN_00552e80(uVar6,uVar12,uVar10,uVar11,uVar5);
  if (*(int *)(in_ECX + 0x194) == 0) {
    uVar12 = 0x46;
  }
  else {
    uVar12 = 0xff;
  }
  FUN_0041c2b0(0xff,0xff,0xff,uVar12);
  uVar9 = 0;
  uVar6 = FUN_0041c330(0,0,0,0xff);
  uVar10 = 0x40000000;
  FUN_004968b0(&local_8);
  uVar12 = *(undefined4 *)(in_ECX + 0x198);
  uVar5 = 0xffffffff;
  FUN_00547b90(uVar3,0xffffffff,uVar12,uVar9,uVar10,uVar6);
  uVar3 = FUN_007dedb0(uVar3,uVar5);
  FUN_00552e80(uVar3,uVar12,uVar9,uVar10,uVar6);
  return;
}


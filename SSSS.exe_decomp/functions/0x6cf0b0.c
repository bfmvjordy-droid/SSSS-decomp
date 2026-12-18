// rea decompile_all
// name: FUN_006cf0b0
// address: 0x6cf0b0
// body: available
// range: 0x6cf0b0-0x6cf2be inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006cf0b0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  int iVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)(in_ECX + 0x2484);
  iVar5 = 0;
  puVar4 = (undefined4 *)(in_ECX + 0x1118);
  do {
    puVar2 = (undefined4 *)FUN_006cf800(iVar5);
    puVar4[-5] = iVar5;
    puVar4[-3] = *puVar2;
    *puVar4 = puVar2[4];
    *local_8 = *puVar2;
    iVar5 = iVar5 + 1;
    local_8 = local_8 + 1;
    puVar4 = puVar4 + 6;
  } while (iVar5 < 0xd0);
  uVar9 = 0;
  uVar8 = 0;
  iVar5 = FUN_006ca9c0(0,0);
  FUN_005de8e0(DAT_01af15dc,*(undefined4 *)(&DAT_01af15e0 + *(int *)(in_ECX + 0x26c) * 4),
               in_ECX + 0x1104,0xd0,*(undefined4 *)(in_ECX + 0x1d0),(float)iVar5,uVar8,uVar9);
  uVar10 = 0xd0;
  uVar8 = FUN_006cf840(*(undefined4 *)(in_ECX + 0x26c),0xd0);
  uVar7 = 1;
  uVar9 = FUN_006cf820(*(undefined4 *)(in_ECX + 0x26c),1,uVar8);
  FUN_005df1f0(*(undefined4 *)(&DAT_01af15e0 + *(int *)(in_ECX + 0x26c) * 4),uVar9,uVar7,uVar8,
               uVar10);
  FUN_007b62a0();
  iVar5 = FUN_00564490();
  FUN_007b62a0();
  iVar3 = FUN_005644a0();
  piVar1 = *(int **)(in_ECX + 0x1ec);
  fVar6 = (float10)(**(code **)(*piVar1 + 0x78))();
  fVar11 = (float)((float10)((float)iVar3 * 0.5) - fVar6 * (float10)0.5);
  fVar6 = (float10)(**(code **)(*piVar1 + 0x74))(fVar11);
  FUN_006b4960((float)((float10)(float)((float10)0.5 * (float10)iVar5) - fVar6 * (float10)0.5),
               fVar11);
  FUN_005dde80(*(undefined4 *)(in_ECX + 0x268),1);
  FUN_00596ae0(0x28,0,0x41200000);
  FUN_00595450();
  uVar8 = FUN_007dedb0(DAT_01af15f4,0xffffffff);
  FUN_00595190(uVar8);
  FUN_00568f90(1);
  FUN_0056a920(0x2003,&DAT_01af1640,3,*(undefined4 *)(in_ECX + 0x1c0));
  FUN_0056a980(0x30,0,0);
  FUN_0056aeb0(0x20,0x2f,*(undefined4 *)(in_ECX + 0x1c0),1);
  FUN_006cebd0(0x97);
  return;
}


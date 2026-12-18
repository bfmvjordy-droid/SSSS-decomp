// rea decompile_all
// name: FUN_00ae2530
// address: 0xae2530
// body: available
// range: 0xae2530-0xae2775 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00ae2530(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *in_ECX;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 local_54;
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 local_40 [2];
  undefined1 local_38 [52];
  
  iVar3 = in_ECX[1];
  if ((int)(in_ECX[2] & 0x3fffffffU) < iVar3 + 1) {
    FUN_009afb80(&local_54,&PTR_vftable_01b05524);
  }
  else {
    local_54 = 0;
  }
  iVar1 = in_ECX[1] * 0x10 + *in_ECX;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
  }
  in_ECX[1] = in_ECX[1] + 1;
  piVar9 = (int *)(iVar3 * 0x10 + *in_ECX);
  pvVar2 = TlsGetValue(DAT_022a13a8);
  iVar3 = FUN_009aa760(*(undefined4 *)((int)pvVar2 + 0x2c),0x30);
  *piVar9 = iVar3;
  iVar3 = FUN_009bd540();
  if (iVar3 != 0) {
    FUN_00e739d0(*piVar9,&DAT_022a2024);
    FUN_00e737c0(local_40,"parent");
    uVar4 = FUN_00e73820();
    uVar5 = FUN_009bd540(uVar4);
    FUN_00ae2300(uVar5,uVar4);
  }
  FUN_00e739d0(param_1,&DAT_022a2024);
  if (param_2 == 0) {
    param_2 = FUN_009bd4f0();
  }
  uVar4 = FUN_009cebc0(param_2);
  FUN_00e737c0(local_38,"declaredEnums");
  puVar6 = (undefined4 *)FUN_00e73960(0);
  uVar5 = FUN_00ae1d50(*puVar6,puVar6[1]);
  FUN_00e737c0(local_38,"declaredMembers");
  local_48 = (undefined4 *)FUN_00e73960(0);
  local_40[0] = FUN_00ae2360(*local_48,local_48[1],*puVar6,uVar5,puVar6[1],piVar9 + 1,param_3);
  FUN_00e737c0(local_38,"defaults");
  puVar7 = (undefined4 *)FUN_00e73830(0);
  local_4c = FUN_00ae1e40(param_1,*puVar7);
  if (*piVar9 == 0) {
    return 0;
  }
  FUN_00e737c0(local_38,"flags");
  FUN_00e737c0(local_38,"numImplementedInterfaces");
  local_50 = (undefined4 *)FUN_00e738a0(0);
  puVar7 = (undefined4 *)FUN_00e73890(0);
  uVar18 = *local_50;
  uVar19 = 0;
  uVar17 = 0;
  uVar15 = local_48[1];
  uVar13 = puVar6[1];
  uVar12 = *puVar7;
  uVar11 = 0;
  uVar10 = 0;
  uVar14 = local_40[0];
  uVar16 = local_4c;
  uVar8 = FUN_009bd540(0,0,uVar12,uVar5,uVar13,local_40[0],uVar15,local_4c,0,uVar18,0);
  FUN_009bdbd0(uVar4,uVar8,uVar10,uVar11,uVar12,uVar5,uVar13,uVar14,uVar15,uVar16,uVar17,uVar18,
               uVar19);
  return *piVar9;
}


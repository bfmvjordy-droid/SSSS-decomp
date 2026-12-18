// rea decompile_all
// name: FUN_0070eb20
// address: 0x70eb20
// body: available
// range: 0x70eb20-0x70ee44 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_0070eb20(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined4 uVar6;
  
  FUN_0070d030();
  *param_1 = 1;
  puVar1 = (undefined4 *)FUN_0070d4d0(param_3);
  switch(*puVar1) {
  case 0:
    iVar4 = FUN_0070d740();
    if (iVar4 == 0) goto switchD_0070eb51_default;
    iVar4 = FUN_0070d4f0(puVar1[1]);
    uVar5 = *(undefined4 *)(iVar4 + 4);
    uVar6 = 0xffffffff;
    FUN_00547b90(uVar5,0xffffffff);
    iVar2 = FUN_007dedb0(uVar5,uVar6);
    param_1[1] = iVar2;
    param_1[2] = 0;
    param_1[3] = *(int *)(iVar4 + 0x10);
    param_1[7] = *(int *)(iVar4 + 0x34);
    iVar4 = FUN_005503b0();
    break;
  case 1:
    iVar4 = FUN_0070d740();
    if (iVar4 == 0) goto switchD_0070eb51_default;
    uVar6 = 0xffffffff;
    iVar4 = FUN_00507010(puVar1[1],0xffffffff);
    uVar5 = *(undefined4 *)(iVar4 + 4);
    FUN_00547b90(uVar5);
    iVar4 = FUN_007dedb0(uVar5,uVar6);
    param_1[1] = iVar4;
    param_1[2] = 1;
    param_1[3] = puVar1[1];
    iVar4 = FUN_0070d700();
    iVar4 = (iVar4 != 0) + 2;
    goto LAB_0070edce;
  case 2:
    iVar4 = FUN_0070d740();
    if (iVar4 == 0) goto switchD_0070eb51_default;
    FUN_0070d030();
    piVar3 = (int *)FUN_00504490(puVar1[1]);
    uVar5 = *(undefined4 *)(*piVar3 + 4);
    uVar6 = 0xffffffff;
    FUN_00547b90(uVar5,0xffffffff);
    iVar4 = FUN_007dedb0(uVar5,uVar6);
    param_1[1] = iVar4;
    param_1[2] = 0;
    param_1[3] = puVar1[1];
    iVar4 = FUN_0070d660();
    break;
  case 3:
    iVar4 = FUN_0070d740();
    if (iVar4 == 0) goto switchD_0070eb51_default;
    FUN_0070d030();
    piVar3 = (int *)FUN_00504490(puVar1[1]);
    uVar5 = *(undefined4 *)(*piVar3 + 4);
    uVar6 = 0xffffffff;
    FUN_00547b90(uVar5,0xffffffff);
    iVar4 = FUN_007dedb0(uVar5,uVar6);
    param_1[1] = iVar4;
    param_1[2] = 0;
    param_1[3] = puVar1[1];
    goto LAB_0070edc2;
  case 4:
    iVar4 = FUN_0070d740();
    if (iVar4 == 0) goto switchD_0070eb51_default;
    FUN_0070d030();
    uVar6 = 0xffffffff;
    iVar4 = FUN_00506df0(puVar1[1],0xffffffff);
    uVar5 = *(undefined4 *)(iVar4 + 8);
    FUN_00547b90(uVar5);
    iVar4 = FUN_007dedb0(uVar5,uVar6);
    param_1[1] = iVar4;
    param_1[2] = 2;
    param_1[3] = puVar1[1];
    iVar4 = FUN_0070d6b0();
    break;
  case 5:
    iVar4 = FUN_0070d740();
    if (iVar4 == 0) goto switchD_0070eb51_default;
    FUN_0070d030();
    uVar6 = 0xffffffff;
    iVar4 = FUN_00504420(puVar1[1],0xffffffff);
    uVar5 = *(undefined4 *)(iVar4 + 8);
    FUN_00547b90(uVar5);
    iVar4 = FUN_007dedb0(uVar5,uVar6);
    param_1[1] = iVar4;
    param_1[2] = 3;
    param_1[3] = puVar1[1];
LAB_0070edc2:
    iVar4 = FUN_006caa50();
    break;
  default:
    goto switchD_0070eb51_default;
  }
  iVar4 = 3 - (uint)(iVar4 != 0);
LAB_0070edce:
  *param_1 = iVar4;
switchD_0070eb51_default:
  iVar4 = FUN_005ba810(*param_1);
  if (iVar4 == 0) {
    param_1[4] = puVar1[2];
    param_1[5] = (uint)(0 < *(short *)(in_ECX + 0x594 + param_3 * 2));
    iVar4 = FUN_0070d760();
    param_1[6] = iVar4;
    if ((*param_1 != 2) && (param_2 < param_1[4])) {
      *param_1 = 4;
      return param_1;
    }
  }
  else {
    uVar6 = 0xffffffff;
    uVar5 = 0x23;
    FUN_00547b90(0x23,0xffffffff);
    iVar4 = FUN_007dedb0(uVar5,uVar6);
    param_1[1] = iVar4;
  }
  return param_1;
}


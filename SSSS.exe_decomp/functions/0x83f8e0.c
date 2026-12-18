// rea decompile_all
// name: FUN_0083f8e0
// address: 0x83f8e0
// body: available
// range: 0x83f8e0-0x83facd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0083f8e0(int param_1,int param_2,int *param_3,undefined1 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int in_ECX;
  int iVar15;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  char in_stack_0000002c;
  undefined4 local_48 [16];
  uint local_8;
  
  uVar13 = in_stack_00000020;
  local_8 = DAT_01ed6da0 ^ (uint)(local_48 + 0x11);
  if (*(int *)(in_ECX + 0x18) == 0) {
    __security_check_cookie(DAT_01ed6da0 ^ (uint)(local_48 + 0x11) ^ (uint)(local_48 + 0x11));
    return;
  }
  if (in_stack_0000002c != '\0') {
    FUN_0082af00(1,2,4);
  }
  iVar15 = *param_3;
  fVar8 = (float)*(int *)(iVar15 + 0x44);
  if (*(int *)(iVar15 + 0x44) < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  fVar1 = *(float *)(iVar15 + 0x68);
  fVar2 = *(float *)(iVar15 + 0x70);
  fVar9 = (float)*(int *)(iVar15 + 0x48);
  if (*(int *)(iVar15 + 0x48) < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  fVar3 = *(float *)(iVar15 + 0x6c);
  fVar4 = *(float *)(iVar15 + 0x74);
  fVar10 = (float)*(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) < 0) {
    fVar10 = fVar10 + 4.2949673e+09;
  }
  fVar11 = (float)*(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x48) < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  iVar15 = 0;
  if (0 < param_2) {
    do {
      iVar5 = param_3[iVar15];
      piVar6 = *(int **)(iVar5 + 0x84);
      uVar14 = (**(code **)(*piVar6 + 0x38))();
      iVar7 = *(int *)(iVar5 + 0x44);
      local_48[iVar15] = uVar14;
      if ((iVar7 == *(int *)(param_1 + 0x44)) &&
         (*(int *)(iVar5 + 0x48) == *(int *)(param_1 + 0x48))) {
        uVar12 = 1;
      }
      else {
        uVar12 = 0;
      }
      (**(code **)(*piVar6 + 0x3c))(uVar12);
      (**(code **)(*piVar6 + 0x40))(1);
      iVar15 = iVar15 + 1;
    } while (iVar15 < param_2);
  }
  iVar15 = FUN_00826540(0,0,1,0,0);
  if (-1 < iVar15) {
    FUN_00824900(0,0);
    FUN_008367c0(0,0,fVar10,fVar11,0,0,fVar8 * fVar1 + fVar2,fVar9 * fVar3 + fVar4,in_stack_00000024
                 ,param_2,param_3,&param_4,uVar13,in_stack_00000028,0);
    iVar15 = 0;
    if (0 < param_2) {
      do {
        (**(code **)(**(int **)(param_3[iVar15] + 0x84) + 0x34))(local_48[iVar15]);
        iVar15 = iVar15 + 1;
      } while (iVar15 < param_2);
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_48 + 0x11));
  return;
}


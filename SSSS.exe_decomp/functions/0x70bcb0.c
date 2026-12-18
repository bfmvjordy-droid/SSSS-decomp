// rea decompile_all
// name: FUN_0070bcb0
// address: 0x70bcb0
// body: available
// range: 0x70bcb0-0x70c1ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0070bcb0(void)

{
  char *pcVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  wchar_t *_Source;
  char *pcVar7;
  int in_ECX;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  undefined1 *puStack_210;
  int iStack_20c;
  undefined4 uStack_208;
  undefined1 *puStack_204;
  size_t _MaxCount;
  char local_1e8 [256];
  int local_e8 [4];
  int local_d8;
  undefined1 local_ac [28];
  undefined1 local_90 [28];
  undefined1 local_74 [28];
  undefined1 local_58 [28];
  undefined4 local_3c;
  float local_38;
  int local_34;
  int *local_30;
  float local_2c;
  float local_28;
  uint local_24;
  float local_20;
  undefined1 *local_1c;
  float local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f17306;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00706220();
  FUN_00568f90();
  FUN_007061b0();
  puStack_204 = (undefined1 *)0x1;
  uStack_208 = 0x70bd0b;
  FUN_0056aeb0();
  FUN_005e6150();
  local_30 = (int *)FUN_00443840();
  piVar3 = (int *)FUN_00404d30();
  local_3c = (**(code **)(*piVar3 + 0x44))();
  piVar3 = (int *)FUN_00443840();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x30))();
  piVar4 = local_e8;
  for (iVar8 = 0xf; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  FUN_004ac2c0();
  FUN_00708670();
  FUN_005e5440();
  piVar3 = local_30;
  local_38 = (float)local_e8[3];
  local_14 = 0;
  if (local_e8[3] < 0) {
    local_38 = local_38 + 4.2949673e+09;
  }
  local_28 = (float)local_d8;
  if (local_d8 < 0) {
    local_28 = local_28 + 4.2949673e+09;
  }
  local_2c = 0.0;
  local_18 = 0.0;
  local_24 = 0;
  iVar8 = (**(code **)(*local_30 + 0x3c))();
  if (iVar8 != 0) {
    do {
      piVar4 = (int *)(**(code **)(*piVar3 + 0x40))();
      local_20 = (float)*piVar4;
      if (*piVar4 < 0) {
        local_20 = local_20 + 4.2949673e+09;
      }
      if (local_20 == local_2c) {
        fVar2 = (float)piVar4[1];
        if (piVar4[1] < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        if (local_18 != fVar2) goto LAB_0070be12;
      }
      else {
LAB_0070be12:
        if (local_20 == local_38) {
          fVar2 = (float)piVar4[1];
          if (piVar4[1] < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          if (local_28 == fVar2) {
            local_14 = FUN_00444bc0();
          }
        }
        FUN_00444be0();
        puStack_204 = local_90;
        uStack_208 = 0x70be69;
        local_18 = (float)FUN_0070ba20();
        iStack_20c = *piVar4;
        uStack_208 = 0;
        puStack_210 = local_ac;
        local_8 = 0;
        uVar5 = FUN_0070ba20();
        local_8._0_1_ = 1;
        uVar5 = FUN_004ee0b0(local_74,uVar5,&DAT_011b0ac4);
        local_8._0_1_ = 2;
        FUN_004ed570(local_58,uVar5,local_18);
        FUN_0040e6c0();
        FUN_0040e6c0();
        local_8 = CONCAT31(local_8._1_3_,6);
        FUN_0040e6c0();
        FUN_0044a830();
        local_34 = FUN_005210a0();
        local_34 = local_34 + 0x6a;
        FUN_00708860();
        local_2c = (float)*piVar4;
        if (*piVar4 < 0) {
          local_2c = local_2c + 4.2949673e+09;
        }
        local_18 = (float)piVar4[1];
        if (piVar4[1] < 0) {
          local_18 = local_18 + 4.2949673e+09;
        }
        local_8 = 0xffffffff;
        FUN_0040e6c0();
        piVar3 = local_30;
      }
      uVar9 = local_24 + 1;
      local_24 = uVar9;
      uVar6 = (**(code **)(*piVar3 + 0x3c))();
    } while (uVar9 < uVar6);
  }
  uVar6 = FUN_0044ad40();
  if (uVar6 <= local_14) {
    local_14 = 0;
  }
  _MaxCount = 0x100;
  puStack_204 = (undefined1 *)0x70bf79;
  FUN_007dedb0();
  _Source = (wchar_t *)thunk_FUN_00543150();
  puStack_204 = (undefined1 *)0x70bf8e;
  wcstombs(local_1e8,_Source,_MaxCount);
  FUN_0044ced0();
  piVar3 = (int *)FUN_00443840();
  (**(code **)(*piVar3 + 0x30))();
  puStack_204 = &DAT_01af5868;
  uStack_208 = 0x110;
  iStack_20c = 0x70bfd3;
  FUN_005e6320();
  FUN_0044ad40();
  local_1c = (undefined1 *)&puStack_210;
  FUN_0044b6a0(in_ECX + 0x3a0);
  uVar5 = FUN_0040e6b0();
  FUN_005e6250(uVar5);
  FUN_0044a0c0();
  puStack_204 = &DAT_01af5870;
  uStack_208 = 0x112;
  iStack_20c = 0x70c02f;
  FUN_005e6320();
  pcVar10 = "ON";
  pcVar7 = (char *)FUN_0044a010();
  do {
    if (((*pcVar7 != *pcVar10) || (*pcVar7 == '\0')) || (pcVar1 = pcVar7 + 1, *pcVar1 != pcVar10[1])
       ) break;
    pcVar7 = pcVar7 + 2;
    pcVar10 = pcVar10 + 2;
  } while (*pcVar1 != '\0');
  puStack_204 = &DAT_01af5868;
  uStack_208 = 0x113;
  iStack_20c = 0x70c086;
  FUN_005e6320();
  pcVar10 = "ON";
  pcVar7 = (char *)FUN_0044a010();
  do {
    if (((*pcVar7 != *pcVar10) || (*pcVar7 == '\0')) || (pcVar1 = pcVar7 + 1, *pcVar1 != pcVar10[1])
       ) break;
    pcVar7 = pcVar7 + 2;
    pcVar10 = pcVar10 + 2;
  } while (*pcVar1 != '\0');
  puStack_204 = &DAT_01af5868;
  uStack_208 = 0x114;
  iStack_20c = 0x70c0dd;
  FUN_005e6320();
  pcVar10 = "ON";
  pcVar7 = (char *)FUN_0044a010();
  do {
    if (((*pcVar7 != *pcVar10) || (*pcVar7 == '\0')) || (pcVar1 = pcVar7 + 1, *pcVar1 != pcVar10[1])
       ) break;
    pcVar7 = pcVar7 + 2;
    pcVar10 = pcVar10 + 2;
  } while (*pcVar1 != '\0');
  puStack_204 = &DAT_01af5868;
  uStack_208 = 0x115;
  iStack_20c = 0x70c136;
  FUN_005e6320();
  pcVar10 = "ON";
  pcVar7 = (char *)FUN_0044a010();
  do {
    if (((*pcVar7 != *pcVar10) || (*pcVar7 == '\0')) || (pcVar1 = pcVar7 + 1, *pcVar1 != pcVar10[1])
       ) break;
    pcVar7 = pcVar7 + 2;
    pcVar10 = pcVar10 + 2;
  } while (*pcVar1 != '\0');
  puStack_204 = &DAT_01af5868;
  uStack_208 = 0x116;
  iStack_20c = 0x70c18d;
  FUN_005e6320();
  puStack_204 = (undefined1 *)0x0;
  uStack_208 = 0x59;
  iStack_20c = 0x70c1a2;
  FUN_005e6320();
  FUN_005e5080();
  FUN_005e3890();
  FUN_00706dc0();
  FUN_00595450();
  FUN_00709110();
  ExceptionList = local_10;
  return;
}


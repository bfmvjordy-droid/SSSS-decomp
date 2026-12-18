// rea decompile_all
// name: FUN_00881790
// address: 0x881790
// body: available
// range: 0x881790-0x88191c inclusive
// range: 0x881920-0x88195c inclusive
// range: 0x881960-0x8819ea inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00881790(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  char *pcVar11;
  undefined1 local_430 [12];
  undefined1 local_424 [8];
  undefined4 local_41c;
  undefined1 local_418 [3];
  undefined4 uStack_415;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1cf65;
  local_10 = ExceptionList;
  local_14 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  _local_418 = param_1;
  if (param_2 != 0) {
    if (DAT_01ff3c68 == 0) {
      FUN_008816e0(param_2,local_14);
    }
    else if (DAT_01ff3c68 != param_2) {
      uStack_415._1_2_ = 0;
      memset((void *)((int)&uStack_415 + 3),0,0x3fe);
      puVar9 = (undefined4 *)(local_418 + 3);
      do {
        pcVar8 = (char *)((int)puVar9 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      } while (*pcVar8 != '\0');
      pcVar8 = "CGPUResourceManage::RegisterStaticGPUDevice():\n";
      for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        puVar9 = puVar9 + 1;
      }
      puVar9 = (undefined4 *)(local_418 + 3);
      do {
        pcVar8 = (char *)((int)puVar9 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      } while (*pcVar8 != '\0');
      pcVar8 = "\tDiffurent device is already registered.\n";
      for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        puVar9 = puVar9 + 1;
      }
      *(undefined2 *)puVar9 = *(undefined2 *)pcVar8;
      puVar10 = (undefined2 *)(local_418 + 3);
      do {
        pcVar8 = (char *)((int)puVar10 + 1);
        puVar10 = (undefined2 *)((int)puVar10 + 1);
      } while (*pcVar8 != '\0');
      *puVar10 = 9;
      if (param_1 != 0) {
        pcVar8 = *(char **)(param_1 + 0x14);
        pcVar4 = pcVar8;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar11 = local_418 + 3;
        do {
          pcVar7 = pcVar11 + 1;
          pcVar11 = pcVar11 + 1;
        } while (*pcVar7 != '\0');
        pcVar7 = pcVar8;
        for (uVar6 = (uint)((int)pcVar4 - (int)pcVar8) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar6 = (int)pcVar4 - (int)pcVar8 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar11 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar11 = pcVar11 + 1;
        }
      }
      puVar9 = (undefined4 *)(local_418 + 3);
      do {
        pcVar8 = (char *)((int)puVar9 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      } while (*pcVar8 != '\0');
      pcVar8 = " might not call UninitializeDevice().\n";
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        puVar9 = puVar9 + 1;
      }
      *(undefined2 *)puVar9 = *(undefined2 *)pcVar8;
      *(char *)((int)puVar9 + 2) = pcVar8[2];
      if ((DAT_01b01adc != 0) && (DAT_01b01af8 != 0)) {
        FUN_007e7290("..\\src\\Gpu\\GPUResourceManage.cpp(%d) : Nov  6 2014 PPFX WARNING: ",0x17a);
        FUN_007e7290((int)&uStack_415 + 1);
      }
      FUN_008816e0(param_2);
    }
    DAT_01ff3c64 = DAT_01ff3c64 + 1;
    piVar2 = (int *)DAT_01ff3c6c[1];
    piVar3 = (int *)*DAT_01ff3c6c;
    if (piVar3 != piVar2) {
      do {
        if (*piVar3 == param_1) break;
        piVar3 = piVar3 + 1;
      } while (piVar3 != piVar2);
      if (piVar3 != piVar2) {
        FUN_00823160(local_430,&DAT_011e2a94,param_1 + 0xc);
        local_8 = 0;
        FUN_00823010(local_424,"\" is already registered.\n");
        local_8 = CONCAT31(local_8._1_3_,2);
        FUN_008205e0();
        if ((DAT_01b01adc != 0) && (DAT_01b01af8 != 0)) {
          FUN_007e7290("..\\src\\Gpu\\GPUResourceManage.cpp(%d) : Nov  6 2014 PPFX WARNING: ",0x192)
          ;
          FUN_007e7290(local_41c);
        }
        local_8 = 0xffffffff;
        FUN_008205e0();
      }
    }
    FUN_008823a0(local_418);
    *(undefined1 *)(_local_418 + 0x1c) = 1;
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return;
}


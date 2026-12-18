// rea decompile_all
// name: FUN_00ee4a90
// address: 0xee4a90
// body: available
// range: 0xee4a90-0xee4b88 inclusive
// range: 0xee4b90-0xee4cb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ee4a90(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int local_e4;
  int local_e0;
  undefined **local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined1 local_a0;
  int local_9c;
  int local_98;
  int local_90;
  undefined4 local_8c;
  int local_88;
  undefined1 local_84;
  undefined1 local_83;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtCollQueryWorldRayCast";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  local_78 = 0x3f800000;
  iVar4 = *(int *)(param_2 + 0x24);
  iVar7 = 0;
  local_80 = hkCpuWorldRayCastCollector::vftable;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_74 = 0;
  local_7c = *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x10);
  local_d8 = 0x3f800000;
  local_dc = hkpFixedBufferRayHitCollector::vftable;
  local_d4 = 0;
  local_d0 = 0;
  local_cc = 1;
  local_c8 = 0;
  local_c4 = 0;
  if (0 < *(int *)(param_2 + 0x28)) {
    do {
      local_78 = 0x3f800000;
      local_74 = 0;
      FUN_00ee4640(*(undefined4 *)(param_2 + 0x34),iVar4,&local_80,&local_dc);
      iVar7 = iVar7 + 1;
      iVar4 = iVar4 + 0x40;
    } while (iVar7 < *(int *)(param_2 + 0x28));
  }
  local_e0 = *(int *)(param_2 + 0x30);
  if (0 < local_e0) {
    piVar5 = (int *)(*(int *)(param_2 + 0x2c) + 0xc0);
    do {
      local_e4 = 0;
      if (0 < *piVar5) {
        piVar8 = piVar5 + 8;
        piVar6 = piVar5 + -0x28;
        do {
          local_bc = piVar6[-7];
          local_c0 = piVar6[-8];
          local_b8 = piVar6[-6];
          local_b0 = piVar6[-4];
          local_b4 = piVar6[-5];
          local_ac = piVar6[-3];
          local_a4 = piVar6[-1];
          local_a8 = piVar6[-2];
          local_a0 = (undefined1)*piVar6;
          local_98 = piVar6[2];
          local_9c = piVar6[1];
          local_90 = piVar8[-6];
          local_84 = (undefined1)piVar5[0xc];
          local_78 = 0x3f800000;
          local_83 = 0;
          local_8c = 1;
          local_88 = 0;
          local_74 = 0;
          FUN_00ee4640(*(undefined4 *)(param_2 + 0x34),&local_c0,&local_80,&local_dc);
          *piVar8 = local_88;
          local_e4 = local_e4 + 1;
          piVar8 = piVar8 + 1;
          piVar6 = piVar6 + 0xc;
        } while (local_e4 < *piVar5);
      }
      piVar5 = piVar5 + 0x40;
      local_e0 = local_e0 + -1;
    } while (local_e0 != 0);
  }
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  FUN_009b0a60(param_2,param_2,0);
  return;
}


// rea decompile_all
// name: FUN_00ee2ff0
// address: 0xee2ff0
// body: available
// range: 0xee2ff0-0xee3195 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ee2ff0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int *piVar5;
  int local_e0;
  int local_dc;
  undefined **local_d8;
  undefined4 local_d4;
  int *local_d0;
  int local_cc;
  int local_c8;
  undefined4 local_c4;
  undefined **local_c0;
  uint local_bc;
  undefined ***local_b8;
  undefined4 local_a0;
  undefined4 local_98;
  undefined4 local_40;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  undefined1 local_30 [44];
  
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtCollQueryWorldGetClosestPoints";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  local_d4 = 0x7f7fffee;
  local_40 = 0x34000000;
  local_d8 = hkpFixedBufferCdPointCollector::vftable;
  local_d0 = (int *)0x0;
  local_cc = 1;
  local_c8 = 0;
  local_c0 = hkCpuWorldGetClosestPointsCollector::vftable;
  local_98 = 0;
  local_bc = *(uint *)(*(int *)(param_2 + 0x18) + 0x10);
  local_b8 = &local_d8;
  FUN_00c5f3f0(*(int *)(param_2 + 0x18));
  local_38 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x70);
  local_c4 = *(undefined4 *)(param_2 + 0x20);
  local_dc = 0;
  if (0 < *(int *)(param_2 + 0x30)) {
    local_e0 = 0;
    do {
      piVar5 = (int *)(*(int *)(param_2 + 0x2c) + local_e0);
      local_d0 = (int *)piVar5[1];
      local_cc = piVar5[2];
      local_d4 = 0x7f7fffee;
      local_d8 = hkpFixedBufferCdPointCollector::vftable;
      local_c8 = 0;
      piVar2 = *(int **)*piVar5;
      (**(code **)(*piVar2 + 0x14))
                (((int *)*piVar5)[2],
                 *(float *)(param_2 + 0x24) - *(float *)(*(int *)(param_2 + 0x18) + 0xc) * 0.5,
                 local_30);
      local_a0 = *(undefined4 *)(param_2 + 0x24);
      local_c0 = (undefined **)*piVar5;
      local_bc = (uint)*(byte *)(piVar2 + 2);
      (**(code **)(*local_d0 + 0x54))(auStack_3c,&local_cc);
      local_e0 = local_e0 + 0x10;
      piVar5[3] = local_c8;
      local_dc = local_dc + 1;
    } while (local_dc < *(int *)(param_2 + 0x30));
  }
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  FUN_009b0a60(param_2,param_2,0);
  return;
}


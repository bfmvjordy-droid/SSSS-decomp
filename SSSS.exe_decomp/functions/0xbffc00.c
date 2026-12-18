// rea decompile_all
// name: FUN_00bffc00
// address: 0xbffc00
// body: available
// range: 0xbffc00-0xbffdb1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00bffd3c) */

undefined4
FUN_00bffc00(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined8 uVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 **ppuVar7;
  undefined4 *puVar8;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined1 local_140;
  undefined1 local_13f;
  undefined2 local_13e;
  undefined4 local_13c;
  undefined1 local_138;
  undefined2 local_137;
  undefined4 local_134;
  undefined4 local_130 [11];
  undefined4 local_104;
  undefined4 *local_100;
  undefined4 local_e4;
  undefined4 *local_90 [2];
  int local_88;
  
  pvVar2 = TlsGetValue(DAT_022a7d4c);
  puVar6 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar6 = "TtColl3";
    uVar1 = rdtsc();
    puVar6[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar2 + 4) = puVar6 + 3;
  }
  puVar6 = (undefined4 *)*param_1;
  piVar5 = param_1;
  ppuVar7 = local_90;
  for (iVar4 = 0x20; iVar4 != 0; iVar4 = iVar4 + -1) {
    *ppuVar7 = (undefined4 *)*piVar5;
    piVar5 = piVar5 + 1;
    ppuVar7 = ppuVar7 + 1;
  }
  local_154 = *puVar6;
  local_150 = 0;
  local_148 = 0;
  local_144 = 0;
  local_14c = 0xffffffff;
  local_140 = 0;
  local_13c = 0;
  local_138 = 0;
  local_134 = 0;
  local_137 = 0xff7f;
  FUN_00bb7020();
  local_104 = 0xbf800000;
  local_137 = CONCAT11(local_137._1_1_,(char)&local_150 - (char)&local_13c);
  local_13f = 8;
  local_13e = 0;
  local_150 = FUN_00bcea80(&local_154,1,0);
  local_88 = *param_1;
  if (*(int *)(local_88 + 0xc) == 0) {
    puVar6 = (undefined4 *)(local_88 + 0x20);
    puVar8 = local_130;
    for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  local_148 = *(undefined4 *)(local_88 + 8);
  local_144 = *(undefined4 *)(local_88 + 0xc);
  local_90[0] = &local_150;
  local_14c = 0xffffffff;
  uVar3 = FUN_00bfe730(local_90,param_2,param_3,param_4,param_5);
  local_e4 = 0;
  (*(code *)*local_100)(0);
  pvVar2 = TlsGetValue(DAT_022a7d4c);
  puVar6 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar6 = &DAT_0186626c;
    uVar1 = rdtsc();
    puVar6[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar2 + 4) = puVar6 + 3;
  }
  return uVar3;
}


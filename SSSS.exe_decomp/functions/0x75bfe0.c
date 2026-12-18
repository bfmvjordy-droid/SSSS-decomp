// rea decompile_all
// name: FUN_0075bfe0
// address: 0x75bfe0
// body: available
// range: 0x75bfe0-0x75c230 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0075bfe0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 local_170 [16];
  undefined1 local_160 [16];
  undefined1 local_150 [16];
  undefined1 local_140 [16];
  undefined4 local_130;
  float local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  float local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  FUN_00745290();
  iVar2 = FUN_00739d40();
  piVar1 = (int *)(iVar2 + 0x30 + *(int *)(param_1 + 0x130) * 4);
  fVar5 = (float10)FUN_00534fc0(param_1 + 0x120);
  FUN_00429070((float)*piVar1,(float)fVar5);
  iVar2 = FUN_00e6bbf0();
  *piVar1 = iVar2;
  if (*(int *)(param_1 + 0x144) != 1) {
    FUN_004cfb30(local_40,*(undefined4 *)(param_1 + 0x168));
    local_1c = FUN_00739d40();
    FUN_00757e40(&local_130,param_1,local_40,PTR_DAT_01ed8ea4,0,0);
    local_20 = *(float *)(param_2 + 0x60);
    local_18 = *(undefined4 *)(param_2 + 0x54);
    local_14 = FUN_00e6bbf0();
    local_14 = local_14 + 1;
    if (0 < local_14) {
      do {
        if (*(int *)(param_1 + 0xf0) != 0) {
          local_30 = *(undefined4 *)PTR_DAT_01ed7834;
          local_2c = *(undefined4 *)(PTR_DAT_01ed7834 + 4);
          local_28 = *(undefined4 *)(PTR_DAT_01ed7834 + 8);
          local_24 = *(undefined4 *)(PTR_DAT_01ed7834 + 0xc);
          fVar5 = (float10)FUN_00413a60(0x43340000);
          FUN_0074cf80(&local_120,(float)fVar5);
          FUN_00722050();
          fVar5 = (float10)FUN_00721f20();
          local_11c = (float)(fVar5 * (float10)0.05);
          FUN_0041c0c0();
          FUN_00722050();
          fVar5 = (float10)FUN_00721f20();
          FUN_0041c120((float)(fVar5 * (float10)local_20 * (float10)0.5 + (float10)4.5));
          uVar3 = FUN_0041c140(local_160,local_18);
          puVar7 = local_170;
          puVar4 = &local_120;
          puVar6 = local_140;
          FUN_00513960(puVar6,puVar4,puVar7,uVar3);
          FUN_0041c1a0(puVar6,puVar4);
          puVar4 = (undefined4 *)FUN_0041c1a0(puVar7,uVar3);
          local_130 = *puVar4;
          local_12c = (float)puVar4[1];
          local_128 = puVar4[2];
          local_124 = puVar4[3];
          fVar5 = (float10)FUN_0077bb70();
          local_12c = (float)(fVar5 + (float10)1.8);
          local_124 = 0x3f800000;
          puVar4 = (undefined4 *)FUN_00413370(local_150,&local_130);
          local_120 = *puVar4;
          local_11c = (float)puVar4[1];
          local_118 = puVar4[2];
          local_114 = puVar4[3];
          FUN_007390d0(&local_130);
        }
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
    *(undefined4 *)(param_1 + 0x144) = 1;
  }
  return 0;
}


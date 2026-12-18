// rea decompile_all
// name: FUN_00750170
// address: 0x750170
// body: available
// range: 0x750170-0x7503d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00750170(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  undefined4 uVar5;
  undefined1 local_70 [16];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_18;
  float local_14;
  
  local_14 = (float)FUN_00745290();
  FUN_00739d40();
  local_18 = FUN_00735980(param_1);
  local_30 = *(undefined4 *)PTR_DAT_01ed7834;
  local_2c = *(undefined4 *)(PTR_DAT_01ed7834 + 4);
  local_28 = *(undefined4 *)(PTR_DAT_01ed7834 + 8);
  local_24 = *(undefined4 *)(PTR_DAT_01ed7834 + 0xc);
  fVar4 = (float10)FUN_00429d90((undefined4 *)(param_1 + 0x90));
  fVar4 = (float10)FUN_00743880(param_1,(float)fVar4,0xffffffff);
  local_14 = (float)fVar4;
  if (fVar4 <= (float10)0) {
    local_14 = 0.001;
  }
  local_30 = *(undefined4 *)(param_1 + 0x90);
  local_2c = *(undefined4 *)(param_1 + 0x94);
  local_28 = *(undefined4 *)(param_1 + 0x98);
  local_24 = *(undefined4 *)(param_1 + 0x9c);
  FUN_0041c0c0();
  FUN_0074ec70();
  local_40 = *(undefined4 *)(param_1 + 0x80);
  local_3c = *(undefined4 *)(param_1 + 0x84);
  local_38 = *(undefined4 *)(param_1 + 0x88);
  local_34 = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(param_1 + 0x90) = local_30;
  *(undefined4 *)(param_1 + 0x94) = local_2c;
  *(undefined4 *)(param_1 + 0x98) = local_28;
  *(undefined4 *)(param_1 + 0x9c) = local_24;
  puVar1 = (undefined4 *)FUN_0074b370(local_70,param_1,local_14);
  local_50 = *puVar1;
  local_4c = puVar1[1];
  local_48 = puVar1[2];
  local_44 = puVar1[3];
  FUN_00519850(&local_50);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x3c);
  puVar1 = (undefined4 *)FUN_00413370(local_70,param_1 + 0x90);
  *(undefined4 *)(param_1 + 0xb0) = *puVar1;
  *(undefined4 *)(param_1 + 0xb4) = puVar1[1];
  *(undefined4 *)(param_1 + 0xb8) = puVar1[2];
  uVar5 = 0xc;
  *(undefined4 *)(param_1 + 0xbc) = puVar1[3];
  uVar2 = FUN_0041c1a0(local_70,&local_30);
  iVar3 = FUN_007783f0(&local_60,0,&local_40,uVar2,uVar5);
  if (iVar3 == 0) {
    fVar4 = (float10)FUN_0074aaa0(local_14);
    *(float *)(param_1 + 0x94) =
         (float)((float10)*(float *)(param_1 + 0x94) - fVar4 * (float10)*(float *)(local_18 + 0x58))
    ;
    return;
  }
  *(undefined4 *)(param_1 + 0x80) = local_60;
  *(undefined4 *)(param_1 + 0x84) = local_5c;
  *(undefined4 *)(param_1 + 0x88) = local_58;
  *(undefined4 *)(param_1 + 0x8c) = local_54;
  FUN_0041c0c0();
  uVar2 = FUN_0041c140(local_70,0x3cf5c28f);
  FUN_00413350(uVar2);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x8c);
  return;
}


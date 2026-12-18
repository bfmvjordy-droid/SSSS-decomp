// rea decompile_all
// name: FUN_0074d5e0
// address: 0x74d5e0
// body: available
// range: 0x74d5e0-0x74d7c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0074d5e0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_18;
  undefined4 *local_14;
  
  FUN_00745290();
  FUN_00764a90();
  fVar4 = (float10)FUN_00743880(param_1,*(undefined4 *)(param_1 + 0x150),0xffffffff);
  local_18 = (undefined4 *)(float)fVar4;
  local_14 = *(undefined4 **)(param_1 + 0xf0);
  if (local_14 != (undefined4 *)0x0) {
    if ((*(uint *)(param_1 + 0x134) & 0x4000) != 0) {
      *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) & 0xffffbfff;
      if (*(uint *)(param_1 + 0x160) % 3 == 0) {
        FUN_00783b50(2,0xc,0);
      }
    }
    puVar1 = (undefined4 *)(param_1 + 0xb0);
    puVar2 = (undefined4 *)FUN_00513960();
    *puVar1 = *puVar2;
    *(undefined4 *)(param_1 + 0xb4) = puVar2[1];
    *(undefined4 *)(param_1 + 0xb8) = puVar2[2];
    local_14 = (undefined4 *)(param_1 + 0x80);
    *(undefined4 *)(param_1 + 0xbc) = puVar2[3];
    puVar2 = (undefined4 *)FUN_00413370(&local_30,puVar1);
    *(undefined4 *)(param_1 + 0x90) = *puVar2;
    *(undefined4 *)(param_1 + 0x94) = puVar2[1];
    *(undefined4 *)(param_1 + 0x98) = puVar2[2];
    *(undefined4 *)(param_1 + 0x9c) = puVar2[3];
    *(undefined4 *)(param_1 + 0x94) = 0;
    FUN_0041c0c0();
    FUN_0041bf80(PTR_DAT_01ed7e14,param_1 + 0x90);
    puVar2 = (undefined4 *)FUN_0074b2b0(local_40,&local_30,local_18);
    local_30 = *puVar2;
    local_2c = puVar2[1];
    local_28 = puVar2[2];
    local_24 = puVar2[3];
    FUN_00519850(&local_30);
    local_18 = (undefined4 *)(param_1 + 0x30);
    *local_14 = *(undefined4 *)(param_1 + 0x30);
    local_14[1] = *(undefined4 *)(param_1 + 0x34);
    local_14[2] = *(undefined4 *)(param_1 + 0x38);
    local_14[3] = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0xa0) = *local_18;
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0xd0) = *puVar1;
    *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0xb4);
    *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0xb8);
    *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0xbc);
    FUN_0074d030(&local_30,param_1 + 0x90,1,(int)*(short *)(param_1 + 0x184),0);
    FUN_004298a0(&local_30);
    uVar3 = FUN_00429670();
    FUN_00429680(uVar3);
  }
  return;
}


// rea decompile_all
// name: FUN_0074b5c0
// address: 0x74b5c0
// body: available
// range: 0x74b5c0-0x74b748 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0074b5c0(int param_1)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_14;
  
  iVar2 = FUN_0074a930(*(undefined4 *)(param_1 + 0x144));
  if (iVar2 != 0) {
    FUN_00745290();
    iVar2 = FUN_00739d40();
    local_14 = FUN_0073cae0();
    puVar1 = PTR_DAT_01ed7834;
    uVar3 = (int)*(short *)(param_1 + 0x188) & 0x80000001;
    bVar6 = uVar3 == 0;
    if ((int)uVar3 < 0) {
      bVar6 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if ((bVar6) && (*(int *)(iVar2 + 0x30 + *(int *)(param_1 + 0x130) * 4) != 1)) {
      local_30 = *(undefined4 *)(param_1 + 0x80);
      local_28 = *(undefined4 *)(param_1 + 0x88);
      local_2c = *(undefined4 *)(param_1 + 0x84);
      local_24 = *(undefined4 *)(param_1 + 0x8c);
      *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)PTR_DAT_01ed7834;
      *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(puVar1 + 4);
      *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(puVar1 + 8);
      *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(puVar1 + 0xc);
      puVar4 = (undefined4 *)FUN_0041c1a0(local_40,param_1 + 0xb0);
      *(undefined4 *)(param_1 + 0x80) = *puVar4;
      *(undefined4 *)(param_1 + 0x84) = puVar4[1];
      *(undefined4 *)(param_1 + 0x88) = puVar4[2];
      *(undefined4 *)(param_1 + 0x8c) = puVar4[3];
      *(undefined4 *)(param_1 + 0x30) = *puVar4;
      *(undefined4 *)(param_1 + 0x34) = puVar4[1];
      *(undefined4 *)(param_1 + 0x38) = puVar4[2];
      *(undefined4 *)(param_1 + 0x3c) = puVar4[3];
      if (*(byte *)(param_1 + 0x148) < *(byte *)(param_1 + 0x149)) {
        *(byte *)(param_1 + 0x148) = *(byte *)(param_1 + 0x148) + 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x148) = 0;
      }
    }
    iVar5 = FUN_0074acc0(param_1 + 0x120);
    if ((((iVar5 != 0) || ((*(uint *)(param_1 + 0x134) & 0x20000) != 0)) ||
        (*(int *)(iVar2 + 0x30 + *(int *)(param_1 + 0x130) * 4) == 1)) &&
       (*(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) | 0x20,
       (*(uint *)(param_1 + 0x134) & 0x20000) != 0)) {
      FUN_0073c370(*(undefined4 *)(param_1 + 0x130),(int)*(short *)(param_1 + 0x188),0,0);
    }
  }
  return;
}


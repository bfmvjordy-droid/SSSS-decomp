// rea decompile_all
// name: FUN_009a7a8a
// address: 0x9a7a8a
// body: available
// range: 0x9a7a8a-0x9a7b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void * FUN_009a7a8a(void *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  code **ppcVar4;
  undefined4 *puVar5;
  undefined4 auStack_80 [9];
  undefined4 uStack_5c;
  void *pvStack_58;
  code *local_3c;
  void *local_38;
  code *local_34;
  undefined4 local_30;
  code *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  pvStack_58 = (void *)0x9a7aa4;
  memset(param_1,0,0x144);
  pvStack_58 = param_1;
  uStack_5c = 0x9a7aaa;
  iVar3 = FUN_009aa3d1();
  *(int *)((int)param_1 + 0x5c) = iVar3;
  if (iVar3 != 0) {
    iVar3 = FUN_00928174();
    *(int *)((int)param_1 + 0xf0) = iVar3;
    if (iVar3 != 0) {
      *(undefined4 *)((int)param_1 + 0x13c) = 0;
      *(undefined4 *)((int)param_1 + 0x140) = 0;
      puVar5 = (undefined4 *)((int)param_1 + 100);
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *param_2;
        param_2 = param_2 + 1;
        puVar5 = puVar5 + 1;
      }
      if (*(int *)((int)param_1 + 100) == 0) {
        return param_1;
      }
      iVar3 = FUN_00928174();
      *(int *)((int)param_1 + 0x80) = iVar3;
      if (iVar3 != 0) {
        pvStack_58 = (void *)0x9a7b24;
        memset(&local_3c,0,0x38);
        local_28 = *(undefined4 *)((int)param_1 + 0x80);
        local_30 = *(undefined4 *)((int)param_1 + 0x80);
        local_24 = *(undefined4 *)((int)param_1 + 0x68);
        local_10 = *(undefined4 *)((int)param_1 + 0x74);
        uVar1 = *(undefined4 *)((int)param_1 + 0x70);
        local_c = *(undefined4 *)((int)param_1 + 0x78);
        uVar2 = *(undefined4 *)((int)param_1 + 0x6c);
        local_3c = FUN_009a777a;
        local_38 = param_1;
        local_2c = FUN_009a7792;
        local_34 = FUN_009a7789;
        local_8 = *(undefined4 *)((int)param_1 + 0x7c);
        ppcVar4 = &local_3c;
        puVar5 = auStack_80;
        for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *ppcVar4;
          ppcVar4 = ppcVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        iVar3 = FUN_0091f4ac(uVar2,uVar1);
        *(int *)((int)param_1 + 0xcc) = iVar3;
        if (iVar3 != 0) {
          return param_1;
        }
      }
    }
  }
  FUN_009a78c0();
  return (void *)0x0;
}


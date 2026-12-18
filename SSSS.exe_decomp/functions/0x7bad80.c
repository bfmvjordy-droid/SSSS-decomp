// rea decompile_all
// name: FUN_007bad80
// address: 0x7bad80
// body: available
// range: 0x7bad80-0x7baf01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007bad80(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_120 [64];
  undefined1 local_e0 [72];
  undefined4 local_98 [10];
  undefined1 local_70 [16];
  undefined1 local_60 [60];
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar3 = FUN_006a9bf0();
  local_24 = iVar3;
  FUN_00412980();
  FUN_00404980(0);
  FUN_0041c5f0();
  if (param_2 != -1) {
    FUN_004cfb30(&local_20,param_2);
    FUN_00413a50();
    FUN_00434e10(local_e0);
    if (*(int *)(iVar3 + 0x330) != 0) {
      puVar4 = (undefined4 *)FUN_00639ce0();
      fVar2 = local_18;
      fVar1 = local_1c;
      puVar5 = local_98;
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      FUN_004134e0(local_20,fVar1,fVar2,0x3e4ccccd);
      FUN_004134e0(local_20 - 0.2,local_1c - 0.2,local_18 - 0.2,0x3d23d70a);
      FUN_004134e0(local_20 + 0.2,local_1c + 0.2,local_18 + 0.2,0x3ecccccd);
      iVar3 = FUN_004129f0(local_70,local_120,local_e0,local_98,local_60);
      if (iVar3 != 0) {
        FUN_0064aa20(&local_20,0x3e99999a,0x41200000);
      }
    }
  }
  return;
}


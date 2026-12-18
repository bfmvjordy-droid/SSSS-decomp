// rea decompile_all
// name: FUN_00696e60
// address: 0x696e60
// body: available
// range: 0x696e60-0x696fe6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00696e60(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [11];
  undefined1 local_5;
  
  iVar4 = FUN_00692cc0(0,0,1);
  while (iVar4 != 0) {
    iVar4 = FUN_00691380();
    if ((iVar4 != 0) && (iVar4 = FUN_00691390(), iVar4 != 0)) {
      local_5 = 0x20;
      FUN_0068fb10();
      FUN_00693fc0(&local_5);
      iVar4 = FUN_00691380();
      iVar5 = FUN_0068f770(param_2,param_3);
      puVar6 = (undefined4 *)FUN_006940d0(local_10,iVar4,iVar5 + iVar4);
      uVar1 = *puVar6;
      uVar2 = puVar6[1];
      local_5 = 0x3d;
      FUN_00693fc0(&local_5);
      iVar4 = FUN_00691390();
      iVar5 = FUN_0068fae0();
      cVar3 = FUN_0068fcc0(iVar4,iVar5 + iVar4);
      if (cVar3 == '\0') {
        local_5 = 0x22;
        FUN_00693fc0(&local_5);
        iVar4 = FUN_00691390();
        iVar5 = FUN_0068fae0(0x27,uVar1,uVar2);
        puVar6 = (undefined4 *)FUN_00694120(local_20,iVar4,iVar5 + iVar4);
        param_2 = *puVar6;
        param_3 = puVar6[1];
        local_5 = 0x22;
      }
      else {
        local_5 = 0x27;
        FUN_00693fc0(&local_5);
        iVar4 = FUN_00691390();
        iVar5 = FUN_0068fae0(0x22,uVar1,uVar2);
        puVar6 = (undefined4 *)FUN_00694120(local_18,iVar4,iVar5 + iVar4);
        param_2 = *puVar6;
        param_3 = puVar6[1];
        local_5 = 0x27;
      }
      FUN_00693fc0(&local_5);
    }
    iVar4 = FUN_006913b0(0,0,1);
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}


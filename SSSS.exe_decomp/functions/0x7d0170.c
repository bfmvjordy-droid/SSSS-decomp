// rea decompile_all
// name: FUN_007d0170
// address: 0x7d0170
// body: available
// range: 0x7d0170-0x7d01be inclusive
// range: 0x7d01c0-0x7d02e9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007d0170(undefined4 param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int in_ECX;
  undefined1 uStack0000000f;
  undefined1 *puVar10;
  undefined4 local_8;
  
  uVar3 = FUN_007caa20(param_2);
  puVar4 = (undefined4 *)FUN_007cc8d0();
  uVar9 = *puVar4;
  local_8 = *(undefined4 *)(in_ECX + 4);
  cVar1 = '\x01';
  pcVar5 = (char *)FUN_007ca9e0(uVar9);
  if (*pcVar5 == '\0') {
    uVar6 = FUN_007caf90(uVar3);
    do {
      local_8 = uVar9;
      if (param_3 == '\0') {
        uVar8 = FUN_007cc8f0(uVar9);
        cVar1 = FUN_0042d0f0(uVar6,uVar8);
      }
      else {
        uVar8 = uVar6;
        uVar7 = FUN_007cc8f0(uVar9,uVar6);
        cVar1 = FUN_0042d0f0(uVar7,uVar8);
        cVar1 = cVar1 == '\0';
      }
      if (cVar1 == '\0') {
        puVar4 = (undefined4 *)FUN_007caa10(uVar9);
      }
      else {
        puVar4 = (undefined4 *)FUN_007ca9f0();
      }
      uVar9 = *puVar4;
      pcVar5 = (char *)FUN_007ca9e0(uVar9);
    } while (*pcVar5 == '\0');
  }
  uVar9 = local_8;
  FUN_007ce240(local_8,in_ECX);
  if (cVar1 != '\0') {
    uVar6 = FUN_007cf020(&param_3);
    cVar2 = FUN_007ca8c0(uVar6);
    if (cVar2 != '\0') {
      cVar1 = '\x01';
      goto LAB_007d0258;
    }
    FUN_007ceb50();
  }
  uVar3 = FUN_007caf90(uVar3);
  uVar6 = FUN_007ca8e0(uVar3);
  uVar6 = FUN_007cc8f0(uVar6);
  cVar2 = FUN_0042d0f0(uVar6,uVar3);
  if (cVar2 == '\0') {
    FUN_007caa40(param_2,1);
    uStack0000000f = 0;
    FUN_007cd7c0(&local_8,&uStack0000000f);
    return param_1;
  }
LAB_007d0258:
  puVar10 = &uStack0000000f;
  uStack0000000f = 1;
  uVar9 = FUN_007ce8d0(&param_2,cVar1,uVar9,param_2);
  FUN_007ceb90(uVar9,puVar10);
  return param_1;
}


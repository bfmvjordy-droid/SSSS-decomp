// rea decompile_all
// name: FUN_00731140
// address: 0x731140
// body: available
// range: 0x731140-0x73118e inclusive
// range: 0x731190-0x7312cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00731140(undefined4 param_1,undefined4 param_2,char param_3)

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
  
  uVar3 = FUN_0072e4b0(param_2);
  puVar4 = (undefined4 *)FUN_0072ec30();
  uVar8 = *puVar4;
  local_8 = *(undefined4 *)(in_ECX + 4);
  cVar1 = '\x01';
  pcVar5 = (char *)FUN_0072e470(uVar8);
  if (*pcVar5 == '\0') {
    uVar6 = FUN_0072e820(uVar3);
    do {
      local_8 = uVar8;
      if (param_3 == '\0') {
        uVar9 = FUN_0072ef30(uVar8);
        cVar1 = FUN_00409900(uVar6,uVar9);
      }
      else {
        uVar9 = uVar6;
        uVar7 = FUN_0072ef30(uVar8,uVar6);
        cVar1 = FUN_00409900(uVar7,uVar9);
        cVar1 = cVar1 == '\0';
      }
      if (cVar1 == '\0') {
        puVar4 = (undefined4 *)FUN_0072e4a0(uVar8);
      }
      else {
        puVar4 = (undefined4 *)FUN_0072e480();
      }
      uVar8 = *puVar4;
      pcVar5 = (char *)FUN_0072e470(uVar8);
    } while (*pcVar5 == '\0');
  }
  uVar8 = local_8;
  FUN_0072f640(local_8,in_ECX);
  if (cVar1 != '\0') {
    uVar6 = FUN_0072f950(&param_3);
    cVar2 = FUN_0072e500(uVar6);
    if (cVar2 != '\0') {
      cVar1 = '\x01';
      goto LAB_00731228;
    }
    FUN_0072f7c0();
  }
  uVar6 = FUN_0072e820(uVar3);
  uVar9 = FUN_0072e5d0(uVar6);
  uVar9 = FUN_0072ef30(uVar9);
  cVar2 = FUN_00409900(uVar9,uVar6);
  if (cVar2 == '\0') {
    uVar8 = FUN_0072e690(uVar3);
    FUN_00730530(in_ECX + 0xd,uVar8);
    FUN_0072e4d0(param_2,1);
    uStack0000000f = 0;
    FUN_0072efa0(&local_8,&uStack0000000f);
    return param_1;
  }
LAB_00731228:
  puVar10 = &uStack0000000f;
  uStack0000000f = 1;
  uVar8 = FUN_00730550(&param_2,cVar1,uVar8,param_2);
  FUN_0072f790(uVar8,puVar10);
  return param_1;
}


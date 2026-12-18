// rea decompile_all
// name: FUN_00919f2c
// address: 0x919f2c
// body: available
// range: 0x919f2c-0x91a09b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00919f2c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 local_14;
  undefined4 *local_10;
  int local_8;
  
  puVar4 = param_1;
  if (param_1[0x17] != 1) {
    return 0;
  }
  FUN_00924de0(*param_1,&local_8);
  if (local_8 == 0) {
    return 1;
  }
  iVar5 = FUN_009215f1(puVar4[0x16],1);
  if (iVar5 == 0) {
    if (*(char *)((int)puVar4 + 0x62) == '\0') {
      return 1;
    }
    *(undefined1 *)((int)puVar4 + 0x62) = 0;
    puVar4[0x17] = 2;
    return 1;
  }
  uVar1 = *(undefined4 *)(iVar5 + 0x18);
  puVar2 = *(undefined4 **)(iVar5 + 0x14);
  iVar6 = FUN_009215f1(puVar4[0x16],1);
  if (iVar6 == 0) {
    local_14 = 0;
    local_10 = (undefined4 *)0x0;
  }
  else {
    local_14 = *(undefined4 *)(iVar6 + 0x18);
    local_10 = *(undefined4 **)(iVar6 + 0x14);
  }
  FUN_00924c30(*puVar4,&local_8);
  if (local_8 != 0) {
    iVar3 = puVar4[7];
    if ((-1 < iVar3) && ((0 < iVar3 || (puVar4[6] != 0)))) {
      FUN_00924bd0(*puVar4,0x80,0,puVar4[6],iVar3);
    }
  }
  FUN_00926420(*puVar4,uVar1,puVar2,local_14,local_10,&param_1);
  if (param_1 < puVar2) {
    FUN_009217bb(iVar5,param_1);
    if (iVar6 != 0) {
      FUN_00921621(puVar4[0x16],iVar6);
    }
  }
  else {
    FUN_009217bb(iVar5,puVar2);
    FUN_0092164a(*(undefined4 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 8),iVar5);
    param_1 = (undefined4 *)((int)param_1 - (int)puVar2);
    if (iVar6 == 0) goto LAB_0091a07e;
    FUN_009217bb(iVar6,param_1);
    iVar5 = iVar6;
    if (local_10 <= param_1) {
      FUN_0092164a(*(undefined4 *)(iVar6 + 4),*(undefined1 *)(iVar6 + 8));
      goto LAB_0091a07e;
    }
  }
  FUN_00921621(puVar4[0x16],iVar5);
LAB_0091a07e:
  FUN_00924de0(*puVar4,&local_8);
  if (local_8 == 0) {
    puVar4[2] = puVar4[2] + 1;
  }
  return 1;
}


// rea decompile_all
// name: FUN_0078f150
// address: 0x78f150
// body: available
// range: 0x78f150-0x78f31c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078f150(void)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_1c;
  undefined4 *local_18;
  float local_14;
  
  local_14 = 0.0;
  local_30 = *(undefined4 *)PTR_DAT_01ed7834;
  local_2c = *(undefined4 *)(PTR_DAT_01ed7834 + 4);
  local_28 = *(undefined4 *)(PTR_DAT_01ed7834 + 8);
  local_24 = *(undefined4 *)(PTR_DAT_01ed7834 + 0xc);
  local_18 = (undefined4 *)0x1;
  local_1c = in_ECX;
  FUN_0078c5f0(&local_18,&local_14);
  iVar2 = FUN_00780150();
  puVar4 = local_18;
  if (iVar2 == 0) {
    if (local_18 == (undefined4 *)0x0) goto LAB_0078f1b4;
    FUN_00780090(&local_30,0);
  }
  else {
    puVar4 = (undefined4 *)0x0;
LAB_0078f1b4:
    iVar2 = FUN_0077e6a0();
    if (((iVar2 != 0) && (iVar2 = FUN_0052a000(), 0 < iVar2)) ||
       (iVar2 = FUN_0077e6b0(), iVar2 != 0)) {
      puVar3 = (undefined4 *)FUN_0052c6a0(local_40);
      local_30 = *puVar3;
      local_14 = 180.0;
      local_2c = puVar3[1];
      local_28 = puVar3[2];
      local_24 = puVar3[3];
    }
  }
  iVar2 = FUN_0052a460();
  if (iVar2 == 0) {
    fVar1 = local_14;
    if (local_14 <= 0.0) goto LAB_0078f26a;
  }
  else {
    FUN_0041c120(0xbf800000);
    fVar1 = 180.0;
  }
  FUN_005242e0(&local_30,fVar1);
LAB_0078f26a:
  if (puVar4 != (undefined4 *)0x0) {
    *(undefined4 *)(in_ECX + 0x170) = *(undefined4 *)(in_ECX + 0x100);
    *(undefined4 *)(in_ECX + 0x174) = *(undefined4 *)(in_ECX + 0x104);
    *(undefined4 *)(in_ECX + 0x178) = *(undefined4 *)(in_ECX + 0x108);
    *(undefined4 *)(in_ECX + 0x17c) = *(undefined4 *)(in_ECX + 0x10c);
    *(undefined4 *)(in_ECX + 0x180) = *(undefined4 *)(in_ECX + 0x110);
    *(undefined4 *)(in_ECX + 0x184) = *(undefined4 *)(in_ECX + 0x114);
    *(undefined4 *)(in_ECX + 0x188) = *(undefined4 *)(in_ECX + 0x118);
    *(undefined4 *)(in_ECX + 0x18c) = *(undefined4 *)(in_ECX + 0x11c);
    local_18 = (undefined4 *)(in_ECX + 0x120);
    puVar4 = local_18;
    puVar3 = (undefined4 *)(in_ECX + 400);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar3 = puVar3 + 1;
    }
    iVar2 = FUN_0077dfd0();
    if (iVar2 == 0) {
      puVar4 = local_18;
      puVar3 = (undefined4 *)(local_1c + 0x1d0);
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    FUN_0077e880();
  }
  return;
}


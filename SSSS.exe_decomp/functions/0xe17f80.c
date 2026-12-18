// rea decompile_all
// name: FUN_00e17f80
// address: 0xe17f80
// body: available
// range: 0xe17f80-0xe180f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e17f80(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  LPVOID pvVar5;
  int in_ECX;
  uint uVar6;
  byte local_35;
  uint local_34;
  undefined1 local_30 [44];
  
  uVar6 = (uint)*(byte *)(*(int *)(param_1 + 0x1c) + 0x20);
  if (*(int *)(in_ECX + 0x14) == 0) {
    uVar2 = *(uint *)(in_ECX + 0x18) & 0x3fffffff;
    if (uVar2 < uVar6) {
      uVar2 = uVar2 * 2;
      if (uVar2 <= uVar6) {
        uVar2 = uVar6;
      }
      FUN_009afb80(&local_34,&PTR_vftable_01b05524,in_ECX + 0x10,uVar2,0x60);
    }
    iVar3 = 0;
    if (0 < (int)(uVar6 - *(int *)(in_ECX + 0x14))) {
      do {
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uVar6 - *(int *)(in_ECX + 0x14)));
    }
    *(uint *)(in_ECX + 0x14) = uVar6;
    local_35 = 0;
    if (uVar6 != 0) {
      uVar2 = 0;
      do {
        iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x8c);
        iVar1 = *(int *)(in_ECX + 0x10);
        uVar4 = FUN_00e16ff0(*(undefined4 *)(iVar3 + uVar2 * 0x28 + 8),
                             *(undefined4 *)(iVar3 + uVar2 * 0x28));
        *(undefined4 *)(uVar2 * 0x60 + iVar1 + 4) = uVar4;
        local_35 = local_35 + 1;
        uVar2 = (uint)local_35;
      } while (uVar2 < uVar6);
    }
  }
  *(int *)(in_ECX + 0x28) = *(int *)(param_1 + 0x18) + 0x10;
  local_34 = local_34 & 0xffffff00;
  if (uVar6 != 0) {
    uVar2 = 0;
    do {
      FUN_00e17a80(param_1,local_34);
      FUN_00e17870(param_1,local_34,local_30);
      pvVar5 = TlsGetValue(DAT_022a13a8);
      iVar3 = (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))(0xd0);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_00c70cf0(local_30,*(undefined4 *)(in_ECX + 0xc));
      }
      *(undefined4 *)(uVar2 * 0x60 + *(int *)(in_ECX + 0x10)) = uVar4;
      if (in_ECX == -0x1c) {
        iVar3 = 0;
      }
      else {
        iVar3 = in_ECX + 0x24;
      }
      FUN_00c7e5d0(iVar3);
      uVar2 = (uint)(byte)((char)local_34 + 1U);
      local_34 = CONCAT31(local_34._1_3_,(char)local_34 + 1U);
    } while (uVar2 < uVar6);
  }
  return;
}


// rea decompile_all
// name: FUN_00b9d660
// address: 0xb9d660
// body: available
// range: 0xb9d660-0xb9d68d inclusive
// range: 0xb9d690-0xb9d823 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_00b9d660(void)

{
  int iVar1;
  char cVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int local_90;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  uint uStack_30;
  
  cVar2 = *(char *)(in_ECX + 0x2f);
  local_90 = 0;
  if (0 < *(int *)(in_ECX + 0x104)) {
    do {
      iVar6 = *(int *)(in_ECX + 0x104) - local_90;
      if (0xf < iVar6) {
        iVar6 = 0x10;
      }
      iVar1 = *(int *)(in_ECX + 0x100) + local_90 * 4;
      if (cVar2 == '\0') {
        iVar5 = 0;
        uStack_30 = uStack_30 & 0xfffffffc;
        uStack_80 = 0;
        uStack_7c = 0;
        iStack_78 = -0x80000000;
        uStack_74 = 0;
        uStack_70 = 0;
        iStack_6c = -0x80000000;
        if (0 < iVar6) {
          do {
            FUN_00b9c3b0(&uStack_80,*(undefined4 *)(iVar1 + iVar5 * 4));
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar6);
        }
        uStack_70 = 0;
        if (-1 < iStack_6c) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_74,iStack_6c << 4);
        }
        uStack_74 = 0;
        iStack_6c = 0x80000000;
        uStack_7c = 0;
        if (-1 < iStack_78) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_80,iStack_78 * 4);
        }
      }
      else {
        pvVar3 = TlsGetValue(DAT_022a13a8);
        puVar4 = (undefined4 *)(**(code **)(**(int **)((int)pvVar3 + 0x2c) + 4))(0x44);
        if (puVar4 == (undefined4 *)0x0) {
          FUN_00b985e0(0);
        }
        else {
          puVar4[1] = 0xffffffff;
          puVar4[2] = 1;
          puVar4[3] = puVar4 + 6;
          puVar4[4] = 0;
          puVar4[5] = 0x80000008;
          puVar4[0xe] = in_ECX;
          puVar4[0xf] = iVar1;
          *puVar4 = hkgpJobQueue::Box<hkgpCgoInternal::UpdateJob>::vftable;
          puVar4[0x10] = iVar6;
          FUN_00b985e0(puVar4);
        }
      }
      local_90 = local_90 + 0x10;
    } while (local_90 < *(int *)(in_ECX + 0x104));
  }
  FUN_00b98560();
  *(undefined4 *)(in_ECX + 0x104) = 0;
  iVar6 = FUN_00b99960();
  return iVar6 != 0;
}


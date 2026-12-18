// rea decompile_all
// name: FUN_00afb2c0
// address: 0xafb2c0
// body: available
// range: 0xafb2c0-0xafb477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00afb2c0(byte *param_1,int *param_2)

{
  byte bVar1;
  ushort uVar2;
  LPVOID pvVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int local_14 [4];
  uint local_4;
  
  bVar1 = param_1[0x14];
  iVar6 = 0;
  if (bVar1 == 0) {
    FUN_00afad50(*param_1,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_2);
  }
  else if (bVar1 == 1) {
    if (*param_1 - 3 < 2) {
      uVar5 = *(uint *)(param_1 + 8);
      local_14[0] = 0;
      local_14[1] = 0;
      local_14[2] = 0x80000000;
      local_4 = uVar5;
      if (uVar5 == 0) {
        local_14[3] = 0;
      }
      else {
        pvVar3 = TlsGetValue(DAT_022a13a8);
        local_14[3] = *(int *)((int)pvVar3 + 0xc);
        uVar4 = uVar5 * 2 + 0x7f & 0xffffff80;
        if ((*(int *)((int)pvVar3 + 8) < (int)uVar4) ||
           (*(uint *)((int)pvVar3 + 0x10) < local_14[3] + uVar4)) {
          local_14[3] = FUN_009bc150(uVar4);
        }
        else {
          *(uint *)((int)pvVar3 + 0xc) = local_14[3] + uVar4;
        }
      }
      local_14[2] = uVar5 | 0x80000000;
      local_14[0] = local_14[3];
      FUN_00afae60(*param_1,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 8),0,local_14)
      ;
      if (0 < *(int *)(param_1 + 8)) {
        do {
          uVar2 = *(ushort *)(local_14[0] + iVar6 * 2);
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
          }
          *(uint *)(*param_2 + param_2[1] * 4) = (uint)uVar2;
          param_2[1] = param_2[1] + 1;
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(param_1 + 8));
      }
      uVar5 = local_4;
      iVar6 = local_14[3];
      if (local_14[3] == local_14[0]) {
        local_14[1] = 0;
      }
      pvVar3 = TlsGetValue(DAT_022a13a8);
      uVar5 = uVar5 * 2 + 0x7f & 0xffffff80;
      if (((*(int *)((int)pvVar3 + 8) < (int)uVar5) ||
          (uVar5 + iVar6 != *(int *)((int)pvVar3 + 0xc))) || (*(int *)((int)pvVar3 + 0x14) == iVar6)
         ) {
        FUN_009bc380(iVar6,uVar5);
      }
      else {
        *(int *)((int)pvVar3 + 0xc) = iVar6;
      }
      local_14[1] = 0;
      if (-1 < local_14[2]) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_14[0],(local_14[2] & 0x3fffffffU) * 2);
        return;
      }
    }
  }
  else if ((bVar1 == 2) && (*param_1 - 3 < 2)) {
    FUN_00afafb0((uint)*param_1,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 8),0,
                 param_2);
    return;
  }
  return;
}


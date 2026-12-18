// rea decompile_all
// name: FUN_00cfea20
// address: 0xcfea20
// body: available
// range: 0xcfea20-0xcfea4d inclusive
// range: 0xcfea50-0xcfea7c inclusive
// range: 0xcfea80-0xcfebfe inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cfea20(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_188;
  int local_184 [4];
  int local_174;
  undefined4 local_170 [12];
  undefined4 local_140 [72];
  undefined4 local_20;
  int local_1c;
  char local_18;
  char local_17;
  
  local_170[0] = param_4;
  local_20 = 0;
  local_188 = 0;
  if (0 < param_3) {
    do {
      iVar7 = 4;
      if (param_3 - local_188 < 5) {
        iVar7 = param_3 - local_188;
      }
      puVar4 = (undefined4 *)(local_188 * 0x30 + param_2);
      if (0 < iVar7) {
        puVar5 = puVar4 + 8;
        puVar2 = local_140;
        iVar8 = iVar7;
        do {
          puVar2[-8] = *puVar4;
          puVar2[-7] = puVar4[1];
          puVar2[-6] = puVar4[2];
          puVar2[-5] = puVar4[3];
          puVar2[-4] = puVar5[-4];
          puVar2[-3] = puVar5[-3];
          puVar2[-2] = puVar5[-2];
          puVar2[-1] = puVar5[-1];
          *puVar2 = *puVar5;
          puVar2[1] = puVar5[1];
          puVar2[2] = puVar5[2];
          puVar2[3] = puVar5[3];
          puVar4 = puVar4 + 0xc;
          puVar5 = puVar5 + 0xc;
          puVar2 = puVar2 + 0xc;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      local_18 = ('\x01' << ((byte)iVar7 & 0x1f)) + -1;
      local_184[0] = 0;
      local_184[1] = 0;
      local_184[2] = 0x80000000;
      local_174 = 0x40;
      local_1c = local_188;
      local_17 = local_18;
      pvVar3 = TlsGetValue(DAT_022a13a8);
      iVar8 = *(int *)((int)pvVar3 + 0xc);
      if ((*(int *)((int)pvVar3 + 8) < 0x80) || (*(uint *)((int)pvVar3 + 0x10) < iVar8 + 0x80U)) {
        iVar8 = FUN_009bc150(0x80);
      }
      else {
        *(uint *)((int)pvVar3 + 0xc) = iVar8 + 0x80U;
      }
      local_184[2] = 0x80000040;
      local_184[0] = iVar8;
      local_184[3] = iVar8;
      FUN_00cf5550(param_1,local_184,local_170);
      iVar1 = local_174;
      iVar8 = local_184[3];
      if (local_184[3] == local_184[0]) {
        local_184[1] = 0;
      }
      pvVar3 = TlsGetValue(DAT_022a13a8);
      uVar6 = iVar1 * 2 + 0x7fU & 0xffffff80;
      if (((*(int *)((int)pvVar3 + 8) < (int)uVar6) ||
          (uVar6 + iVar8 != *(int *)((int)pvVar3 + 0xc))) || (*(int *)((int)pvVar3 + 0x14) == iVar8)
         ) {
        FUN_009bc380(iVar8,uVar6);
      }
      else {
        *(int *)((int)pvVar3 + 0xc) = iVar8;
      }
      local_184[1] = 0;
      if (-1 < local_184[2]) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_184[0],(local_184[2] & 0x3fffffffU) * 2);
      }
      local_188 = local_188 + iVar7;
    } while (local_188 < param_3);
  }
  return;
}


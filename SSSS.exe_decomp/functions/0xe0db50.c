// rea decompile_all
// name: FUN_00e0db50
// address: 0xe0db50
// body: available
// range: 0xe0db50-0xe0db9c inclusive
// range: 0xe0dba0-0xe0dbe7 inclusive
// range: 0xe0dbf0-0xe0dd23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e0db50(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  LPVOID pvVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int local_28;
  int local_24;
  undefined1 auStack_1c [4];
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  iVar2 = *(int *)(*param_2 + 8);
  local_c = 0;
  local_8 = 0;
  local_4 = -1;
  if (param_3 != 0) {
    FUN_009dea80(&PTR_vftable_01b05524,param_3);
  }
  local_24 = 0;
  if (0 < param_3) {
    do {
      FUN_009dde90(&PTR_vftable_01b05524,param_2[local_24] + 0x10,0);
      local_18 = 0;
      local_14 = 0;
      local_10 = -0x80000000;
      FUN_00ed83e0(&local_18);
      local_28 = 0;
      if (0 < local_14) {
        do {
          puVar1 = (undefined4 *)(local_18 + local_28 * 8);
          iVar4 = FUN_009ddf10(*(undefined4 *)(local_18 + 4 + local_28 * 8));
          if (local_4 < iVar4) {
            pvVar5 = TlsGetValue(DAT_022a13a8);
            iVar4 = (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))(0x160);
            if (iVar4 == 0) {
              piVar6 = (int *)0x0;
            }
            else {
              piVar6 = (int *)FUN_00e0f100();
            }
            piVar7 = (int *)FUN_00e0d5b0(auStack_1c,param_1,*puVar1,*(undefined4 *)(iVar2 + 0x70),
                                         piVar6);
            if (*piVar7 == 0) {
              FUN_00e017f0(piVar6);
            }
            if (*(short *)((int)piVar6 + 6) != 0) {
              do {
                uVar3 = piVar6[1];
                uVar9 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
                LOCK();
                uVar8 = piVar6[1];
                if (uVar3 == uVar8) {
                  piVar6[1] = uVar9;
                  uVar8 = uVar3;
                }
                else {
                }
                UNLOCK();
              } while (uVar8 != uVar3);
              if ((short)uVar9 == 0) {
                (**(code **)(*piVar6 + 0xc))();
              }
            }
          }
          local_28 = local_28 + 1;
        } while (local_28 < local_14);
      }
      local_14 = 0;
      if (-1 < local_10) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_18,local_10 * 8);
      }
      local_24 = local_24 + 1;
      local_18 = 0;
      local_10 = 0x80000000;
    } while (local_24 < param_3);
  }
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  return;
}


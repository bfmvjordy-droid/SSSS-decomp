// rea decompile_all
// name: FUN_00c7dac0
// address: 0xc7dac0
// body: available
// range: 0xc7dac0-0xc7dadc inclusive
// range: 0xc7dae0-0xc7db5c inclusive
// range: 0xc7db60-0xc7dd0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_00c7dac0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *local_34;
  int local_30;
  int local_2c;
  undefined1 local_28 [40];
  
  puVar2 = param_1;
  iVar5 = 0;
  param_1[2] = 0;
  if (0 < *(int *)(in_ECX + 0x50)) {
    do {
      iVar6 = *(int *)(*(int *)(in_ECX + 0x4c) + iVar5 * 4);
      iVar7 = 0;
      if (0 < *(int *)(iVar6 + 100)) {
        do {
          iVar4 = *(int *)(*(int *)(iVar6 + 0x60) + 4 + iVar7 * 8);
          if ((*(char *)(*(char *)(iVar4 + 0x10) + 0xe8 + iVar4) != '\x05') &&
             (FUN_00e807d0(iVar5,*(undefined2 *)(*(char *)(iVar4 + 0x10) + 0xa4 + iVar4)),
             **(int **)*param_1 == -param_1[1])) {
            return true;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(iVar6 + 100));
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x50));
  }
  param_1 = (undefined4 *)0x0;
  if (0 < *(int *)(in_ECX + 0x50)) {
    do {
      iVar5 = *(int *)(*(int *)(in_ECX + 0x4c) + (int)param_1 * 4);
      iVar6 = 0;
      if (*(short *)(iVar5 + 0xac) != 0) {
        iVar7 = 0;
        do {
          iVar4 = *(int *)(*(int *)(iVar5 + 0xa8) + 4 + iVar7);
          if (((*(char *)(iVar4 + 0xe8) != '\x05') &&
              (iVar1 = *(int *)(*(int *)(iVar5 + 0xa8) + 8 + iVar7),
              *(char *)(iVar1 + 0xe8) != '\x05')) &&
             (FUN_00e807d0(*(undefined2 *)(iVar4 + 0xa4),*(undefined2 *)(iVar1 + 0xa4)),
             **(int **)*puVar2 == -puVar2[1])) {
            return true;
          }
          iVar6 = iVar6 + 1;
          iVar7 = iVar7 + 0x30;
        } while (iVar6 < (int)(uint)*(ushort *)(iVar5 + 0xac));
      }
      param_1 = (undefined4 *)((int)param_1 + 1);
    } while ((int)param_1 < *(int *)(in_ECX + 0x50));
  }
  iVar5 = 0;
  puVar3 = local_28;
  local_2c = -0x7ffffff6;
  local_34 = puVar3;
  if (0 < *(int *)(in_ECX + 0x40)) {
    do {
      if (*(int *)(*(int *)(in_ECX + 0x3c) + iVar5 * 4) != 0) {
        local_30 = 0;
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x3c) + iVar5 * 4) + 0x14))(&local_34);
        iVar7 = 0;
        iVar6 = -1;
        do {
          puVar3 = local_34;
          if (local_30 <= iVar7) goto LAB_00c7dc84;
          if (*(char *)(*(int *)(local_34 + iVar7 * 4) + 0xe8) != '\x05') {
            iVar6 = iVar7;
          }
          iVar7 = iVar7 + 1;
        } while (iVar6 == -1);
        iVar4 = local_30;
        if (iVar7 < local_30) {
          do {
            if (*(char *)(*(int *)(puVar3 + iVar7 * 4) + 0xe8) != '\x05') {
              FUN_00e807d0(*(undefined2 *)(*(int *)(puVar3 + iVar6 * 4) + 0xa4),
                           *(undefined2 *)(*(int *)(puVar3 + iVar7 * 4) + 0xa4));
              if (**(int **)*puVar2 == -puVar2[1]) {
                local_30 = 0;
                if (-1 < local_2c) {
                  (**(code **)(PTR_vftable_01b05524 + 0x10))(local_34,local_2c * 4);
                }
                return true;
              }
              puVar3 = local_34;
              iVar4 = local_30;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar4);
        }
      }
LAB_00c7dc84:
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x40));
  }
  local_30 = 0;
  if (-1 < local_2c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar3,local_2c * 4);
  }
  return **(int **)*puVar2 == -puVar2[1];
}


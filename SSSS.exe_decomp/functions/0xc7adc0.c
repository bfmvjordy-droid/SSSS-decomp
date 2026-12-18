// rea decompile_all
// name: FUN_00c7adc0
// address: 0xc7adc0
// body: available
// range: 0xc7adc0-0xc7af50 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c7adc0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int local_54;
  undefined1 *local_4c;
  int local_48;
  undefined1 *local_44;
  undefined1 local_40 [64];
  
  local_4c = local_40;
  iVar1 = *(int *)(param_2 + 200);
  local_48 = 0;
  local_44 = &DAT_80000010;
  local_54 = 0;
  if (0 < param_3[1]) {
    do {
      piVar2 = *(int **)(*param_3 + local_54 * 4);
      if (iVar1 == *(int *)(param_1 + 0x20)) {
        FUN_00c7da80(piVar2);
        if (*(short *)((int)piVar2 + 6) != 0) {
          do {
            uVar3 = piVar2[1];
            uVar6 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
            LOCK();
            uVar5 = piVar2[1];
            if (uVar3 == uVar5) {
              piVar2[1] = uVar6;
              uVar5 = uVar3;
            }
            else {
            }
            UNLOCK();
          } while (uVar5 != uVar3);
          if ((short)uVar6 == 0) {
            (**(code **)(*piVar2 + 0xc))();
          }
        }
      }
      else {
        FUN_00c7da80(piVar2);
        if (*(short *)((int)piVar2 + 6) != 0) {
          do {
            uVar3 = piVar2[1];
            uVar6 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
            LOCK();
            uVar5 = piVar2[1];
            if (uVar3 == uVar5) {
              piVar2[1] = uVar6;
              uVar5 = uVar3;
            }
            else {
            }
            UNLOCK();
          } while (uVar5 != uVar3);
          if ((short)uVar6 == 0) {
            (**(code **)(*piVar2 + 0xc))();
          }
        }
        local_48 = 0;
        (**(code **)(*piVar2 + 0x14))(&local_4c);
        iVar7 = 0;
        if (0 < local_48) {
          do {
            iVar4 = *(int *)(local_4c + iVar7 * 4);
            if ((((iVar4 != param_2) && (*(char *)(iVar4 + 0xe8) != '\x05')) &&
                (*(char *)(param_2 + 0xe8) != '\x05')) &&
               (*(int *)(iVar4 + 200) != *(int *)(param_2 + 200))) {
              FUN_00c7a130(*(undefined4 *)(iVar4 + 8),iVar4,param_2);
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < local_48);
        }
      }
      local_54 = local_54 + 1;
    } while (local_54 < param_3[1]);
  }
  local_48 = 0;
  if (-1 < (int)local_44) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4c,(int)local_44 * 4);
  }
  return;
}


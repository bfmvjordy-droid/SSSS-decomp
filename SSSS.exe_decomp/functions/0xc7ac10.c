// rea decompile_all
// name: FUN_00c7ac10
// address: 0xc7ac10
// body: available
// range: 0xc7ac10-0xc7ac3d inclusive
// range: 0xc7ac40-0xc7adb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c7ac10(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int local_50;
  undefined1 *local_4c;
  int local_48;
  undefined1 *local_44;
  undefined1 local_40 [64];
  
  iVar1 = *(int *)(param_2 + 200);
  local_50 = 0;
  if (*(short *)(param_2 + 0x20c) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_2 + 0x208) + local_50 * 4);
      local_4c = local_40;
      local_48 = 0;
      local_44 = &DAT_80000010;
      (**(code **)(*piVar2 + 0x14))(&local_4c);
      iVar4 = 0;
      if (0 < local_48) {
        do {
          if ((*(char *)(*(int *)(local_4c + iVar4 * 4) + 0xe8) != '\x05') &&
             (*(int *)(local_4c + iVar4 * 4) != param_2)) goto LAB_00c7ad69;
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_48);
      }
      if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,param_3,4);
      }
      *(int **)(*param_3 + param_3[1] * 4) = piVar2;
      param_3[1] = param_3[1] + 1;
      if (*(short *)((int)piVar2 + 6) != 0) {
        do {
          uVar3 = piVar2[1];
          LOCK();
          uVar5 = piVar2[1];
          if (uVar3 == uVar5) {
            piVar2[1] = (uVar3 + 1 ^ uVar3) & 0xffff ^ uVar3;
            uVar5 = uVar3;
          }
          else {
          }
          UNLOCK();
        } while (uVar5 != uVar3);
      }
      FUN_00c7d910(piVar2);
      *(byte *)(iVar1 + 0x25) = *(byte *)(iVar1 + 0x25) & 0xdf | 0x10;
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0xbc));
      if (*(short *)(iVar1 + 0x22) == -1) {
        *(undefined2 *)(iVar1 + 0x22) = *(undefined2 *)(param_1 + 0x44);
        if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,(int *)(param_1 + 0x40),4);
        }
        *(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44) * 4) = iVar1;
        *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      }
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0xbc));
LAB_00c7ad69:
      local_48 = 0;
      if (-1 < (int)local_44) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4c,(int)local_44 * 4);
      }
      local_50 = local_50 + 1;
    } while (local_50 < (int)(uint)*(ushort *)(param_2 + 0x20c));
  }
  return;
}


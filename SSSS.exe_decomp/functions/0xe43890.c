// rea decompile_all
// name: FUN_00e43890
// address: 0xe43890
// body: available
// range: 0xe43890-0xe439db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e43890(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  int iVar6;
  undefined1 uStack_19;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_8;
  int local_4;
  
  iVar2 = *(int *)(in_ECX + 0x30);
  local_18 = 0;
  if (-1 < iVar2) {
    piVar5 = *(int **)(in_ECX + 0x28);
    do {
      if (*piVar5 != -1) break;
      local_18 = local_18 + 1;
      piVar5 = piVar5 + 6;
    } while (local_18 <= iVar2);
  }
  local_14 = in_ECX;
  if (local_18 <= iVar2) {
    do {
      iVar6 = local_18;
      iVar2 = *(int *)(in_ECX + 0x28);
      iVar1 = *(int *)(iVar2 + 0xc + local_18 * 0x18);
      local_10 = *(int *)(iVar2 + 8 + local_18 * 0x18);
      iVar3 = *(int *)(iVar2 + 0x14 + local_18 * 0x18);
      local_8 = *(undefined4 *)(iVar2 + local_18 * 0x18 + 0x10);
      local_4 = iVar3;
      iVar2 = FUN_009bdb90("hk.PostFinish");
      if (iVar2 != 0) {
        if (*(uint *)(in_ECX + 0x44) == (*(uint *)(in_ECX + 0x48) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 0x40),8);
        }
        piVar5 = (int *)(*(int *)(in_ECX + 0x40) + *(int *)(in_ECX + 0x44) * 8);
        if (piVar5 != (int *)0x0) {
          *piVar5 = local_10;
          piVar5[1] = iVar1;
        }
        *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + 1;
        iVar3 = local_4;
      }
      if (0 < (short)local_8) {
        if (iVar3 < 0) {
          iVar3 = FUN_009bd910();
        }
        do {
          iVar1 = *(int *)(local_10 + 4);
          LOCK();
          iVar2 = *(int *)(local_10 + 4);
          if (iVar1 == iVar2) {
            *(int *)(local_10 + 4) = CONCAT22((short)iVar3,(short)local_8);
            iVar2 = iVar1;
          }
          else {
          }
          UNLOCK();
        } while (iVar2 != iVar1);
        iVar6 = local_18;
        in_ECX = local_14;
      }
      iVar2 = *param_1;
      uVar4 = FUN_009bd4f0();
      (**(code **)(iVar2 + 0x14))(local_10,uVar4);
      FUN_009bd930(&uStack_19);
      iVar2 = *(int *)(in_ECX + 0x30);
      local_18 = iVar6 + 1;
      if (local_18 <= iVar2) {
        piVar5 = (int *)(*(int *)(in_ECX + 0x28) + local_18 * 0x18);
        do {
          if (*piVar5 != -1) break;
          local_18 = local_18 + 1;
          piVar5 = piVar5 + 6;
        } while (local_18 <= iVar2);
      }
    } while (local_18 <= iVar2);
  }
  return;
}


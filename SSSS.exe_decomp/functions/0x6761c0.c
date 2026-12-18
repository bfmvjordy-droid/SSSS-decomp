// rea decompile_all
// name: FUN_006761c0
// address: 0x6761c0
// body: available
// range: 0x6761c0-0x676366 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006761c0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char cVar4;
  int *piVar5;
  int in_ECX;
  undefined4 in_stack_ffffffa8;
  undefined4 in_stack_ffffffac;
  undefined4 uVar6;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined4 local_14;
  undefined4 local_10;
  int local_8;
  
  puVar3 = param_1;
  FUN_00662910(*param_1,param_1[1]);
  cVar4 = FUN_006744b0(&local_14);
  if (cVar4 == '\0') {
    piVar5 = (int *)SteamMatchmaking();
    local_8 = (**(code **)(*piVar5 + 0x44))
                        (*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28));
    piVar5 = (int *)SteamMatchmaking();
    (**(code **)(*piVar5 + 0x8c))
              (&local_14,*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28));
    switch(param_1[6]) {
    case 1:
      piVar5 = (int *)SteamUser();
      (**(code **)(*piVar5 + 8))(local_2c);
      param_1 = (undefined4 *)0x0;
      if (0 < local_8) {
        do {
          piVar5 = (int *)SteamMatchmaking();
          (**(code **)(*piVar5 + 0x48))
                    (local_24,*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),param_1)
          ;
          FUN_00662910(puVar3[2],puVar3[3]);
          cVar4 = FUN_005aa810(local_1c);
          if (cVar4 != '\0') break;
          param_1 = (undefined4 *)((int)param_1 + 1);
        } while ((int)param_1 < local_8);
      }
      piVar5 = (int *)SteamFriends();
      iVar1 = *piVar5;
      FUN_00662910(puVar3[2],puVar3[3]);
      (**(code **)(iVar1 + 0x1c))();
      uVar6 = puVar3[2];
      uVar2 = puVar3[3];
      FUN_00662910(uVar6,uVar2);
      FUN_005aa810(local_24);
      FUN_00662910(uVar6,uVar2);
      FUN_006750c0();
      return;
    case 2:
    case 4:
    case 8:
    case 0x10:
      uVar6 = 1;
      FUN_00662910(param_1[2],param_1[3]);
      FUN_00675fe0(in_stack_ffffffa8,in_stack_ffffffac,uVar6);
      piVar5 = (int *)SteamFriends();
      uVar6 = (**(code **)(*piVar5 + 0x1c))(local_14,local_10);
      piVar5 = (int *)SteamMatchmaking();
      (**(code **)(*piVar5 + 0x50))
                (*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),&DAT_01188f7c,uVar6);
    }
  }
  return;
}


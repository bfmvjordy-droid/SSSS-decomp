// rea decompile_all
// name: FUN_00676b50
// address: 0x676b50
// body: available
// range: 0x676b50-0x676caa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00676b50(uint *param_1,char param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  undefined4 local_124;
  undefined4 local_120;
  char local_11c [256];
  undefined4 local_1c;
  undefined1 local_18 [12];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006763e0();
  uVar6 = 0;
  *(undefined4 *)(in_ECX + 0x484) = 0;
  if (param_2 == '\0') {
    if (*param_1 != 0) {
      do {
        piVar2 = (int *)SteamMatchmaking();
        (**(code **)(*piVar2 + 0x30))(&local_c,uVar6);
        memset(&local_124,0,0x10c);
        local_124 = local_c;
        local_120 = local_8;
        piVar2 = (int *)SteamMatchmaking();
        local_1c = (**(code **)(*piVar2 + 0x44))(local_c,local_8);
        piVar2 = (int *)SteamMatchmaking();
        (**(code **)(*piVar2 + 0x8c))(local_18,local_c,local_8);
        piVar2 = (int *)SteamMatchmaking();
        pcVar3 = (char *)(**(code **)(*piVar2 + 0x4c))(local_c,local_8,PTR_DAT_01aed570);
        if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
          piVar2 = (int *)SteamMatchmaking();
          (**(code **)(*piVar2 + 0x70))(local_c,local_8);
          uVar4 = FUN_00674fe0();
          sprintf(local_11c,"Lobby:%d",uVar4);
        }
        else {
          iVar5 = -(int)pcVar3;
          do {
            cVar1 = *pcVar3;
            pcVar3[(int)(local_11c + iVar5)] = cVar1;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
        }
        iVar5 = FUN_00674ac0(local_c,local_8);
        if (iVar5 == 0) {
          FUN_00676b20(&local_124);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *param_1);
    }
    FUN_00674900(0);
  }
  return;
}


// rea decompile_all
// name: FUN_00668fb0
// address: 0x668fb0
// body: available
// range: 0x668fb0-0x669057 inclusive
// range: 0x669060-0x6690db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00668fb0(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  short sVar5;
  code *pcVar6;
  undefined1 local_18 [8];
  undefined4 local_10;
  int local_c;
  int local_8;
  
  pcVar6 = SteamNetworking_exref;
  local_8 = 0;
  piVar2 = (int *)SteamNetworking();
  cVar1 = (**(code **)(*piVar2 + 4))(&local_8,0);
  do {
    if (cVar1 == '\0') {
      return 1;
    }
    FUN_005aa7f0();
    local_10 = 0;
    piVar3 = (int *)(*pcVar6)();
    piVar2 = (int *)(in_ECX + 0x4c0);
    (**(code **)(*piVar3 + 8))(piVar2,local_8,&local_10,local_18,0);
    local_c = local_8;
    if (0 < local_8) {
      do {
        sVar5 = 0;
        if (*piVar2 != 0) {
LAB_00669060:
          if ((*(int *)(in_ECX + 0x28 + sVar5 * 4) == 0) ||
             (iVar4 = FUN_00663ee0(*piVar2), iVar4 != 1)) goto LAB_00669078;
          iVar4 = piVar2[1];
LAB_00669093:
          FUN_006672a0(piVar2 + 2,iVar4 + -8);
          goto LAB_00669098;
        }
        do {
          if ((*(int *)(in_ECX + 0x28 + sVar5 * 4) != 0) && (iVar4 = FUN_00663f00(), iVar4 == 1)) {
            iVar4 = piVar2[1];
            goto LAB_00669093;
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < 4);
LAB_00669098:
        local_c = local_c - piVar2[1];
        piVar2 = (int *)((int)piVar2 + (piVar2[1] & 0xfffffffcU));
      } while (0 < local_c);
      pcVar6 = SteamNetworking_exref;
    }
    piVar2 = (int *)(*pcVar6)();
    cVar1 = (**(code **)(*piVar2 + 4))(&local_8,0);
  } while( true );
LAB_00669078:
  sVar5 = sVar5 + 1;
  if (3 < sVar5) goto LAB_00669098;
  goto LAB_00669060;
}


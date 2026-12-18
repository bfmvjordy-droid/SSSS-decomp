// rea decompile_all
// name: FUN_0071e7a0
// address: 0x71e7a0
// body: available
// range: 0x71e7a0-0x71e7ec inclusive
// range: 0x71e7f0-0x71e8da inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0071e7a0(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int *in_ECX;
  int iVar4;
  char local_88 [128];
  int local_8;
  
  if ((*in_ECX == *param_1) && (*in_ECX >> 0x1f == param_1[1])) {
    if (param_1[2] == 1) {
      *(undefined1 *)(in_ECX + 3) = 1;
      local_8 = 0;
      if (0 < in_ECX[2]) {
        param_1 = (int *)0x0;
        do {
          iVar4 = in_ECX[1] + (int)param_1;
          piVar1 = (int *)SteamUserStats();
          (**(code **)(*piVar1 + 0x18))(*(undefined4 *)(iVar4 + 4),iVar4 + 0x188);
          piVar1 = (int *)SteamUserStats();
          uVar2 = (**(code **)(*piVar1 + 0x30))(*(undefined4 *)(iVar4 + 4),&DAT_011ba370);
          _snprintf((char *)(iVar4 + 8),0x80,"%s",uVar2);
          piVar1 = (int *)SteamUserStats();
          uVar2 = (**(code **)(*piVar1 + 0x30))(*(undefined4 *)(iVar4 + 4),&DAT_011ba37c);
          _snprintf((char *)(iVar4 + 0x88),0x100,"%s",uVar2);
          param_1 = (int *)((int)param_1 + 400);
          local_8 = local_8 + 1;
        } while (local_8 < in_ECX[2]);
      }
      if (DAT_01af6b50 == '\0') {
        uVar3 = 400;
        while ((&DAT_01af6b50)[uVar3] != '\0') {
          uVar3 = uVar3 + 400;
          if (19999 < uVar3) {
            FUN_0071e760(PTR_s_TROPHY_PLATINUM_01af69cc);
            return;
          }
        }
      }
    }
    else {
      _snprintf(local_88,0x80,"RequestStats - failed, %d\n",param_1[2]);
    }
  }
  return;
}


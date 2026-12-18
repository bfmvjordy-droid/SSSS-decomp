// rea decompile_all
// name: FUN_009dfe00
// address: 0x9dfe00
// body: available
// range: 0x9dfe00-0x9dfef6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009dfe00(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *in_ECX;
  char *pcVar5;
  undefined4 local_c [3];
  
  pcVar5 = param_1;
  local_c[1] = param_3;
  piVar1 = in_ECX + 1;
  *piVar1 = *piVar1 + -1;
  local_c[0] = param_2;
  local_c[2] = 0;
  if ((*piVar1 == 0) || (*(char *)(in_ECX[1] + -1 + *in_ECX) == '/')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  param_1 = (char *)0x0;
  do {
    if (pcVar5 == (char *)0x0) {
      if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b0551c);
      }
      *(undefined1 *)(*in_ECX + in_ECX[1]) = 0;
      in_ECX[1] = in_ECX[1] + 1;
      return;
    }
    cVar2 = *pcVar5;
    if (cVar2 != '\0') {
      while (cVar2 == '/') {
        pcVar5 = pcVar5 + 1;
        cVar2 = *pcVar5;
      }
      iVar4 = FUN_009ce6a0(pcVar5);
      if (iVar4 != 0) {
        do {
          if (pcVar5[iVar4 + -1] != '/') {
            if ((iVar4 != 0) && (bVar3)) {
              if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b0551c);
              }
              *(undefined1 *)(*in_ECX + in_ECX[1]) = 0x2f;
              in_ECX[1] = in_ECX[1] + 1;
            }
            break;
          }
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        FUN_009e0fc0(&PTR_vftable_01b0551c,pcVar5,iVar4);
      }
      bVar3 = true;
    }
    pcVar5 = (char *)local_c[(int)param_1];
    param_1 = (char *)((int)param_1 + 1);
  } while( true );
}


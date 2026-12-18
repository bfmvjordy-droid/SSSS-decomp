// rea decompile_all
// name: FUN_00aad940
// address: 0xaad940
// body: available
// range: 0xaad940-0xaada08 inclusive
// range: 0xaada10-0xaadae0 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aad940(char *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 *in_EAX;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *_Str1;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 local_10;
  int local_c;
  
  *param_2 = 0;
  *param_4 = 0;
  piVar7 = (int *)*in_EAX;
  local_10 = in_EAX[1];
  _Str1 = param_1;
  if (param_1 == (char *)0x0) {
    return;
  }
  do {
    cVar1 = FUN_00aacb90();
    if (cVar1 != '\0') {
      *param_2 = piVar7;
      *param_4 = _Str1;
      *param_3 = local_10;
    }
    cVar1 = *_Str1;
    pcVar6 = (char *)0x0;
    param_1 = _Str1;
    if (cVar1 == '\0') {
LAB_00aad9d0:
      local_c = 0;
      pcVar6 = param_1;
    }
    else {
      do {
        if (cVar1 == '/') break;
        if (cVar1 == ':') {
          pcVar6 = param_1;
        }
        cVar1 = param_1[1];
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      if (pcVar6 == (char *)0x0) goto LAB_00aad9d0;
      local_c = FUN_009ce720(pcVar6 + 1,0);
    }
    if (*param_1 == '\0') {
      param_1 = (char *)0x0;
    }
    else {
      param_1 = param_1 + 1;
    }
    iVar2 = FUN_009bd6f0();
    iVar5 = 0;
    if (0 < iVar2) {
      do {
        piVar3 = (int *)FUN_009bd710(iVar5);
        iVar4 = strncmp(_Str1,(char *)*piVar3,(int)pcVar6 - (int)_Str1);
        if ((iVar4 == 0) && (*(char *)(((int)pcVar6 - (int)_Str1) + *piVar3) == '\0')) {
          piVar7 = (int *)((uint)*(ushort *)((int)piVar3 + 0x12) + (int)piVar7);
          if ((char)piVar3[3] == '\x16') {
            if (*(char *)((int)piVar3 + 0xd) == '\x14') {
              if (param_1 == (char *)0x0) {
                return;
              }
              piVar7 = *(int **)(*piVar7 + local_c * 4);
            }
            else {
              if (*(char *)((int)piVar3 + 0xd) != '\x19') {
                return;
              }
              iVar2 = *piVar7;
              iVar5 = FUN_009dbee0();
              piVar7 = (int *)(iVar5 * local_c + iVar2);
            }
          }
          else {
            iVar2 = FUN_009dbcd0();
            if ((iVar2 != 0) && (local_c != 0)) {
              iVar5 = FUN_009dbd10();
              piVar7 = (int *)((int)piVar7 + (iVar5 / iVar2) * local_c);
            }
            if ((char)piVar3[3] == '\x14') {
              if (param_1 == (char *)0x0) {
                return;
              }
              piVar7 = (int *)*piVar7;
            }
            else if ((char)piVar3[3] != '\x19') {
              return;
            }
          }
          local_10 = FUN_009dbca0();
          break;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar2);
    }
    if (param_1 == (char *)0x0) {
      return;
    }
    _Str1 = param_1;
  } while( true );
}


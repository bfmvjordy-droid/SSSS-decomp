// rea decompile_all
// name: FUN_0090a0f3
// address: 0x90a0f3
// body: available
// range: 0x90a0f3-0x90a258 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0090a0f3(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined8 uVar4;
  int local_1c;
  int local_18;
  int local_14 [4];
  
  local_14[3] = DAT_01ed6da0 ^ (uint)(local_14 + 4);
  local_1c = param_2;
  local_18 = 0;
  if (DAT_01ff4b40 == (int *)0x0) {
    if (param_1 == (int *)0x0) {
      local_14[0] = 0x40;
      local_14[1] = 0x10;
      local_14[2] = 4;
      param_1 = local_14;
    }
    uVar4 = FUN_0090a0d6(param_1);
    iVar1 = (int)uVar4;
    if (0 < iVar1) {
      if ((((int)((ulonglong)uVar4 >> 0x20) == 0) &&
          ((param_3 != 0 ||
           (local_1c = FUN_008dd826(iVar1), param_3 = iVar1, local_18 = local_1c, local_1c == 0))))
         || (param_3 < iVar1)) {
        FUN_0091ec08(0,"E2010022400",0xfffffffd);
        if (local_18 != 0) {
          FUN_008dd854(local_18);
        }
      }
      else {
        iVar1 = param_1[2];
        DAT_01ff4b34 = *param_1;
        DAT_01ff4b38 = param_1[1];
        DAT_01ff4b30 = iVar1 * 4 + 0x1c4;
        _DAT_01ff4b3c = param_1[2];
        FUN_0091f259(local_1c,param_3);
        DAT_01ff4b40 = (int *)(local_1c + 7U & 0xfffffff8);
        *DAT_01ff4b40 = local_18;
        piVar2 = DAT_01ff4b40 + 6;
        uVar3 = 0;
        if (0 < param_1[1] + *param_1) {
          do {
            piVar2[1] = 0;
            *piVar2 = (int)piVar2;
            if (DAT_01ff4b40[2] == 0) {
              DAT_01ff4b40[1] = (int)piVar2;
            }
            else {
              piVar2[1] = 0;
              *(int **)(DAT_01ff4b40[2] + 4) = piVar2;
            }
            DAT_01ff4b40[3] = DAT_01ff4b40[3] + 1;
            DAT_01ff4b40[2] = (int)piVar2;
            piVar2[3] = 0;
            piVar2[2] = (int)(piVar2 + 4);
            piVar2 = piVar2 + 4 + iVar1 + 0x71;
            uVar3 = uVar3 + 1;
          } while ((int)(uVar3 & 0xffff) < param_1[1] + *param_1);
        }
        DAT_01ff4b44 = param_1[1] + *param_1;
        DAT_01ff4b40[4] = 1;
        DAT_01ff4b40[5] = DAT_01ff4b44;
      }
    }
  }
  else {
    DAT_01ff4b40[4] = DAT_01ff4b40[4] + 1;
    FUN_0091ebbb(0,"E2010022403:CRI Atom Cue Parameter Pool library has been initialized twice.");
  }
  __security_check_cookie(local_14[3] ^ (uint)(local_14 + 4));
  return;
}


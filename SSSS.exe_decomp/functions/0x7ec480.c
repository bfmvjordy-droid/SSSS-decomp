// rea decompile_all
// name: FUN_007ec480
// address: 0x7ec480
// body: available
// range: 0x7ec480-0x7ec54e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007ec480(int *param_1,char param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int local_30;
  int local_2c [10];
  
  local_2c[9] = DAT_01ed6da0 ^ (uint)(local_2c + 10);
  *param_1 = 0x71;
  local_30 = 0x71;
  if (param_2 != '\0') {
    local_30 = 0x1f;
  }
  local_2c[0] = local_30;
  local_2c[1] = 0x71;
  local_2c[2] = 0x24;
  local_2c[3] = 0x1f;
  local_2c[4] = 0x23;
  local_2c[5] = 0x15;
  local_2c[6] = 0x20;
  local_2c[7] = 0x16;
  local_2c[8] = 0x21;
  iVar2 = 0;
  do {
    if (param_2 == '\0') {
LAB_007ec502:
      iVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x154))(0x20001,3,local_2c[iVar2]);
      if (-1 < iVar1) {
        if (local_2c[iVar2] != 0) {
          *param_1 = local_2c[iVar2];
          goto LAB_007ec52e;
        }
        break;
      }
    }
    else {
      iVar1 = FUN_0081ef40(local_2c[iVar2]);
      if (iVar1 < 5) goto LAB_007ec502;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 9);
  *param_1 = local_30;
LAB_007ec52e:
  __security_check_cookie(local_2c[9] ^ (uint)(local_2c + 10));
  return;
}


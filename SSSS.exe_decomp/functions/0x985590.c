// rea decompile_all
// name: FUN_00985590
// address: 0x985590
// body: available
// range: 0x985590-0x9856e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00985590(int param_1,undefined2 *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  int iVar5;
  double *pdVar6;
  int iVar7;
  int local_20c;
  double local_208 [64];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)local_208 + 0x204U;
  psVar4 = (short *)(param_1 + 4);
  iVar7 = 8;
  pdVar6 = local_208 + 1;
  do {
    sVar1 = psVar4[-1];
    sVar2 = *psVar4;
    pdVar6[-1] = (double)(int)psVar4[-2];
    sVar3 = psVar4[1];
    *pdVar6 = (double)(int)sVar1;
    sVar1 = psVar4[2];
    pdVar6[1] = (double)(int)sVar2;
    sVar2 = psVar4[3];
    pdVar6[2] = (double)(int)sVar3;
    sVar3 = psVar4[4];
    pdVar6[3] = (double)(int)sVar1;
    sVar1 = psVar4[5];
    pdVar6[4] = (double)(int)sVar2;
    psVar4 = psVar4 + 8;
    pdVar6[5] = (double)(int)sVar3;
    iVar7 = iVar7 + -1;
    pdVar6[6] = (double)(int)sVar1;
    pdVar6 = pdVar6 + 8;
  } while (iVar7 != 0);
  FUN_00985550(local_208,local_208);
  pdVar6 = local_208;
  local_20c = 8;
  do {
    iVar7 = 8;
    do {
      floor(*pdVar6 + 0.5);
      iVar5 = FUN_00e6bbf0();
      if (iVar5 < 0x800) {
        if (iVar5 < -0x800) {
          iVar5 = -0x800;
        }
      }
      else {
        iVar5 = 0x7ff;
      }
      *param_2 = (short)iVar5;
      pdVar6 = pdVar6 + 1;
      param_2 = param_2 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    local_20c = local_20c + -1;
  } while (local_20c != 0);
  __security_check_cookie(local_8 ^ (int)local_208 + 0x204U);
  return;
}


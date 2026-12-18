// rea decompile_all
// name: FUN_008a5ea0
// address: 0x8a5ea0
// body: available
// range: 0x8a5ea0-0x8a5f8c inclusive
// range: 0x8a5f90-0x8a5fd9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a5ea0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *in_ECX;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int local_8;
  
  if (param_5 == 0) {
    puVar7 = in_ECX + 0x81;
  }
  else {
    puVar7 = in_ECX + 0x183;
    in_ECX = in_ECX + 0x102;
  }
  *in_ECX = 0;
  *puVar7 = 0;
  FUN_008a5d80(0);
  FUN_008a5d80(1,param_3,in_ECX,puVar7);
  uVar4 = *in_ECX;
  uVar1 = *puVar7;
  if (0 < (int)uVar4) {
    puVar2 = in_ECX + 1;
    uVar5 = uVar4;
    do {
      if ((1 < uVar5) && ((int)(puVar2[8] - *puVar2) < (int)puVar2[1])) {
        puVar2[1] = puVar2[8] - *puVar2;
      }
      puVar2[3] = *puVar2;
      puVar2[2] = puVar2[1] + *puVar2;
      puVar2 = puVar2 + 8;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  if (0 < (int)uVar1) {
    puVar2 = puVar7 + 1;
    for (uVar5 = uVar1; uVar5 != 0; uVar5 = uVar5 - 1) {
      if ((1 < uVar5) && ((int)puVar2[1] < (int)(*puVar2 - puVar2[8]))) {
        puVar2[1] = *puVar2 - puVar2[8];
      }
      puVar2[2] = *puVar2;
      puVar2[3] = puVar2[1] + *puVar2;
      puVar2 = puVar2 + 8;
    }
  }
  local_8 = 1;
  do {
    puVar2 = in_ECX + 1;
    if (uVar4 != 0) {
      in_ECX[4] = in_ECX[4] - param_4;
      iVar6 = uVar4 - 1;
      uVar4 = in_ECX[3];
      if (iVar6 != 0) {
        do {
          iVar3 = puVar2[0xb] - uVar4;
          if (iVar3 < param_4 * 2) {
            uVar4 = iVar3 / 2 + uVar4;
            puVar2[0xb] = uVar4;
            puVar2[2] = uVar4;
          }
          else {
            puVar2[2] = uVar4 + param_4;
            puVar2[0xb] = puVar2[0xb] - param_4;
          }
          uVar4 = puVar2[10];
          puVar2 = puVar2 + 8;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      puVar2[2] = uVar4 + param_4;
    }
    local_8 = local_8 + -1;
    uVar4 = uVar1;
    in_ECX = puVar7;
  } while (-1 < local_8);
  return;
}


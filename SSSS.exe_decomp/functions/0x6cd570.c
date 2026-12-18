// rea decompile_all
// name: FUN_006cd570
// address: 0x6cd570
// body: available
// range: 0x6cd570-0x6cd61c inclusive
// range: 0x6cd620-0x6cd6cd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006cd570(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 uVar6;
  int local_254 [146];
  int local_c;
  int local_8;
  
  if (param_2 != 0) {
    iVar3 = 0;
    puVar4 = (undefined4 *)(in_ECX + 0x2c4);
    do {
      puVar4[-5] = iVar3;
      piVar1 = (int *)FUN_00504490(iVar3);
      puVar4[-3] = *(undefined4 *)(*piVar1 + 4);
      *puVar4 = 1;
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 6;
    } while (iVar3 < 0x92);
    FUN_005de8e0(DAT_01af1074,0x9d,in_ECX + 0x2b0,0x92,*(undefined4 *)(in_ECX + 0x1d0),0,0,0);
  }
  local_8 = 0;
  FUN_006cb250(&local_8,local_254,param_1);
  local_c = 0;
  if (0 < local_8) {
    puVar4 = (undefined4 *)(in_ECX + 0x2c4);
    do {
      iVar3 = local_254[local_c];
      puVar4[-5] = iVar3;
      piVar1 = (int *)FUN_00504490(iVar3);
      puVar4[-3] = *(undefined4 *)(*piVar1 + 4);
      local_c = local_c + 1;
      *puVar4 = *(undefined4 *)(in_ECX + 0x297c + iVar3 * 4);
      puVar4 = puVar4 + 6;
    } while (local_c < local_8);
  }
  uVar2 = (uint)(param_2 == 0);
  uVar6 = 0;
  fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x1e4) + 0x74))(uVar2,0);
  FUN_005de8e0(DAT_01af1074,*(undefined4 *)(&DAT_011a3748 + param_1 * 4),in_ECX + 0x2b0,local_8,
               *(undefined4 *)(in_ECX + 0x1d0),(float)fVar5,uVar2,uVar6);
  if (param_2 == 0) {
    iVar3 = FUN_007e1f90();
    if (iVar3 != 0) {
      FUN_007e3510(0,0x14,0,0,0,0,0);
    }
  }
  return;
}


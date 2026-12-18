// rea decompile_all
// name: FUN_00e80b00
// address: 0xe80b00
// body: available
// range: 0xe80b00-0xe80c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e80b00(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *in_ECX;
  undefined4 *puVar7;
  undefined4 *local_4;
  
  iVar3 = param_2;
  iVar5 = 0;
  if (0 < (int)in_ECX[1]) {
    do {
      iVar1 = iVar5 * 4;
      iVar2 = iVar5 * 4;
      iVar5 = iVar5 + 1;
      *(undefined4 *)(*(int *)*in_ECX + iVar2) =
           *(undefined4 *)(*param_1 + *(int *)(*(int *)*in_ECX + iVar1) * 4);
    } while (iVar5 < (int)in_ECX[1]);
  }
  if (param_2 == 0) {
    puVar6 = (undefined4 *)0x0;
    local_4 = in_ECX;
  }
  else {
    local_4 = (undefined4 *)(param_2 * 4);
    puVar6 = (undefined4 *)(**(code **)(PTR_vftable_01b0551c + 0xc))(&local_4);
    param_2 = (int)((int)local_4 + ((int)local_4 >> 0x1f & 3U)) >> 2;
    if (param_2 != 0) goto LAB_00e80b7c;
  }
  param_2 = -0x80000000;
LAB_00e80b7c:
  piVar4 = param_3;
  if (0 < iVar3) {
    puVar7 = puVar6;
    for (iVar5 = iVar3; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
  }
  iVar5 = 0;
  if (0 < param_3[1]) {
    do {
      puVar6[*(int *)(*param_1 + iVar5 * 4)] =
           puVar6[*(int *)(*param_1 + iVar5 * 4)] + *(int *)(*param_3 + iVar5 * 4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_3[1]);
  }
  if ((int)(param_3[2] & 0x3fffffffU) < iVar3) {
    iVar5 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar5 <= iVar3) {
      iVar5 = iVar3;
    }
    FUN_009afb80(&param_1,&PTR_vftable_01b05524,param_3,iVar5,4);
  }
  iVar5 = 0;
  piVar4[1] = iVar3;
  if (0 < iVar3) {
    do {
      *(undefined4 *)(*piVar4 + iVar5 * 4) = puVar6[iVar5];
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
  }
  if (-1 < param_2) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(puVar6,param_2 * 4);
  }
  return;
}


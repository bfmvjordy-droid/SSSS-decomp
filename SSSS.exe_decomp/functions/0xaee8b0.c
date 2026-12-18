// rea decompile_all
// name: FUN_00aee8b0
// address: 0xaee8b0
// body: available
// range: 0xaee8b0-0xaee989 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aee8b0(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  in_ECX[1] = 0xffff0001;
  *in_ECX = hkSkinnedRefMeshShape::vftable;
  if (param_1 != 0) {
    FUN_0060bc10();
  }
  in_ECX[2] = param_1;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  piVar1 = in_ECX + 6;
  *piVar1 = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0x80000000;
  FUN_009bd020(0);
  iVar5 = param_4;
  FUN_00ae73b0(&PTR_vftable_01b05524,param_2,param_4);
  iVar5 = iVar5 * 2;
  iVar3 = in_ECX[7];
  iVar6 = iVar5 + iVar3;
  if ((int)(in_ECX[8] & 0x3fffffff) < iVar6) {
    iVar4 = (in_ECX[8] & 0x3fffffff) * 2;
    if (iVar6 < iVar4) {
      iVar6 = iVar4;
    }
    FUN_009afb80(&param_4,&PTR_vftable_01b05524,piVar1,iVar6,0x10);
  }
  in_ECX[7] = in_ECX[7] + iVar5;
  puVar7 = (undefined4 *)(iVar3 * 0x10 + *piVar1);
  if (0 < iVar5) {
    do {
      *puVar7 = *param_3;
      puVar7[1] = param_3[1];
      puVar7[2] = param_3[2];
      puVar2 = param_3 + 3;
      param_3 = param_3 + 4;
      iVar5 = iVar5 + -1;
      puVar7[3] = *puVar2;
      puVar7 = puVar7 + 4;
    } while (iVar5 != 0);
  }
  return;
}


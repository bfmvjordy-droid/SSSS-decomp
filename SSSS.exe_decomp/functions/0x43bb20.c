// rea decompile_all
// name: FUN_0043bb20
// address: 0x43bb20
// body: available
// range: 0x43bb20-0x43bbf8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0043bb20(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  undefined1 auStackY_b8 [128];
  undefined **local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  puStack_10 = &LAB_00f21318;
  local_14 = ExceptionList;
  uVar4 = DAT_01ed6da0 ^ (uint)(auStackY_b8 + 0x88);
  ExceptionList = &local_14;
  iVar5 = *in_ECX;
  if (iVar5 != 0) {
    in_ECX[1] = **(int **)(iVar5 + 0x2c);
    in_ECX[2] = (int)param_1;
    if (param_1 != (int *)0x0) {
      iVar1 = *param_1;
      in_ECX[3] = iVar1;
      if ((((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 0x10), in_ECX[4] = iVar2, iVar2 != 0)) &&
          (iVar1 = *(int *)(iVar1 + 0x18), in_ECX[5] = iVar1, iVar1 != 0)) &&
         (iVar1 = param_1[8], in_ECX[6] = iVar1, iVar1 != 0)) {
        local_1c = *(undefined4 *)(iVar5 + 0xc);
        local_20 = &PTR_LAB_01a7ef84;
        local_c = 0;
        iVar5 = FUN_0049f620(&local_20);
        local_c = 0xffffffff;
        in_ECX[7] = iVar5;
        uVar3 = *(uint *)(in_ECX[2] + 0x18);
        uVar6 = 0;
        local_20 = &PTR_LAB_01a7ed90;
        if (uVar3 != 0) {
          do {
            FUN_0043bc00(uVar4);
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar3);
        }
      }
    }
  }
  ExceptionList = local_14;
  return 0;
}


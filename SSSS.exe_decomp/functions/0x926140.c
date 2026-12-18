// rea decompile_all
// name: FUN_00926140
// address: 0x926140
// body: available
// range: 0x926140-0x9262b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00926140(int param_1,int param_2,void *param_3,uint param_4,uint *param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  int local_c;
  
  iVar3 = DAT_01ffd244;
  if (param_5 == (uint *)0x0) {
    return 1;
  }
  *param_5 = 0;
  if (iVar3 < 1) {
    return 5;
  }
  if (0xf < param_1 - 1U) {
    return 2;
  }
  uVar5 = ((uint)(param_2 == 0) * 0x628 + 0x71c) * param_1 + 0x130;
  if ((param_3 == (void *)0x0) || (param_4 < uVar5)) {
    return 7;
  }
  memset(param_3,0,uVar5);
  piVar1 = (int *)((int)param_3 + 7U & 0xfffffff8);
  piVar6 = piVar1 + 0x32;
  local_c = 0;
  if (0 < param_1) {
    puVar7 = (uint *)(piVar1 + 0x15);
    do {
      uVar2 = (int)piVar6 + 7U & 0xfffffff8;
      *puVar7 = uVar2;
      piVar6 = (int *)(uVar2 + 0x514);
      if (param_2 == 0) {
        uVar4 = FUN_009291d0(piVar6,0x628);
        *(undefined4 *)(*puVar7 + 0x508) = uVar4;
        piVar6 = (int *)(uVar2 + 0xb3c);
        if (*(int *)(*puVar7 + 0x508) == 0) {
          FUN_009246b0(piVar1);
          return 7;
        }
      }
      local_c = local_c + 1;
      puVar7 = puVar7 + 1;
    } while (local_c < param_1);
  }
  if (uVar5 < (uint)((int)piVar6 - (int)param_3)) {
    return 8;
  }
  uVar5 = (uVar5 - (int)piVar6) + (int)param_3;
  if (uVar5 < param_1 * 0x200 + 0x60U) {
    return 7;
  }
  piVar1[0x29] = (int)piVar6;
  piVar1[0x2a] = uVar5;
  *piVar1 = param_1;
  FUN_00924750(piVar1);
  *param_5 = (uint)piVar1;
  return 0;
}


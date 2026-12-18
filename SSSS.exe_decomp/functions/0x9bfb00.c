// rea decompile_all
// name: FUN_009bfb00
// address: 0x9bfb00
// body: available
// range: 0x9bfb00-0x9bfc0a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009bfb00(int param_1,int param_2,int param_3,int param_4,float param_5)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  LPVOID pvVar6;
  int iVar7;
  int iVar8;
  int local_8;
  
  iVar4 = param_4;
  iVar8 = param_3;
  if (0xb < param_3) {
    iVar8 = 0xb;
  }
  param_3 = 0;
  local_8 = 0;
  if (0 < *(int *)(param_2 + 100)) {
    fVar2 = 1.0 - param_5;
    do {
      iVar1 = *(int *)(*(int *)(param_2 + 0x60) + local_8 * 4);
      cVar5 = FUN_009bec30(*(undefined4 *)(iVar1 + 0x7c),&param_3);
      iVar3 = param_3;
      if (cVar5 == '\0') {
        pvVar6 = TlsGetValue(DAT_022a13a8);
        iVar7 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x90);
        if (iVar7 == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = FUN_009bf8f0(param_1,*(undefined4 *)(iVar1 + 0x7c),*(undefined2 *)(iVar1 + 0x88));
        }
      }
      else {
        iVar7 = *(int *)(*(int *)(param_1 + 0x60) + param_3 * 4);
      }
      *(float *)(iVar7 + iVar8 * 4) =
           *(float *)(iVar1 + iVar4 * 4) * fVar2 + *(float *)(iVar7 + iVar8 * 4);
      *(undefined4 *)(iVar7 + 0x30 + iVar8 * 4) = *(undefined4 *)(iVar1 + 0x30 + iVar4 * 4);
      FUN_009bfb00(iVar7,iVar1,iVar8,iVar4,param_5);
      if (iVar3 < *(int *)(param_2 + 100) + -1) {
        param_3 = iVar3 + 1;
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(param_2 + 100));
  }
  return;
}


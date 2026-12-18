// rea decompile_all
// name: FUN_00c0ce70
// address: 0xc0ce70
// body: available
// range: 0xc0ce70-0xc0cf32 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c0ce70(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_EAX;
  int iVar3;
  LPVOID pvVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  float10 fVar8;
  int local_8;
  
  iVar3 = in_EAX - (int)param_1;
  iVar7 = in_ECX - (int)param_1;
  local_8 = 2;
  do {
    if (*(int *)(iVar3 + (int)param_1) == 0) {
      *(undefined4 *)(iVar7 + (int)param_1) = 0;
    }
    else {
      iVar1 = **(int **)*param_1;
      pvVar4 = TlsGetValue(DAT_022a13a8);
      iVar5 = (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 4))(0x40);
      if (iVar5 == 0) {
        uVar6 = 0;
      }
      else {
        fVar8 = (float10)FUN_00bc8f70();
        uVar6 = FUN_00bc7260(iVar1 + 0x20,iVar1 + 0x30,
                             (float)(fVar8 + (float10)*(float *)(iVar1 + 0x10) + (float10)0.002));
      }
      if (param_2 != (undefined4 *)0x0) {
        uVar2 = *(undefined4 *)(*(int *)*param_1 + 8);
        param_2[3] = *(int *)*param_1;
        param_2[2] = uVar2;
      }
      *param_2 = uVar6;
      param_2[1] = 0xffffffff;
      *(undefined4 *)(iVar7 + (int)param_1) = *(undefined4 *)*param_1;
      *(undefined4 **)*param_1 = param_2;
    }
    param_2 = param_2 + 4;
    param_1 = param_1 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}


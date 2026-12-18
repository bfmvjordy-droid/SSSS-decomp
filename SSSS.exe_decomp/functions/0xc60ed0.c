// rea decompile_all
// name: FUN_00c60ed0
// address: 0xc60ed0
// body: available
// range: 0xc60ed0-0xc61056 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00c60ed0(int param_1,int param_2,int *param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int iVar5;
  int iVar6;
  undefined1 *local_30a0;
  undefined4 local_309c;
  undefined1 local_3090 [12320];
  float local_70;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xc60ee0;
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtNarrowPhaseTOI";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  iVar6 = 0;
  if (0 < param_2) {
    do {
      iVar2 = *(int *)(param_1 + iVar6 * 4);
      local_50 = 0;
      local_4c = 0;
      local_70 = 3.40282e+38;
      local_30a0 = local_3090;
      local_309c = param_4;
      local_20 = 0;
      if (param_5 == 0) {
        iVar5 = *(char *)(iVar2 + 0xc) * 0x40 + 0x1ed0 + *param_3;
LAB_00c60fa4:
        param_3[0x18] = iVar5;
      }
      else {
        if (param_5 == 1) {
          iVar5 = *param_3 + 0x1f10;
          goto LAB_00c60fa4;
        }
        if (param_5 == 2) {
          param_3[0x18] = *param_3 + 0x2090;
          if (*(char *)(iVar2 + 0xc) == '\x06') {
            param_3[0x18] = *param_3 + 0x2050;
          }
        }
      }
      param_3[6] = *(int *)(*(char *)(iVar2 + 0xc) * 0x40 + 0x1ee0 + *param_3);
      FUN_00c2bef0(iVar2,param_3,&local_30a0,*(undefined4 *)(iVar2 + 8));
      if (local_30a0 != local_3090) {
        (**(code **)(**(int **)(iVar2 + 8) + 0x1c))
                  (*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),param_3,&local_30a0);
      }
      if (local_70 != 3.40282e+38) {
        FUN_00c60350(&local_30a0,iVar2);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_2);
  }
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  return;
}


// rea decompile_all
// name: FUN_00917636
// address: 0x917636
// body: available
// range: 0x917636-0x917782 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00917636(int param_1,uint param_2,uint param_3,int *param_4,uint *param_5,uint *param_6,
                 int *param_7)

{
  uint *puVar1;
  uint uVar2;
  float *pfVar3;
  int *piVar4;
  double dVar5;
  double dVar6;
  uint local_8;
  
  if ((param_3 == 0) && (*(int *)(param_1 + 0x128) == 0)) {
    *(undefined4 *)(param_1 + 0x120) = 0;
    *param_5 = 0;
    *param_6 = 0;
  }
  else {
    if (*(uint *)(param_1 + 0x120) < param_2) {
      *(uint *)(param_1 + 0x120) = param_2;
    }
    if (param_3 < *param_6) {
      uVar2 = *param_6 - param_3;
      param_2 = *(uint *)(param_1 + 0x120);
      if (param_2 != 0) {
        piVar4 = param_7;
        local_8 = param_2;
        do {
          memcpy((void *)*piVar4,*(void **)(((int)param_4 - (int)param_7) + (int)piVar4),param_3 * 4
                );
          memset((void *)(*piVar4 + param_3 * 4),0,uVar2 * 4);
          piVar4 = piVar4 + 1;
          local_8 = local_8 - 1;
        } while (local_8 != 0);
      }
      puVar1 = (uint *)(param_1 + 0x128);
      if (uVar2 < *puVar1) {
        *puVar1 = *puVar1 - uVar2;
      }
      else {
        *puVar1 = 0;
      }
      param_4 = param_7;
      uVar2 = *param_6;
    }
    else {
      *(undefined4 *)(param_1 + 0x128) = 0x100;
      uVar2 = param_3;
    }
    if (param_2 != 0) {
      FUN_0091bebd(param_1 + 0x20,param_1 + 0xa0,param_2,uVar2,param_4,param_7);
      if (param_2 != 0) {
        pfVar3 = (float *)(param_1 + 0xac);
        param_3 = param_2;
        do {
          dVar5 = fabs((double)pfVar3[-1]);
          dVar6 = fabs((double)*pfVar3);
          if ((float)dVar5 < 1e-24) {
            pfVar3[-1] = 0.0;
          }
          if (dVar6 < 1.0000000195414814e-24) {
            *pfVar3 = 0.0;
          }
          pfVar3 = pfVar3 + 4;
          param_3 = param_3 - 1;
        } while (param_3 != 0);
      }
    }
    *param_5 = param_2;
    *param_6 = uVar2;
  }
  return;
}


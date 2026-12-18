// rea decompile_all
// name: FUN_009c9000
// address: 0x9c9000
// body: available
// range: 0x9c9000-0x9c90c8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009c9000(undefined4 param_1,int *param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  undefined1 local_4 [4];
  
  iVar7 = in_ECX[1] + param_3;
  if ((int)(in_ECX[2] & 0x3fffffffU) < iVar7) {
    FUN_009afb80(local_4,param_1);
  }
  if (0 < param_3) {
    iVar6 = (*in_ECX + in_ECX[1] * 8) - (int)param_2;
    do {
      piVar2 = (int *)(iVar6 + (int)param_2);
      if (piVar2 != (int *)0x0) {
        iVar3 = *param_2;
        if ((iVar3 != 0) && (*(short *)(iVar3 + 6) != 0)) {
          puVar1 = (uint *)(iVar3 + 4);
          do {
            uVar4 = *puVar1;
            LOCK();
            if (uVar4 == *puVar1) {
              *puVar1 = (uVar4 + 1 ^ uVar4) & 0xffff ^ uVar4;
              uVar5 = uVar4;
            }
            else {
              uVar5 = *puVar1;
            }
            UNLOCK();
          } while (uVar5 != uVar4);
        }
        *piVar2 = *param_2;
        *(short *)(piVar2 + 1) = (short)param_2[1];
        *(undefined2 *)((int)piVar2 + 6) = *(undefined2 *)((int)param_2 + 6);
      }
      param_2 = param_2 + 2;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  in_ECX[1] = iVar7;
  return;
}


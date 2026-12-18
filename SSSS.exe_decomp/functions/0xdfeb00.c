// rea decompile_all
// name: FUN_00dfeb00
// address: 0xdfeb00
// body: available
// range: 0xdfeb00-0xdfebf9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dfeb00(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int in_ECX;
  uint uVar7;
  int local_c;
  
  piVar1 = (int *)(*(int *)(in_ECX + 8) + param_1 * 0xc);
  local_c = 0;
  if (0 < piVar1[1]) {
    do {
      iVar3 = *(int *)(*(int *)(in_ECX + 0x14) + (*piVar1 + local_c) * 8);
      iVar2 = *(int *)(in_ECX + 0x14) + (*piVar1 + local_c) * 8;
      piVar4 = *(int **)(*(int *)(iVar3 + 0x20) + 0x40 + (param_2 + *(int *)(iVar2 + 4) * 0x14) * 4)
      ;
      if ((piVar4 != (int *)0x0) && (*(short *)((int)piVar4 + 6) != 0)) {
        do {
          uVar5 = piVar4[1];
          uVar7 = (uVar5 - 1 ^ uVar5) & 0xffff ^ uVar5;
          LOCK();
          uVar6 = piVar4[1];
          if (uVar5 == uVar6) {
            piVar4[1] = uVar7;
            uVar6 = uVar5;
          }
          else {
          }
          UNLOCK();
        } while (uVar6 != uVar5);
        if ((uVar7 & 0xffff) == 0) {
          (**(code **)(*piVar4 + 0xc))();
        }
      }
      *(int *)(*(int *)(iVar3 + 0x20) + 0x40 + (param_2 + *(int *)(iVar2 + 4) * 0x14) * 4) = param_3
      ;
      if ((param_3 != 0) && (*(short *)(param_3 + 6) != 0)) {
        do {
          uVar5 = *(uint *)(param_3 + 4);
          LOCK();
          uVar6 = *(uint *)(param_3 + 4);
          if (uVar5 == uVar6) {
            *(uint *)(param_3 + 4) = (uVar5 + 1 ^ uVar5) & 0xffff ^ uVar5;
            uVar6 = uVar5;
          }
          else {
          }
          UNLOCK();
        } while (uVar6 != uVar5);
      }
      local_c = local_c + 1;
    } while (local_c < piVar1[1]);
  }
  return;
}


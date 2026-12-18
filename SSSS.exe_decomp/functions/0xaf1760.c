// rea decompile_all
// name: FUN_00af1760
// address: 0xaf1760
// body: available
// range: 0xaf1760-0xaf187f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00af1760(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int *in_ECX;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *local_c;
  undefined1 local_4 [4];
  
  if ((int)(in_ECX[2] & 0x3fffffffU) < param_1) {
    FUN_009afb80(local_4,&PTR_vftable_01b05524);
  }
  iVar4 = (in_ECX[1] - param_1) + -1;
  if (-1 < iVar4) {
    local_c = (int *)(*in_ECX + param_1 * 4 + iVar4 * 4);
    do {
      piVar5 = (int *)*local_c;
      if ((piVar5 != (int *)0x0) && (*(short *)((int)piVar5 + 6) != 0)) {
        do {
          uVar1 = piVar5[1];
          uVar3 = (uVar1 - 1 ^ uVar1) & 0xffff ^ uVar1;
          LOCK();
          uVar2 = piVar5[1];
          if (uVar1 == uVar2) {
            piVar5[1] = uVar3;
            uVar2 = uVar1;
          }
          else {
          }
          UNLOCK();
        } while (uVar2 != uVar1);
        if ((uVar3 & 0xffff) == 0) {
          (**(code **)(*piVar5 + 0xc))();
        }
      }
      *local_c = 0;
      local_c = local_c + -1;
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  local_c = (int *)(param_1 - in_ECX[1]);
  piVar5 = (int *)(*in_ECX + in_ECX[1] * 4);
  if (0 < (int)local_c) {
    do {
      if (piVar5 != (int *)0x0) {
        iVar4 = *param_2;
        if ((iVar4 != 0) && (*(short *)(iVar4 + 6) != 0)) {
          do {
            uVar1 = *(uint *)(iVar4 + 4);
            LOCK();
            uVar2 = *(uint *)(iVar4 + 4);
            if (uVar1 == uVar2) {
              *(uint *)(iVar4 + 4) = (uVar1 + 1 ^ uVar1) & 0xffff ^ uVar1;
              uVar2 = uVar1;
            }
            else {
            }
            UNLOCK();
          } while (uVar2 != uVar1);
        }
        *piVar5 = *param_2;
      }
      piVar5 = piVar5 + 1;
      local_c = (int *)((int)local_c + -1);
    } while (local_c != (int *)0x0);
  }
  in_ECX[1] = param_1;
  return;
}


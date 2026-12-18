// rea decompile_all
// name: FUN_00e6d5d4
// address: 0xe6d5d4
// body: available
// range: 0xe6d5d4-0xe6d6b2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e6d5d4(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_EDX;
  int local_8;
  
  if ((char)in_EDX[3] == '\x01') {
    *(int *)(param_1 + 0xc) =
         *(int *)(param_1 + 0xc) +
         (((-0x1a - (uint)*(ushort *)(in_EDX + 4)) - (uint)*(ushort *)((int)in_EDX + 0xe)) -
         in_EDX[2]);
  }
  piVar1 = (int *)in_EDX[1];
  piVar2 = (int *)*in_EDX;
  local_8 = 0;
  if (piVar1 != (int *)0x0) {
    local_8 = piVar1[1];
  }
  *(undefined1 *)(in_EDX + 3) = 0;
  if ((piVar2 == (int *)0x0) || (*(char *)(piVar2 + 3) != '\0')) {
    piVar2 = in_EDX;
  }
  else {
    piVar2[1] = (int)piVar1;
    piVar2[2] = piVar2[2] +
                (uint)*(ushort *)(in_EDX + 4) + (uint)*(ushort *)((int)in_EDX + 0xe) + 0x1a +
                in_EDX[2];
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
    }
    if (piVar2[1] == 0) {
      *(int **)(param_1 + 0x14) = piVar2;
    }
  }
  if ((piVar1 != (int *)0x0) && ((char)piVar1[3] == '\0')) {
    piVar2[1] = piVar1[1];
    piVar2[2] = piVar2[2] +
                (uint)*(ushort *)(piVar1 + 4) + (uint)*(ushort *)((int)piVar1 + 0xe) + 0x1a +
                piVar1[2];
    if ((undefined4 *)piVar1[1] != (undefined4 *)0x0) {
      *(undefined4 *)piVar1[1] = piVar2;
    }
    if (piVar2 == in_EDX) {
      if (local_8 == 0) {
        *(int **)(param_1 + 0x14) = in_EDX;
      }
    }
    else if (local_8 == 0) {
      *(int **)(param_1 + 0x14) = piVar2;
    }
    if (*(char *)((int)piVar1 + 0xd) == '\0') {
      *(undefined1 *)((int)piVar2 + 0xd) = 0;
    }
    if (*(int *)((int)piVar1 + 0x12) == 0) {
      *(undefined4 *)((int)piVar2 + 0x12) = 0;
    }
    *(uint *)((*(ushort *)((int)piVar2 + 0xe) + 0x1d + (int)piVar2 & 0xfffffff8) - 4) =
         *(ushort *)((int)piVar2 + 0xe) + 0x1a;
  }
  return;
}


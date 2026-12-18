// rea decompile_all
// name: FUN_00417be0
// address: 0x417be0
// body: available
// range: 0x417be0-0x417cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00417be0(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  LARGE_INTEGER local_18;
  LARGE_INTEGER local_10;
  
  iVar3 = *(int *)(in_ECX + 0x48);
  if (iVar3 == 0) {
    *(undefined4 *)(in_ECX + 0x5c) = 0;
    return;
  }
  QueryPerformanceCounter(&local_10);
  do {
    switch(param_3) {
    case 0:
      if ((*(uint *)(iVar3 + 4) & param_1) != 0) {
        uVar2 = *(uint *)(iVar3 + 8) & param_2;
        goto joined_r0x00417c62;
      }
      break;
    case 1:
      if (((*(uint *)(iVar3 + 4) & param_1) != 0) && ((*(uint *)(iVar3 + 8) & param_2) == param_2))
      goto LAB_00417c64;
      break;
    case 2:
      if (((*(uint *)(iVar3 + 4) & param_1) != 0) && ((*(uint *)(iVar3 + 8) & param_2) == 0))
      goto LAB_00417c64;
      break;
    case 3:
      if (((*(uint *)(iVar3 + 4) & param_1) != 0) && ((*(uint *)(iVar3 + 8) & param_2) != param_2))
      goto LAB_00417c64;
      break;
    case 4:
      uVar2 = *(uint *)(iVar3 + 4) & param_1;
joined_r0x00417c62:
      if (uVar2 != 0) {
LAB_00417c64:
        if (param_4 != 0) {
          if (*(int *)(iVar3 + 0x2c) == 1) {
            *(undefined4 *)(iVar3 + 0x2c) = 2;
          }
          if (*(int *)(iVar3 + 0x2c) == 3) {
            *(undefined4 *)(iVar3 + 0x2c) = 0;
          }
          if ((*(int *)(iVar3 + 0x2c) != 2) && (sVar1 = *(short *)(iVar3 + 0x10), sVar1 != 0)) {
            if (0 < sVar1) {
              *(short *)(iVar3 + 0x10) = sVar1 + -1;
            }
            *(undefined2 *)(iVar3 + 0x12) = *(undefined2 *)(iVar3 + 0x10);
          }
        }
        FUN_00417db0();
      }
    }
    iVar3 = *(int *)(iVar3 + 0x20);
    if (iVar3 == 0) {
      FUN_00417e40();
      QueryPerformanceCounter(&local_18);
      uVar2 = local_18.s.LowPart - local_10.s.LowPart;
      *(uint *)(in_ECX + 0x5c) = uVar2;
      if (*(uint *)(in_ECX + 0x60) < uVar2) {
        *(uint *)(in_ECX + 0x60) = uVar2;
      }
      return;
    }
  } while( true );
}


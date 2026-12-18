// rea decompile_all
// name: FUN_00556240
// address: 0x556240
// body: available
// range: 0x556240-0x5563b0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00556240(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int local_c;
  int local_8;
  
  FUN_00607c90();
  iVar4 = 0;
  iVar5 = 0;
  local_8 = 0;
  local_c = 0;
  iVar2 = FUN_00554220();
  iVar3 = DAT_01ad6f48;
  if (iVar2 - 2U < 3) {
    while (iVar3 != 0x6f) {
      if (((iVar3 == param_1) && (*(int *)((int)&DAT_01ad6f4c + iVar4) == param_2)) &&
         (iVar3 = FUN_00554220(), *(int *)((int)&DAT_01ad6f58 + iVar4) == iVar3)) {
        local_8 = (&DAT_01ad6f50)[iVar5 * 5];
        local_c = (&DAT_01ad6f54)[iVar5 * 5];
        goto LAB_00556321;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar5 * 0x14;
      iVar3 = (&DAT_01ad6f48)[iVar5 * 5];
    }
  }
  iVar4 = 0;
  if (DAT_01ad6f48 != 0x6f) {
    iVar3 = 0;
    iVar5 = DAT_01ad6f48;
    do {
      if (((iVar5 == param_1) && (*(int *)((int)&DAT_01ad6f4c + iVar3) == param_2)) &&
         (*(int *)((int)&DAT_01ad6f58 + iVar3) == 0)) {
        local_8 = (&DAT_01ad6f50)[iVar4 * 5];
        local_c = (&DAT_01ad6f54)[iVar4 * 5];
        break;
      }
      iVar4 = iVar4 + 1;
      iVar5 = (&DAT_01ad6f48)[iVar4 * 5];
      iVar3 = iVar4 * 0x14;
    } while (iVar5 != 0x6f);
  }
LAB_00556321:
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x1c))(1);
  fVar1 = (float)local_8;
  FUN_00541ae0(fVar1);
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x1c))(0);
  FUN_00541ae0(fVar1);
  (**(code **)(**(int **)(in_ECX + 0x194) + 0x1c))(0);
  FUN_00541ae0(fVar1);
  (**(code **)(**(int **)(in_ECX + 0x1d0) + 0x1c))(1);
  FUN_00541ae0((float)local_c);
  return;
}


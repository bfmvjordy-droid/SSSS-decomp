// rea decompile_all
// name: FUN_0051c9d0
// address: 0x51c9d0
// body: available
// range: 0x51c9d0-0x51cb1a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0051c9d0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *in_ECX;
  
  FUN_00607c90();
  do {
    iVar2 = FUN_0051bb50();
    if (iVar2 != 0) {
      in_ECX[8] = 5;
    }
    iVar2 = in_ECX[8];
    switch(iVar2) {
    case 0:
      FUN_00790ea0();
      iVar6 = FUN_00514020();
      in_ECX[0x14] = (iVar6 != 0) + 4;
      in_ECX[8] = 1;
      break;
    case 1:
      cVar1 = FUN_0051be30();
      if (cVar1 == '\0') {
        in_ECX[8] = 2;
      }
      break;
    case 2:
      uVar3 = FUN_0051bf90();
      FUN_00791200(0xffffffff,0xffffffff,uVar3);
      FUN_0051c760(in_ECX[0x14]);
      puVar4 = (undefined4 *)FUN_0051bd00(0);
      piVar5 = (int *)FUN_0051bea0();
      iVar6 = *piVar5;
      if (-1 < iVar6) {
        if (iVar6 < 1) {
          iVar6 = -1;
        }
        FUN_006069a0(in_ECX[0x14],*puVar4,2,iVar6,0);
        piVar5 = (int *)FUN_0051bd20();
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0x10))(param_1,0);
        }
      }
      (**(code **)(*in_ECX + 0x18))();
      in_ECX[8] = 3;
      break;
    case 3:
      iVar6 = (**(code **)(*in_ECX + 0x10))(param_1);
      if (iVar6 == 0) {
        in_ECX[8] = 4;
      }
      else {
        FUN_0051bfb0();
      }
      break;
    case 4:
      FUN_0051c800();
      in_ECX[8] = 5;
    }
  } while (iVar2 != in_ECX[8]);
  return;
}


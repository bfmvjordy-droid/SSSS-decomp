// rea decompile_all
// name: FUN_0090f462
// address: 0x90f462
// body: available
// range: 0x90f462-0x90f573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0090f462(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *unaff_ESI;
  uint local_c;
  
  uVar2 = FUN_008e5f56(*unaff_ESI);
  iVar3 = FUN_009215f1(unaff_ESI[0x10],1);
  if (iVar3 == 0) {
    iVar3 = FUN_009215f1(unaff_ESI[0x10],0);
    if (iVar3 == 0) {
      return 0;
    }
    FUN_00921783(iVar3,0);
    uVar4 = FUN_008e6416(*unaff_ESI,uVar2,param_1,iVar3 + 0x18);
    if (uVar4 < param_1) {
      local_c = 0;
      if (uVar2 != 0) {
        do {
          FUN_0091f259(*(int *)(iVar3 + 0x18 + local_c * 4) + uVar4 * 4,(param_1 - uVar4) * 4);
          local_c = local_c + 1;
        } while (local_c < uVar2);
      }
      uVar4 = param_1;
    }
    if ((code *)unaff_ESI[0x15] != (code *)0x0) {
      (*(code *)unaff_ESI[0x15])(unaff_ESI[0x16],uVar2,uVar4,iVar3 + 0x18);
    }
    if ((code *)unaff_ESI[0x17] != (code *)0x0) {
      (*(code *)unaff_ESI[0x17])(unaff_ESI[0x18],uVar2,uVar4,iVar3 + 0x18);
    }
    FUN_00921783(iVar3,uVar4 << 2);
  }
  uVar2 = *(uint *)(iVar3 + 0x14) >> 2;
  iVar3 = (**(code **)(*(int *)unaff_ESI[1] + 0x38))(((int *)unaff_ESI[1])[1],iVar3);
  if (iVar3 != 0) {
    uVar2 = uVar2 - (*(uint *)(iVar3 + 0x14) >> 2);
    FUN_0092164a(unaff_ESI[0x10],1,iVar3);
  }
  puVar1 = unaff_ESI + 0x12;
  uVar4 = *puVar1;
  *puVar1 = *puVar1 + uVar2;
  unaff_ESI[0x13] = unaff_ESI[0x13] + (uint)CARRY4(uVar4,uVar2);
  return uVar2;
}


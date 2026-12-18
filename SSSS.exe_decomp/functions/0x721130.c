// rea decompile_all
// name: FUN_00721130
// address: 0x721130
// body: available
// range: 0x721130-0x72118c inclusive
// range: 0x721190-0x721262 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00721130(uint param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  short sVar6;
  int in_ECX;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 local_14;
  ushort *local_10;
  int local_c;
  uint local_8;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    return 0;
  }
  piVar1 = (int *)(in_ECX + 0x38);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined2 *)(in_ECX + 5) = 0x100;
  FUN_00720500();
  FUN_00720500();
  FUN_007204c0();
  if (param_1 != 0) {
    local_8 = 0;
    do {
      iVar3 = FUN_0053af50();
      if (iVar3 != 0) {
        do {
          piVar7 = &local_c;
          uVar4 = FUN_0053af50(piVar7);
          iVar3 = FUN_00720a70(in_ECX + 0x24,local_8,uVar4,piVar7);
          if (iVar3 == 0) break;
          if ((-1 < *(short *)(iVar3 + 2)) &&
             (sVar6 = *(short *)(iVar3 + 2) + -1, *(short *)(iVar3 + 2) = sVar6, sVar6 < 0)) {
            uVar4 = FUN_0053af50();
            uVar4 = FUN_00720c60(in_ECX + 0x24,local_8,uVar4);
            FUN_00720510(uVar4);
          }
          local_8 = local_8 + local_c;
          uVar5 = FUN_0053af50();
        } while (uVar5 < local_8);
      }
      do {
        puVar8 = &local_14;
        uVar4 = FUN_0053af50(puVar8);
        local_10 = (ushort *)FUN_00720a30(piVar1,uVar4,puVar8);
        if (*(uint *)(in_ECX + 8) <= (uint)*local_10) break;
        uVar4 = FUN_0053af50();
        cVar2 = FUN_00720ac0(local_10,piVar1,uVar4);
        if (cVar2 != '\0') {
          FUN_00720520(local_14);
        }
        uVar5 = (**(code **)(*piVar1 + 0x14))();
      } while (uVar5 < local_8);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
    } while (*(uint *)(in_ECX + 8) < param_1);
  }
  return 1;
}


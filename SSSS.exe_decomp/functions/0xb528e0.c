// rea decompile_all
// name: FUN_00b528e0
// address: 0xb528e0
// body: available
// range: 0xb528e0-0xb529e4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00b528e0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  int *piVar7;
  
  iVar6 = 0;
  for (puVar1 = *(undefined4 **)(in_ECX + 0xc); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    puVar1[0x10] = 0;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x1c);
  while (puVar1 != (undefined4 *)0x0) {
    iVar2 = puVar1[3];
    *(undefined4 *)(puVar1[2] + 0x40) = DAT_01b055f0;
    iVar3 = puVar1[4];
    puVar1 = (undefined4 *)*puVar1;
    *(undefined4 *)(iVar2 + 0x40) = DAT_01b055f0;
    *(undefined4 *)(iVar3 + 0x40) = DAT_01b055f0;
  }
  piVar7 = *(int **)(in_ECX + 0xc);
  if (piVar7 != (int *)0x0) {
    do {
      piVar4 = (int *)*piVar7;
      if ((float)piVar7[0x10] == 0.0) {
        iVar2 = *piVar7;
        piVar5 = (int *)piVar7[1];
        if (iVar2 != 0) {
          *(int **)(iVar2 + 4) = piVar5;
        }
        if (piVar5 == (int *)0x0) {
          *(int *)(in_ECX + 0xc) = iVar2;
        }
        else {
          *piVar5 = iVar2;
        }
        *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -1;
        iVar2 = piVar7[0x18];
        piVar7 = (int *)(iVar2 + 0xe0c);
        *piVar7 = *piVar7 + -1;
        if (*piVar7 == 0) {
          if (*(int *)(iVar2 + 0xe04) == 0) {
            *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(iVar2 + 0xe08);
          }
          else {
            *(undefined4 *)(*(int *)(iVar2 + 0xe04) + 0xe08) = *(undefined4 *)(iVar2 + 0xe08);
          }
          if (*(int *)(iVar2 + 0xe08) != 0) {
            *(undefined4 *)(*(int *)(iVar2 + 0xe08) + 0xe04) = *(undefined4 *)(iVar2 + 0xe04);
          }
          (**(code **)(PTR_vftable_01b05524 + 8))(iVar2,0xe10);
        }
        iVar6 = iVar6 + 1;
      }
      piVar7 = piVar4;
    } while (piVar4 != (int *)0x0);
    if (iVar6 != 0) {
      FUN_00b51e40();
      return iVar6;
    }
  }
  return 0;
}


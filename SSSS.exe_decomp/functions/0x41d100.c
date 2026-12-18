// rea decompile_all
// name: FUN_0041d100
// address: 0x41d100
// body: available
// range: 0x41d100-0x41d1bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0041d100(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  
  iVar8 = 0;
  FUN_00404ad0();
  uVar4 = _DAT_026b6354;
  puVar7 = &DAT_026b62f0;
  do {
    iVar6 = (**(code **)(*(int *)*puVar7 + 0xc))(uVar4);
    puVar3 = DAT_026b630c;
    if ((iVar6 != 0) && (iVar8 == 0)) {
      iVar8 = iVar6;
    }
    puVar7 = puVar7 + 1;
  } while ((int)puVar7 < 0x26b6308);
  puVar7 = (undefined4 *)*DAT_026b630c;
  while (puVar7 != puVar3) {
    FUN_0048f580(puVar7[10],uVar4);
    if (*(char *)((int)puVar7 + 0x2d) == '\0') {
      puVar2 = (undefined4 *)puVar7[2];
      if (*(char *)((int)puVar2 + 0x2d) == '\0') {
        cVar1 = *(char *)((int)*puVar2 + 0x2d);
        puVar7 = puVar2;
        puVar2 = (undefined4 *)*puVar2;
        while (cVar1 == '\0') {
          cVar1 = *(char *)((int)*puVar2 + 0x2d);
          puVar7 = puVar2;
          puVar2 = (undefined4 *)*puVar2;
        }
      }
      else {
        cVar1 = *(char *)((int)puVar7[1] + 0x2d);
        puVar5 = (undefined4 *)puVar7[1];
        puVar2 = puVar7;
        while ((puVar7 = puVar5, cVar1 == '\0' && (puVar2 == (undefined4 *)puVar7[2]))) {
          cVar1 = *(char *)((int)puVar7[1] + 0x2d);
          puVar5 = (undefined4 *)puVar7[1];
          puVar2 = puVar7;
        }
      }
    }
  }
  FUN_00492b10(&DAT_026b6318);
  return iVar6;
}


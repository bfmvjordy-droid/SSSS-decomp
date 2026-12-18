// rea decompile_all
// name: FUN_0041cfc0
// address: 0x41cfc0
// body: available
// range: 0x41cfc0-0x41d0fc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041cfc0(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  
  FUN_0041fae0(*(undefined4 *)(DAT_026b6360 + 4));
  *(int *)(DAT_026b6360 + 4) = DAT_026b6360;
  *(int *)DAT_026b6360 = DAT_026b6360;
  *(int *)(DAT_026b6360 + 8) = DAT_026b6360;
  _DAT_026b6364 = 0;
  piVar7 = (int *)*DAT_026b631c;
  piVar6 = DAT_026b631c;
  if (piVar7 != DAT_026b631c) {
    do {
      if ((undefined4 *)piVar7[2] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)piVar7[2])(1);
        piVar6 = DAT_026b631c;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != piVar6);
  }
  FUN_0041ed60(&DAT_026b631c);
  puVar4 = DAT_026b630c;
  puVar2 = (undefined4 *)*DAT_026b630c;
  while (puVar2 != puVar4) {
    if ((undefined4 *)puVar2[10] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)puVar2[10])(1);
    }
    if (*(char *)((int)puVar2 + 0x2d) == '\0') {
      puVar3 = (undefined4 *)puVar2[2];
      if (*(char *)((int)puVar3 + 0x2d) == '\0') {
        cVar1 = *(char *)((int)*puVar3 + 0x2d);
        puVar2 = puVar3;
        puVar3 = (undefined4 *)*puVar3;
        while (cVar1 == '\0') {
          cVar1 = *(char *)((int)*puVar3 + 0x2d);
          puVar2 = puVar3;
          puVar3 = (undefined4 *)*puVar3;
        }
      }
      else {
        cVar1 = *(char *)((int)puVar2[1] + 0x2d);
        puVar5 = (undefined4 *)puVar2[1];
        puVar3 = puVar2;
        while ((puVar2 = puVar5, cVar1 == '\0' && (puVar3 == (undefined4 *)puVar2[2]))) {
          cVar1 = *(char *)((int)puVar2[1] + 0x2d);
          puVar5 = (undefined4 *)puVar2[1];
          puVar3 = puVar2;
        }
      }
    }
  }
  FUN_0041e5d0(DAT_026b630c[1]);
  DAT_026b630c[1] = DAT_026b630c;
  *DAT_026b630c = DAT_026b630c;
  DAT_026b630c[2] = DAT_026b630c;
  _DAT_026b6310 = 0;
  piVar7 = &DAT_026b62f0;
  do {
    piVar6 = (int *)*piVar7;
    if (piVar6 != (int *)piVar7[0x20]) {
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))();
        if ((undefined4 *)*piVar7 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar7)(1);
        }
      }
      *piVar7 = piVar7[0x20];
    }
    piVar7 = piVar7 + 1;
  } while ((int)piVar7 < 0x26b6308);
  return;
}


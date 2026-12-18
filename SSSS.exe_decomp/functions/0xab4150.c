// rea decompile_all
// name: FUN_00ab4150
// address: 0xab4150
// body: available
// range: 0xab4150-0xab420c inclusive
// range: 0xab4210-0xab4274 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab4150(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined1 local_2d;
  undefined1 local_2c [20];
  undefined4 local_18;
  undefined *local_14;
  
  FUN_00e737c0(param_2,"childShapes");
  FUN_00e737c0(param_1,"childInfo");
  pcVar1 = (char *)FUN_00e73800(&local_2d);
  if ((*pcVar1 != '\0') && (pcVar1 = (char *)FUN_00e73800(&local_2d), *pcVar1 != '\0')) {
    piVar2 = (int *)FUN_00e73810();
    piVar3 = (int *)FUN_00e73810();
    piVar8 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      *piVar3 = 0;
      piVar3[1] = 0;
      piVar3[2] = -0x80000000;
      piVar8 = piVar3;
    }
    iVar5 = piVar2[1];
    if ((int)(piVar8[2] & 0x3fffffffU) < iVar5) {
      iVar4 = (piVar8[2] & 0x3fffffffU) * 2;
      if (iVar4 <= iVar5) {
        iVar4 = iVar5;
      }
      FUN_009afb80(local_2c,&PTR_vftable_01b05524,piVar8,iVar4,4);
    }
    piVar8[1] = iVar5;
    iVar5 = 0;
    if (0 < piVar2[1]) {
      do {
        *(undefined4 *)(*piVar8 + iVar5 * 4) = *(undefined4 *)(*piVar2 + iVar5 * 8);
        iVar5 = iVar5 + 1;
      } while (iVar5 < piVar2[1]);
    }
    local_14 = &DAT_02441f34;
    local_18 = *(undefined4 *)*piVar2;
    FUN_00e737c0(param_2,"radius");
    FUN_00e737c0(&local_18,"radius");
    puVar6 = (undefined4 *)FUN_00e73870(0);
    puVar7 = (undefined4 *)FUN_00e73870(0);
    *puVar7 = *puVar6;
  }
  return;
}


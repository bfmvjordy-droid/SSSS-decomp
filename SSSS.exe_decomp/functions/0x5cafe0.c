// rea decompile_all
// name: FUN_005cafe0
// address: 0x5cafe0
// body: available
// range: 0x5cafe0-0x5cb19b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005cafe0(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int local_138 [72];
  undefined1 local_18 [4];
  uint local_14;
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  switch(*(undefined4 *)(in_ECX + 0x3e0)) {
  case 0:
    puVar4 = (undefined4 *)(in_ECX + 0x1e8);
    iVar6 = 8;
    do {
      (**(code **)(*(int *)*puVar4 + 0x1c))(1);
      FUN_00540c90(0,0x40800000,0);
      puVar4 = puVar4 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    *(undefined4 *)(in_ECX + 0x3e0) = 1;
  case 1:
    cVar1 = FUN_00509f80();
    if (cVar1 != '\0') {
      *(undefined4 *)(in_ECX + 0x3e0) = 2;
switchD_005caffd_caseD_2:
      local_8 = local_138;
      local_c = 8;
      do {
        FUN_00722050();
        uVar2 = FUN_00721f10();
        local_14 = FUN_005c1bb0();
        local_14 = uVar2 % local_14;
        piVar3 = (int *)FUN_005c2e50(local_14);
        piVar5 = local_8;
        for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar5 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar5 = piVar5 + 1;
        }
        FUN_005c51b0(&local_10);
        FUN_005c8aa0(local_14);
        FUN_005cad80(local_18,local_10);
        local_8 = local_8 + 9;
        local_c = local_c + -1;
      } while (local_c != 0);
      iVar6 = 0;
      piVar3 = local_138;
      local_c = 0;
      do {
        *piVar3 = iVar6;
        FUN_005caf40(piVar3);
        iVar6 = iVar6 + 1;
        piVar3 = piVar3 + 9;
      } while (iVar6 < 8);
      FUN_005ca390();
      puVar4 = (undefined4 *)(in_ECX + 0x1e8);
      iVar6 = 8;
      do {
        (**(code **)(*(int *)*puVar4 + 0x1c))(1);
        FUN_00540c90(0x42c80000,0x42d00000,0);
        puVar4 = puVar4 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      *(undefined4 *)(in_ECX + 0x3e0) = 3;
      goto switchD_005caffd_caseD_3;
    }
    break;
  case 2:
    goto switchD_005caffd_caseD_2;
  case 3:
switchD_005caffd_caseD_3:
    puVar4 = (undefined4 *)(in_ECX + 0x1e8);
    cVar1 = FUN_00509f80();
    if (cVar1 != '\0') {
      iVar6 = 8;
      do {
        (**(code **)(*(int *)*puVar4 + 0x1c))(0);
        puVar4 = puVar4 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      *(undefined4 *)(in_ECX + 0x3dc) = 1;
      *(undefined4 *)(in_ECX + 0x3e0) = 0;
    }
    break;
  default:
    break;
  }
  return;
}


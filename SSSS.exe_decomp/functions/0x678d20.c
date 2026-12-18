// rea decompile_all
// name: FUN_00678d20
// address: 0x678d20
// body: available
// range: 0x678d20-0x678e9c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00678d20(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined8 uVar5;
  undefined8 uVar6;
  
  switch(*(undefined1 *)(in_ECX + 10)) {
  case 0:
    iVar3 = FUN_00678b50();
    if (iVar3 != 0) {
      *(undefined1 *)(in_ECX + 10) = 1;
      goto switchD_00678d38_caseD_1;
    }
LAB_00678e8d:
    FUN_00678090(1);
    break;
  case 1:
switchD_00678d38_caseD_1:
    if (*(int *)(in_ECX + 0xc) == 1) goto LAB_00678e8d;
    if (*(int *)(in_ECX + 0x3068) == 0) {
      uVar5 = FUN_006780e0(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c));
      piVar1 = (int *)SteamUserStats();
      uVar5 = (**(code **)(*piVar1 + 0x70))(uVar5,1,0,0);
      FUN_00678390(uVar5,in_ECX,FUN_00678c30);
      *(int *)(in_ECX + 0x3068) = *(int *)(in_ECX + 0x3068) + 1;
      *(undefined1 *)(in_ECX + 10) = 3;
      goto switchD_00678d38_caseD_3;
    }
    break;
  case 2:
    break;
  case 3:
switchD_00678d38_caseD_3:
    if (*(int *)(in_ECX + 0x3068) == 0) {
      if (*(undefined4 **)(in_ECX + 0x34) != (undefined4 *)0x0) {
        **(undefined4 **)(in_ECX + 0x34) = 1;
      }
      if (*(int *)(*(int *)(in_ECX + 0x28) + 0x68) != 2) {
        FUN_006780b0(5);
      }
      uVar5 = FUN_006780e0(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c));
      piVar1 = (int *)SteamUserStats();
      iVar3 = *(int *)(in_ECX + 0x2c);
      iVar2 = (**(code **)(*piVar1 + 100))(uVar5);
      if ((iVar2 <= iVar3) ||
         (iVar3 = **(int **)(in_ECX + 0x28) - iVar3 / 2, *(int *)(in_ECX + 0x20) = iVar3, iVar3 < 0)
         ) {
        *(undefined4 *)(in_ECX + 0x20) = 0;
      }
      piVar1 = (int *)SteamUserStats();
      uVar6 = (**(code **)(*piVar1 + 0x70))
                        (uVar5,0,*(int *)(in_ECX + 0x20),
                         *(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x20));
      FUN_00678390(uVar6,in_ECX,FUN_00678c30);
      if (*(int *)(in_ECX + 0x30) != 0) {
        piVar1 = (int *)SteamUserStats();
        uVar4 = (**(code **)(*piVar1 + 100))(uVar5);
        **(undefined4 **)(in_ECX + 0x30) = uVar4;
      }
      *(int *)(in_ECX + 0x3068) = *(int *)(in_ECX + 0x3068) + 1;
      *(undefined1 *)(in_ECX + 10) = 4;
      goto switchD_00678d38_caseD_4;
    }
    break;
  case 4:
switchD_00678d38_caseD_4:
    if ((*(int *)(in_ECX + 0xc) == 1) || (*(int *)(in_ECX + 0x3068) == 0)) goto LAB_00678e8d;
    break;
  default:
    goto switchD_00678d38_default;
  }
switchD_00678d38_default:
  return;
}


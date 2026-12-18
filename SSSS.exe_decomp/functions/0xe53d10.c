// rea decompile_all
// name: FUN_00e53d10
// address: 0xe53d10
// body: available
// range: 0xe53d10-0xe53e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00e53d10(uint param_1,int *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 unaff_retaddr;
  
  if (*(int *)(in_ECX + 8) == 0) {
    return 0;
  }
  uVar1 = FUN_009ddf50(*(int *)(in_ECX + 8),0);
  if (param_1 != 0) {
    piVar6 = *(int **)(in_ECX + 0x2c);
    uVar1 = (**(code **)(*piVar6 + 0x14))(uVar1);
    (**(code **)(*piVar6 + 0x14))(unaff_retaddr);
    pcVar2 = (char *)FUN_009bd570(&param_1,uVar1);
    if (*pcVar2 == '\0') {
      return 0;
    }
  }
  iVar3 = FUN_00e53a70();
  if ((iVar3 == 0) && (param_2 != (int *)0x0)) {
    param_1 = param_1 & 0xffffff00;
    iVar3 = FUN_00ae0030();
    if (iVar3 <= *(int *)(in_ECX + 0x18)) {
      do {
        uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x10) + 4 + iVar3 * 8);
        iVar4 = (**(code **)(*param_2 + 0x14))
                          (*(undefined4 *)(*(int *)(in_ECX + 0x10) + iVar3 * 8),uVar1);
        if (iVar4 == 0) {
          param_1 = CONCAT31(param_1._1_3_,1);
        }
        else {
          FUN_009dd210(uVar1,iVar4);
        }
        iVar4 = *(int *)(in_ECX + 0x18);
        iVar3 = iVar3 + 1;
        if (iVar3 <= iVar4) {
          piVar6 = (int *)(*(int *)(in_ECX + 0x10) + iVar3 * 8);
          do {
            if (*piVar6 != -1) break;
            iVar3 = iVar3 + 1;
            piVar6 = piVar6 + 2;
          } while (iVar3 <= iVar4);
        }
      } while (iVar3 <= iVar4);
      if ((char)param_1 != '\0') {
        return 0;
      }
    }
    puVar7 = *(undefined4 **)(in_ECX + 100);
    if (puVar7 < puVar7 + *(int *)(in_ECX + 0x68) * 2) {
      do {
        uVar1 = *puVar7;
        puVar5 = (undefined4 *)FUN_009bdb90("hk.PostFinish");
        (**(code **)*puVar5)(uVar1);
        puVar7 = puVar7 + 2;
      } while (puVar7 < (undefined4 *)(*(int *)(in_ECX + 100) + *(int *)(in_ECX + 0x68) * 8));
    }
  }
  return *(undefined4 *)(in_ECX + 8);
}


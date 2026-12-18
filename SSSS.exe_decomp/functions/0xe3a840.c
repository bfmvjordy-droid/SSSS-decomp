// rea decompile_all
// name: FUN_00e3a840
// address: 0xe3a840
// body: available
// range: 0xe3a840-0xe3a93b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00e3a840(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int in_ECX;
  int *piVar7;
  undefined1 local_d;
  int *local_c;
  int local_8;
  int local_4;
  
  local_4 = in_ECX;
  iVar3 = FUN_00e3a260();
  local_c = (int *)(in_ECX + 0x44);
  iVar4 = FUN_00e822e0(iVar3);
  local_8 = *(int *)(in_ECX + 0x4c);
  if (local_8 < iVar4) {
LAB_00e3a8da:
    puVar6 = *(undefined4 **)(in_ECX + 0x50);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = *(undefined4 **)(in_ECX + 0x70);
      if (puVar6 < *(undefined4 **)(in_ECX + 0x74)) {
        *(int *)(in_ECX + 0x84) = *(int *)(in_ECX + 0x84) + -1;
        *(int *)(in_ECX + 0x70) = *(int *)(in_ECX + 0x54) + (int)puVar6;
      }
      else {
        puVar6 = (undefined4 *)FUN_009e4130();
      }
    }
    else {
      *(int *)(in_ECX + 0x84) = *(int *)(in_ECX + 0x84) + -1;
      *(undefined4 *)(in_ECX + 0x50) = *puVar6;
    }
    *puVar6 = *param_1;
    puVar6[1] = param_1[1];
    puVar6[2] = param_1[2];
    FUN_00e82270(iVar3,puVar6);
    return puVar6;
  }
  iVar1 = *local_c;
LAB_00e3a880:
  puVar6 = *(undefined4 **)(iVar1 + 4 + iVar4 * 8);
  pcVar5 = (char *)FUN_00e3a280(&local_d,puVar6);
  if (*pcVar5 != '\0') {
    return puVar6;
  }
  iVar4 = iVar4 + 1;
  iVar2 = local_c[2];
  do {
    if (iVar4 <= iVar2) {
      piVar7 = (int *)(iVar1 + iVar4 * 8);
      do {
        if (*piVar7 == -1) {
          iVar4 = iVar2 + 1;
LAB_00e3a8ca:
          if (iVar4 <= local_8) goto LAB_00e3a880;
          in_ECX = local_4;
          goto LAB_00e3a8da;
        }
        if (*piVar7 == iVar3) goto LAB_00e3a8ca;
        iVar4 = iVar4 + 1;
        piVar7 = piVar7 + 2;
      } while (iVar4 <= iVar2);
    }
    iVar4 = 0;
  } while( true );
}


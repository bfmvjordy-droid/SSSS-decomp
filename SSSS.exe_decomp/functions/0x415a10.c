// rea decompile_all
// name: FUN_00415a10
// address: 0x415a10
// body: available
// range: 0x415a10-0x415b98 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00415a10(int param_1)

{
  int *piVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  undefined **local_34;
  char local_2c [36];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_2c + 0x28);
  FUN_004042f0(0x131);
  local_34 = &PTR_s_SimpleDif_PS_01a6ef40;
  do {
    pcVar6 = *local_34;
    puVar2 = local_34[1];
    if (DAT_026b5e20 == 0) {
      puVar4 = (undefined4 *)0x0;
      puVar5 = malloc(0x50);
      if (puVar5 != (undefined4 *)0x0) {
        iVar7 = ((int)puVar5 + 0x1fU & 0xfffffff0) - (int)(puVar5 + 4);
        puVar4 = (undefined4 *)(iVar7 + 0x10 + (int)puVar5);
        *puVar5 = 0xffffffd0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = iVar7;
        puVar4[-1] = iVar7;
      }
    }
    else {
      puVar4 = (undefined4 *)(*DAT_026b62ec)(0x30,0x10,0,0xffffffff,0);
    }
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = &PTR_FUN_01a7e998;
      puVar4[1] = 0;
    }
    local_2c[0] = '\0';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = '\0';
    local_2c[5] = '\0';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_2c[8] = '\0';
    local_2c[9] = '\0';
    local_2c[10] = '\0';
    local_2c[0xb] = '\0';
    local_2c[0xc] = '\0';
    local_2c[0xd] = '\0';
    local_2c[0xe] = '\0';
    local_2c[0xf] = '\0';
    local_2c[0x10] = '\0';
    local_2c[0x11] = '\0';
    local_2c[0x12] = '\0';
    local_2c[0x13] = '\0';
    local_2c[0x14] = '\0';
    local_2c[0x15] = '\0';
    local_2c[0x16] = '\0';
    local_2c[0x17] = '\0';
    local_2c[0x18] = '\0';
    local_2c[0x19] = '\0';
    local_2c[0x1a] = '\0';
    local_2c[0x1b] = '\0';
    local_2c[0x1c] = '\0';
    local_2c[0x1d] = '\0';
    local_2c[0x1e] = '\0';
    local_2c[0x1f] = '\0';
    local_2c[0x20] = 0;
    strncpy(local_2c,pcVar6,0x20);
    pcVar6 = strchr(local_2c,0x2e);
    if (pcVar6 != (char *)0x0) {
      *pcVar6 = '\0';
    }
    strncpy((char *)(puVar4 + 2),local_2c,0x20);
    *(undefined1 *)((int)puVar4 + 0x27) = 0;
    iVar7 = FUN_00412980();
    piVar1 = puVar4 + 1;
    iVar7 = (**(code **)(**(int **)(iVar7 + 4) + 0x1a8))(*(int **)(iVar7 + 4),puVar2,piVar1);
    if (iVar7 == 1) {
      piVar3 = (int *)*piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))(piVar3);
        *piVar1 = 0;
      }
      (**(code **)*puVar4)();
    }
    else {
      if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 8)) {
        FUN_004042f0(*(int *)(param_1 + 8) * 2);
      }
      *(undefined4 **)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0xc) * 4) = puVar4;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    }
    local_34 = local_34 + 3;
  } while ((int)local_34 < 0x1a6fd8c);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
  __security_check_cookie(local_8 ^ (uint)(local_2c + 0x28));
  return;
}


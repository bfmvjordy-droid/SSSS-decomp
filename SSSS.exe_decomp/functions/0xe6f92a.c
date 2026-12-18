// rea decompile_all
// name: FUN_00e6f92a
// address: 0xe6f92a
// body: available
// range: 0xe6f92a-0xe6fca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e6f92a(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  char **ppcVar6;
  undefined1 local_68 [8];
  undefined1 local_60 [8];
  int *local_58;
  char *local_54;
  uint local_50;
  undefined4 local_4c;
  char *local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  char *local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  byte local_20;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_60 + 0x5c);
  local_38 = *(undefined4 *)(param_1 + 0xc);
  local_40 = *(int *)(param_1 + 8);
  local_4c = *(undefined4 *)(param_1 + 0x14);
  local_58 = *(int **)(param_1 + 0x10);
  if (*(char *)(param_1 + 7) == '\x01') {
    piVar5 = local_58 + local_40 * 3;
    FUN_00e70437(*piVar5,1,0xffffffff,&local_34);
    while (local_30 != 0) {
      FUN_00e70468(*piVar5,0,&local_34);
      FUN_00e70437(*piVar5,1,0xffffffff,&local_34);
    }
    local_40 = local_40 + 1;
  }
  do {
    FUN_00e70437(local_4c,1,0xffffffff,&local_34);
    if (local_30 == 0) {
      if (*(char *)(param_1 + 5) != '\x02') goto LAB_00e6fc1f;
      *(undefined1 *)(param_1 + 5) = 3;
      goto LAB_00e6fc99;
    }
    local_3c = 0;
    if (0 < local_40) {
      piVar5 = local_58;
      do {
        if (*piVar5 != 0) {
          FUN_00e70437(*piVar5,0,0xffffffff,&local_54);
          if (local_34 == local_54) {
            uVar2 = local_30;
            if (local_50 <= local_30) {
              uVar2 = local_50;
            }
            FUN_00e70492(&local_34,uVar2,&local_34,local_60);
            FUN_00e70492(&local_54,uVar2,&local_54,local_68);
            FUN_00e70468(local_38,0,&local_34);
            FUN_00e70451(local_4c,1,local_60);
            FUN_00e70451(local_58[local_3c * 3],0,local_68);
            break;
          }
          FUN_00e70451(*piVar5,0,&local_54);
        }
        local_3c = local_3c + 1;
        piVar5 = piVar5 + 3;
      } while (local_3c < local_40);
    }
  } while (local_3c != local_40);
  FUN_00e70451(local_4c,1,&local_34);
LAB_00e6fc1f:
  do {
    iVar4 = FUN_00e7047f(local_38,1);
    FUN_00e70437(local_38,1,0x7fffffff,&local_34);
    if (local_30 == 0) {
      if (*(char *)(param_1 + 6) == '\x01') {
        *(undefined1 *)(param_1 + 5) = 2;
      }
      goto LAB_00e6fc99;
    }
    iVar4 = iVar4 - local_30;
    if (*local_34 != '\0') break;
    FUN_00e70451(local_38,1,&local_34);
    FUN_00e6f57f(param_1);
  } while( true );
  local_44 = 0;
  local_48 = (char *)0x0;
  iVar1 = FUN_00e6f09b(local_34,local_30,&local_2c);
  if (iVar1 == 0) goto LAB_00e6fc89;
  uVar2 = local_28 + 8;
  if (local_30 < uVar2) {
    if (iVar4 < 1) goto LAB_00e6fc89;
    FUN_00e70437(local_38,1,0x7fffffff,&local_48);
    if (local_44 + local_30 < local_28 + 8U) {
      FUN_00e70451(local_38,1,&local_48);
      FUN_00e70451(local_38,1,&local_34);
      goto LAB_00e6fc99;
    }
    ppcVar6 = &local_48;
    uVar2 = (local_28 - local_30) + 8;
  }
  else {
    ppcVar6 = &local_34;
  }
  FUN_00e70492(ppcVar6,uVar2,ppcVar6,&local_54);
  FUN_00e70451(local_38,1,&local_54);
  piVar5 = local_58;
  local_3c = 0;
  if (0 < local_40) {
    puVar3 = (uint *)(local_58 + 2);
    do {
      if (((puVar3[-2] != 0) && ((puVar3[-1] == 0 || (puVar3[-1] == local_2c)))) &&
         ((*puVar3 == 0xffffffff || (*puVar3 == (uint)local_20)))) {
        iVar4 = FUN_00e6fe5c(local_4c);
        if (iVar4 < 3) goto LAB_00e6fc73;
        piVar5 = piVar5 + local_3c * 3;
        iVar4 = FUN_00e6fe5c(*piVar5);
        if (iVar4 < 3) goto LAB_00e6fc73;
        FUN_00e70468(*piVar5,1,&local_34);
        FUN_00e70468(local_4c,1,&local_34);
        local_34 = (char *)0x0;
        local_30 = 0;
        if (local_48 != (char *)0x0) {
          FUN_00e70468(*piVar5,1,&local_48);
          FUN_00e70468(local_4c,1,&local_48);
          local_48 = (char *)0x0;
          local_44 = 0;
        }
        break;
      }
      local_3c = local_3c + 1;
      puVar3 = puVar3 + 3;
    } while (local_3c < local_40);
  }
  if (local_3c == local_40) {
LAB_00e6fc73:
    if (local_48 != (char *)0x0) {
      FUN_00e70451(local_38,1,&local_48);
    }
LAB_00e6fc89:
    FUN_00e70451(local_38,1,&local_34);
LAB_00e6fc99:
    __security_check_cookie(local_8 ^ (uint)(local_60 + 0x5c));
    return;
  }
  goto LAB_00e6fc1f;
}


// rea decompile_all
// name: FUN_0091f90c
// address: 0x91f90c
// body: available
// range: 0x91f90c-0x91fab4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0091f90c(undefined4 param_1,undefined4 param_2)

{
  int *in_EAX;
  int iVar1;
  code **ppcVar2;
  undefined4 *puVar3;
  undefined4 auStack_80 [9];
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  code **ppcStack_50;
  char *pcStack_4c;
  code *local_3c [4];
  code *local_2c;
  undefined4 *local_28;
  char *local_24;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  if (DAT_01ffd118 != 0) {
    if (DAT_01ffd1d0 == *in_EAX) {
      if ((DAT_01ffd1d0 != 0) || (DAT_01ffd1cc == in_EAX[1])) goto LAB_0091faaa;
      pcStack_4c = "E2010021002:Server drive type are different from previous initialization.";
    }
    else {
      pcStack_4c = "E2010021001:Thread model are different from previous initialization.";
    }
    ppcStack_50 = (code **)0x0;
    uStack_54 = 0x91f935;
    FUN_0091ebbb();
    return;
  }
  pcStack_4c = (char *)0x91f95e;
  FUN_00923071();
  pcStack_4c = (char *)0x48;
  ppcStack_50 = (code **)&DAT_01ffd020;
  uStack_54 = 0x91f96a;
  DAT_01ffd070 = FUN_0091ee36();
  uStack_54 = 0xb4;
  puStack_58 = &DAT_01ffd120;
  uStack_5c = 0x91f97f;
  FUN_0091f259();
  DAT_01ffd140 = 0;
  DAT_01ffd1d0 = *in_EAX;
  if (*in_EAX != 0) goto LAB_0091faaa;
  ppcStack_50 = local_3c;
  pcStack_4c = (char *)0x38;
  uStack_54 = 0x91f9a2;
  FUN_0091f259();
  iVar1 = in_EAX[1];
  local_24 = "CRI Server Manager";
  local_3c[0] = (code *)&LAB_0091f6f5;
  if (iVar1 == 0) {
    pcStack_4c = (char *)0x48;
    ppcStack_50 = (code **)&DAT_01ffd16c;
    uStack_54 = 0x91fa08;
    DAT_01ffd168 = (undefined4 *)FUN_00928174();
    local_3c[2] = FUN_0091f6fd;
    local_2c = FUN_0091f706;
    local_3c[3] = (code *)DAT_01ffd168;
    local_28 = DAT_01ffd168;
  }
  else {
    if (iVar1 == 1) {
      _DAT_01ffd1c4 = 0x42700000;
      _DAT_01ffd1b4 = 0x41855555;
      pcStack_4c = (char *)0x91f9e5;
      _DAT_01ffd1b8 = FUN_00923098();
      local_3c[2] = FUN_0091f70f;
    }
    else {
      if (iVar1 != 2) goto LAB_0091fa23;
      local_3c[2] = (code *)&DAT_0091f7ec;
    }
    local_2c = (code *)0x0;
    local_3c[3] = (code *)&DAT_01ffd120;
    local_28 = (undefined4 *)0x0;
  }
LAB_0091fa23:
  DAT_01ffd1cc = in_EAX[1];
  pcStack_4c = (char *)0x1;
  local_10 = 0;
  DAT_01ffd1c8 = 0;
  ppcStack_50 = (code **)0x91fa3b;
  FUN_009281c0();
  ppcStack_50 = (code **)0x91fa40;
  local_c = FUN_0091f69f();
  local_8 = ~-(uint)(DAT_01ffd1d4 != 1) & _DAT_01ffd074;
  ppcVar2 = local_3c;
  puVar3 = auStack_80;
  for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  DAT_01ffd164 = FUN_0091f4ac(param_1,param_2);
  FUN_009281c0(0);
  if (DAT_01ffd164 == 0) {
    pcStack_4c = "E2012040402:criServer Create return NULL.";
    ppcStack_50 = (code **)0x0;
    uStack_54 = 0x91fa93;
    FUN_0091ebbb();
    pcStack_4c = (char *)0x91fa9a;
    FUN_0091f817();
    return;
  }
  pcStack_4c = (char *)0x91faa1;
  pcStack_4c = (char *)FUN_0091f69f();
  uStack_54 = 0x91faa8;
  FUN_0091f3f9();
LAB_0091faaa:
  DAT_01ffd118 = DAT_01ffd118 + 1;
  return;
}


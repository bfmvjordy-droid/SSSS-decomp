// rea decompile_all
// name: FUN_007d69f0
// address: 0x7d69f0
// body: available
// range: 0x7d69f0-0x7d6c60 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007d69f0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined *puVar5;
  undefined4 uVar6;
  undefined1 local_20 [20];
  float local_c;
  int local_8;
  
  iVar1 = FUN_004c7f90();
  if (iVar1 != 0) {
    return;
  }
  FUN_00404d30();
  iVar2 = FUN_0040e4f0();
  local_8 = FUN_0040e500();
  puVar3 = (undefined4 *)FUN_0046ae70(0,0,0,0x80);
  uVar6 = extraout_ECX;
  FUN_004138d0(0x6250625);
  FUN_004c7ee0(*puVar3,uVar6);
  FUN_007d68f0(0,0,iVar2,local_8);
  FUN_004c8430(local_20);
  puVar3 = (undefined4 *)FUN_00413930(0xff000000);
  uVar6 = *puVar3;
  local_c = (float)local_8 * 0.5;
  uVar4 = FUN_0040e6b0(uVar6);
  FUN_007d6870(0x43200000,local_c,uVar4,uVar6);
  puVar3 = (undefined4 *)FUN_00413930(0xffffffff);
  uVar6 = *puVar3;
  uVar4 = FUN_0040e6b0(uVar6);
  FUN_007d6870(0x431f0000,local_c - 1.0,uVar4,uVar6);
  iVar1 = (local_8 * 2) / 3;
  iVar2 = iVar2 / 2;
  if (*(int *)(in_ECX + 0xc) == 1) {
    puVar3 = (undefined4 *)FUN_00413930(0xff000000);
    FUN_004c89b0(iVar2 + 0x32,iVar1,&DAT_011c9064,*puVar3,0);
    puVar3 = (undefined4 *)FUN_00413930(0xffffffff);
    uVar6 = *puVar3;
    puVar5 = &DAT_011c906c;
  }
  else {
    if (*(int *)(in_ECX + 0xc) != 3) goto LAB_007d6c53;
    puVar3 = (undefined4 *)FUN_00413930(0xff000000);
    if (*(int *)(in_ECX + 0x34) == 0) {
      FUN_004c89b0(iVar2 + -0x32,iVar1,"[YES]",*puVar3,0);
      puVar3 = (undefined4 *)FUN_00413930(0xffffffff);
      FUN_004c89b0(iVar2 + -0x33,iVar1 + -1,"[YES]",*puVar3,0);
      puVar3 = (undefined4 *)FUN_00413930(0xff000000);
      FUN_004c89b0(iVar2 + 0x32,iVar1,&DAT_011c9084,*puVar3,0);
      puVar3 = (undefined4 *)FUN_00413930(0xffffffff);
      uVar6 = *puVar3;
      puVar5 = &DAT_011c9088;
    }
    else {
      FUN_004c89b0(iVar2 + -0x32,iVar1,&DAT_011c908c,*puVar3,0);
      puVar3 = (undefined4 *)FUN_00413930(0xffffffff);
      FUN_004c89b0(iVar2 + -0x33,iVar1 + -1,&DAT_011c9094,*puVar3,0);
      puVar3 = (undefined4 *)FUN_00413930(0xff000000);
      FUN_004c89b0(iVar2 + 0x32,iVar1,&DAT_011c909c,*puVar3,0);
      puVar3 = (undefined4 *)FUN_00413930(0xffffffff);
      uVar6 = *puVar3;
      puVar5 = &DAT_011c90a4;
    }
  }
  FUN_004c89b0(iVar2 + 0x31,iVar1 + -1,puVar5,uVar6,0);
LAB_007d6c53:
  FUN_004c8140();
  return;
}


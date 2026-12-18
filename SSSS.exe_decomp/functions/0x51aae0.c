// rea decompile_all
// name: FUN_0051aae0
// address: 0x51aae0
// body: available
// range: 0x51aae0-0x51aced inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0051aae0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int in_ECX;
  float10 fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar5 = 0x36;
  uVar4 = 0;
  FUN_005065b0(0,0x36);
  piVar1 = (int *)FUN_00506930(uVar4,uVar5);
  if (*piVar1 == 0) {
    (**(code **)(**(int **)(in_ECX + 0xb0) + 4))();
    puVar2 = (undefined4 *)FUN_0045ef00();
    local_50 = *puVar2;
    local_4c = puVar2[1];
    local_48 = puVar2[2];
    local_44 = puVar2[3];
    (**(code **)(**(int **)(in_ECX + 0xb0) + 4))();
    puVar2 = (undefined4 *)FUN_005196e0();
    local_40 = *puVar2;
    local_3c = puVar2[1];
    local_38 = puVar2[2];
    local_34 = puVar2[3];
  }
  else {
    uVar5 = 0x37;
    uVar4 = 0;
    FUN_005065b0(0,0x37);
    puVar2 = (undefined4 *)FUN_005068c0(uVar4,uVar5);
    local_1c = *puVar2;
    uVar5 = 0x38;
    uVar4 = 0;
    FUN_005065b0(0,0x38);
    puVar2 = (undefined4 *)FUN_005068c0(uVar4,uVar5);
    local_18 = *puVar2;
    uVar5 = 0x39;
    uVar4 = 0;
    FUN_005065b0(0,0x39);
    puVar2 = (undefined4 *)FUN_005068c0(uVar4,uVar5);
    local_14 = *puVar2;
    uVar5 = 0x3a;
    uVar4 = 0;
    FUN_005065b0(0,0x3a);
    puVar2 = (undefined4 *)FUN_005068c0(uVar4,uVar5);
    local_24 = *puVar2;
    uVar5 = 0x3b;
    uVar4 = 0;
    FUN_005065b0(0,0x3b);
    puVar2 = (undefined4 *)FUN_005068c0(uVar4,uVar5);
    local_20 = *puVar2;
    FUN_004134e0(local_1c,local_18,local_14,0x3f800000);
    uVar5 = 0x3c;
    uVar4 = 0;
    FUN_005065b0(0,0x3c);
    puVar2 = (undefined4 *)FUN_005068c0(uVar4,uVar5);
    FUN_004134e0(local_24,local_20,*puVar2,0x3f800000);
    puVar2 = &local_50;
    (**(code **)(**(int **)(in_ECX + 0xb0) + 4))(puVar2);
    FUN_00423e00(puVar2);
    puVar2 = &local_40;
    (**(code **)(**(int **)(in_ECX + 0xb0) + 4))(puVar2);
    FUN_00423dc0(puVar2);
  }
  FUN_00423dc0(&local_40);
  FUN_00423e00(&local_50);
  uVar4 = (**(code **)(**(int **)(in_ECX + 0xb0) + 4))();
  FUN_00795040(*(undefined4 *)(in_ECX + 0x10),uVar4);
  uVar5 = 0x34;
  uVar4 = 0;
  FUN_005065b0(0,0x34);
  puVar2 = (undefined4 *)FUN_005068c0(uVar4,uVar5);
  fVar3 = (float10)FUN_00413a60(*puVar2);
  *(float *)(in_ECX + 0x94) = (float)fVar3;
  FUN_00423d80((float)fVar3);
  uVar5 = 0x35;
  uVar4 = 0;
  FUN_005065b0(0,0x35);
  puVar2 = (undefined4 *)FUN_005068c0(uVar4,uVar5);
  fVar3 = (float10)FUN_00413a60(*puVar2);
  *(float *)(in_ECX + 0x78) = (float)fVar3;
  FUN_00423da0((float)fVar3);
  return;
}


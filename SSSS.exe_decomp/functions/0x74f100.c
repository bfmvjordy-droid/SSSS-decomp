// rea decompile_all
// name: FUN_0074f100
// address: 0x74f100
// body: available
// range: 0x74f100-0x74f1f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0074f100(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_EAX;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *unaff_EDI;
  float10 fVar4;
  undefined4 uVar5;
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = *(undefined4 *)(in_EAX + 4);
  local_18 = *(undefined4 *)(in_EAX + 8);
  local_20 = 0;
  local_14 = *(undefined4 *)(in_EAX + 0xc);
  puVar2 = (undefined4 *)FUN_0074c250(local_40,&local_20,param_2);
  local_20 = *puVar2;
  uVar5 = 0;
  local_1c = puVar2[1];
  local_18 = puVar2[2];
  local_14 = puVar2[3];
  fVar4 = (float10)FUN_00413a60(*(undefined4 *)(in_EAX + 4),0);
  FUN_00429b10(0,(float)fVar4,uVar5);
  FUN_0041c1a0(&local_30,param_1);
  iVar3 = FUN_0074bb70();
  if (iVar3 == 0) {
    FUN_004cce20(&local_20,param_1);
  }
  else {
    local_30 = 0;
    local_2c = 0x3f800000;
    local_28 = 0;
    local_24 = 0;
  }
  puVar2 = (undefined4 *)FUN_00429a80(&local_20,local_40);
  uVar5 = puVar2[1];
  *unaff_EDI = *puVar2;
  uVar1 = puVar2[2];
  unaff_EDI[1] = uVar5;
  uVar5 = puVar2[3];
  unaff_EDI[2] = uVar1;
  unaff_EDI[3] = uVar5;
  return;
}


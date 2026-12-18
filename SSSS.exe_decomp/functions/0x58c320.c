// rea decompile_all
// name: FUN_0058c320
// address: 0x58c320
// body: available
// range: 0x58c320-0x58c891 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0058c320(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  int *piVar2;
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_00607c90();
  FUN_004134e0(0,0,0xc4d48000,0x3f800000);
  *(undefined4 *)(in_ECX + 0x2e0) = param_1;
  switch(param_1) {
  case 0:
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x1c))(0);
    puVar1 = (undefined4 *)FUN_00540b60(local_90);
    local_30 = *puVar1;
    local_2c = puVar1[1];
    local_24 = puVar1[3];
    local_28 = 0xc46d8000;
    puVar1 = (undefined4 *)FUN_0053f9a0(local_70);
    local_20 = *puVar1;
    local_1c = puVar1[1];
    local_18 = puVar1[2];
    local_14 = puVar1[3];
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x34))(&local_30);
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x4c))(local_20,local_1c);
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x18))(1);
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(1);
    FUN_00540c90(0,0x40a00000,0);
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x34))(local_40);
    piVar2 = *(int **)(in_ECX + 0x17c);
    break;
  case 1:
    (**(code **)(**(int **)(in_ECX + 0x288) + 0x1c))(0);
    puVar1 = (undefined4 *)FUN_00540b60(local_b0);
    local_30 = *puVar1;
    local_2c = puVar1[1];
    local_24 = puVar1[3];
    local_28 = 0xc46d8000;
    puVar1 = (undefined4 *)FUN_0053f9a0(local_50);
    local_20 = *puVar1;
    local_1c = puVar1[1];
    local_18 = puVar1[2];
    local_14 = puVar1[3];
    (**(code **)(**(int **)(in_ECX + 0x28c) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x28c) + 0x34))(&local_30);
    (**(code **)(**(int **)(in_ECX + 0x28c) + 0x4c))(local_20,local_1c);
    (**(code **)(**(int **)(in_ECX + 0x28c) + 0x18))(1);
    (**(code **)(**(int **)(in_ECX + 0x2d8) + 0x1c))(1);
    FUN_00540c90(0,0x40a00000,0);
    (**(code **)(**(int **)(in_ECX + 0x2d8) + 0x34))(local_40);
    piVar2 = *(int **)(in_ECX + 0x2d8);
    break;
  case 2:
    (**(code **)(**(int **)(in_ECX + 0x21c) + 0x1c))(0);
    puVar1 = (undefined4 *)FUN_00540b60(local_d0);
    local_30 = *puVar1;
    local_2c = puVar1[1];
    local_24 = puVar1[3];
    local_28 = 0xc46d8000;
    puVar1 = (undefined4 *)FUN_0053f9a0(local_60);
    local_20 = *puVar1;
    local_1c = puVar1[1];
    local_18 = puVar1[2];
    local_14 = puVar1[3];
    (**(code **)(**(int **)(in_ECX + 0x220) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x220) + 0x34))(&local_30);
    (**(code **)(**(int **)(in_ECX + 0x220) + 0x4c))(local_20,local_1c);
    (**(code **)(**(int **)(in_ECX + 0x220) + 0x18))(1);
    (**(code **)(**(int **)(in_ECX + 0x224) + 0x1c))(1);
    FUN_00540c90(0,0x40a00000,0);
    (**(code **)(**(int **)(in_ECX + 0x224) + 0x34))(local_40);
    piVar2 = *(int **)(in_ECX + 0x224);
    break;
  case 3:
    (**(code **)(**(int **)(in_ECX + 0x1d0) + 0x1c))(0);
    puVar1 = (undefined4 *)FUN_00540b60(local_80);
    local_30 = *puVar1;
    local_2c = puVar1[1];
    local_24 = puVar1[3];
    local_28 = 0xc46d8000;
    puVar1 = (undefined4 *)FUN_0053f9a0(local_a0);
    local_20 = *puVar1;
    local_1c = puVar1[1];
    local_18 = puVar1[2];
    local_14 = puVar1[3];
    (**(code **)(**(int **)(in_ECX + 0x1d4) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x1d4) + 0x34))(&local_30);
    (**(code **)(**(int **)(in_ECX + 0x1d4) + 0x4c))(local_20,local_1c);
    (**(code **)(**(int **)(in_ECX + 0x1d4) + 0x18))(1);
    (**(code **)(**(int **)(in_ECX + 0x1d8) + 0x1c))(1);
    FUN_00540c90(0,0x40a00000,0);
    (**(code **)(**(int **)(in_ECX + 0x1d8) + 0x34))(local_40);
    piVar2 = *(int **)(in_ECX + 0x1d8);
    break;
  case 4:
    (**(code **)(**(int **)(in_ECX + 0x24c) + 0x1c))(0);
    puVar1 = (undefined4 *)FUN_00540b60(local_c0);
    local_30 = *puVar1;
    local_2c = puVar1[1];
    local_24 = puVar1[3];
    local_28 = 0xc46d8000;
    puVar1 = (undefined4 *)FUN_0053f9a0(local_e0);
    local_20 = *puVar1;
    local_1c = puVar1[1];
    local_18 = puVar1[2];
    local_14 = puVar1[3];
    (**(code **)(**(int **)(in_ECX + 0x250) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x250) + 0x34))(&local_30);
    (**(code **)(**(int **)(in_ECX + 0x250) + 0x4c))(local_20,local_1c);
    (**(code **)(**(int **)(in_ECX + 0x250) + 0x18))(1);
    (**(code **)(**(int **)(in_ECX + 0x284) + 0x1c))(1);
    FUN_00540c90(0,0x40a00000,0);
    (**(code **)(**(int **)(in_ECX + 0x284) + 0x34))(local_40);
    piVar2 = *(int **)(in_ECX + 0x284);
    break;
  default:
    goto switchD_0058c37a_default;
  }
  (**(code **)(*piVar2 + 0x18))(1);
switchD_0058c37a_default:
  FUN_00589560(param_2);
  FUN_00589c90();
  return;
}


// rea decompile_all
// name: FUN_0074fac0
// address: 0x74fac0
// body: available
// range: 0x74fac0-0x74fec9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0074fac0(int param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  undefined1 local_80 [12];
  undefined4 local_74 [13];
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  
  local_1c = FUN_00607c90();
  if (*(int *)(param_1 + 0x100) == 0) goto LAB_0074fe91;
  local_74[0] = 0;
  local_74[1] = 0;
  local_74[2] = 1;
  local_74[3] = 1;
  local_74[4] = 0xe;
  local_74[5] = 0xe;
  local_74[6] = 8;
  local_74[7] = 9;
  local_74[8] = 2;
  local_74[9] = 10;
  local_74[10] = 0xb;
  local_74[0xb] = 0xc;
  local_74[0xc] = 0xd;
  FUN_00745290();
  FUN_00722050();
  uVar2 = FUN_00721f10();
  *(undefined4 *)(param_1 + 0x144) = local_74[uVar2 % 0xd];
  if (*(float *)(param_1 + 0x150) != 0.0) {
    *(undefined4 *)(param_1 + 0x144) = 1;
  }
  uVar3 = FUN_00742b00(*(undefined4 *)(param_1 + 0x144));
  local_18 = FUN_00425180(uVar3);
  FUN_004cfb30(local_40,local_18);
  uVar3 = FUN_00429670();
  FUN_00429680(uVar3);
  FUN_00429680(uVar3);
  if (*(int **)(param_1 + 0xe0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xe0) + 0x40))(*(undefined4 *)(param_1 + 0x13c));
  }
  FUN_00722050();
  fVar4 = (float10)FUN_00721f20();
  local_14 = (float)fVar4;
  FUN_00722050();
  fVar4 = (float10)FUN_00721f20();
  puVar1 = PTR_DAT_01ed9538;
  fVar5 = (float10)0.5;
  switch(*(undefined4 *)(param_1 + 0x144)) {
  case 0:
    fVar6 = (float10)0.2 * ((float10)local_14 - (float10)0.2);
    goto LAB_0074fc3e;
  case 1:
    fVar6 = ((float10)local_14 - fVar5) * (float10)0.4;
LAB_0074fc3e:
    fVar7 = (float)fVar6;
    fVar4 = (fVar4 - fVar5) * (float10)0.25;
    break;
  default:
    *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)PTR_DAT_01ed9538;
    *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(puVar1 + 4);
    *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(puVar1 + 8);
    *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(puVar1 + 0xc);
    goto LAB_0074fd0f;
  case 10:
  case 0xb:
    fVar7 = 0.0;
    fVar4 = (float10)local_14 * (float10)0.3;
    break;
  case 0xc:
  case 0xd:
    fVar7 = 0.0;
    fVar4 = (float10)local_14 * (float10)0.4;
    break;
  case 0xe:
    fVar7 = (float)(((float10)local_14 - fVar5) * (float10)0.3);
    fVar4 = (fVar4 - fVar5) * (float10)0.35;
  }
  FUN_004134e0((float)fVar4,fVar7,0,0x3f800000);
LAB_0074fd0f:
  FUN_00722050();
  fVar4 = (float10)FUN_00721f20();
  *(float *)(param_1 + 0xa0) = (float)(fVar4 - (float10)0.5);
  FUN_00722050();
  fVar4 = (float10)FUN_00721f20();
  fVar4 = fVar4 - (float10)0.5;
  *(float *)(param_1 + 0xa4) = (float)fVar4;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  switch(*(undefined4 *)(param_1 + 0x144)) {
  case 4:
  case 5:
  case 6:
  case 7:
    *(float *)(param_1 + 0xa0) = *(float *)(param_1 + 0xa0) * 50.0;
    fVar4 = fVar4 * (float10)180.0;
    break;
  default:
    *(float *)(param_1 + 0xa0) = *(float *)(param_1 + 0xa0) * 70.0;
    fVar4 = fVar4 * (float10)120.0;
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    *(float *)(param_1 + 0xa0) = *(float *)(param_1 + 0xa0) * 180.0;
    fVar4 = fVar4 * (float10)70.0;
  }
  *(float *)(param_1 + 0xa4) = (float)fVar4;
  puVar1 = PTR_DAT_01ed9538;
  if (*(float *)(param_1 + 0x150) != 0.0) {
    *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)PTR_DAT_01ed9538;
    *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(puVar1 + 4);
    *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(puVar1 + 8);
    *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(puVar1 + 0xc);
    puVar1 = PTR_DAT_01ed7834;
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)PTR_DAT_01ed7834;
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(puVar1 + 4);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(puVar1 + 8);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(puVar1 + 0xc);
    FUN_00518cc0(*(undefined4 *)(param_1 + 0x130));
  }
  FUN_00429db0(local_80,local_18);
  local_2c = *(undefined4 *)(param_1 + 0xd4);
  local_30 = *(undefined4 *)(param_1 + 0xd0);
  local_28 = *(undefined4 *)(param_1 + 0xd8);
  local_24 = *(undefined4 *)(param_1 + 0xdc);
  FUN_00413510(local_80);
  uVar3 = FUN_00429670();
  FUN_00429680(uVar3);
  FUN_00429db0(param_1,local_18);
  FUN_0074b7b0();
  uVar3 = FUN_00429670();
  FUN_00429680(uVar3);
LAB_0074fe91:
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0x8c);
  return;
}


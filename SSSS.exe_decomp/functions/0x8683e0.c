// rea decompile_all
// name: FUN_008683e0
// address: 0x8683e0
// body: available
// range: 0x8683e0-0x868664 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008683e0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar4;
  int local_a8 [41];
  
  local_a8[0x28] = DAT_01ed6da0 ^ (uint)(local_a8 + 0x29);
  local_a8[5] = 2;
  local_a8[0x10] = 2;
  local_a8[0x1b] = 2;
  iVar1 = *(int *)(in_ECX + 0x10);
  local_a8[4] = 0xffffffff;
  local_a8[9] = 0xffffffff;
  local_a8[0xe] = 0xffffffff;
  local_a8[0x13] = 0xffffffff;
  local_a8[0x18] = 0xffffffff;
  local_a8[0x21] = 0xffffffff;
  local_a8[0x22] = 0xffffffff;
  local_a8[0x26] = 0xffffffff;
  local_a8[0x27] = 0xffffffff;
  local_a8[0] = 3;
  local_a8[1] = 5;
  local_a8[2] = 9;
  local_a8[3] = 0x11;
  local_a8[6] = 3;
  local_a8[7] = 5;
  local_a8[8] = 9;
  local_a8[10] = 3;
  local_a8[0xb] = 5;
  local_a8[0xc] = 9;
  local_a8[0xd] = 0xf;
  local_a8[0xf] = 1;
  local_a8[0x11] = 3;
  local_a8[0x12] = 4;
  local_a8[0x14] = 3;
  local_a8[0x15] = 5;
  local_a8[0x16] = 9;
  local_a8[0x17] = 0x11;
  local_a8[0x19] = 0;
  local_a8[0x1a] = 1;
  local_a8[0x1c] = 3;
  local_a8[0x1d] = 4;
  local_a8[0x1e] = 3;
  local_a8[0x1f] = 5;
  local_a8[0x20] = 9;
  local_a8[0x23] = 3;
  local_a8[0x24] = 5;
  local_a8[0x25] = 9;
  iVar2 = local_a8[iVar1 * 5 + *(int *)(in_ECX + 0x14)];
  *(int *)(in_ECX + 0x18) = iVar2;
  switch(iVar1) {
  case 0:
    uVar3 = FUN_00e6bbf0();
    fVar4 = extraout_ST0 * (float10)1.0499999523162842;
    *(undefined4 *)(in_ECX + 0x1c) = uVar3;
    break;
  case 1:
    iVar2 = FUN_00e6bbf0();
    *(int *)(in_ECX + 0x1c) = iVar2;
    fVar4 = (float10)iVar2 * (float10)0.949999988079071;
    break;
  case 2:
    fVar4 = (float10)_CIsqrt();
    *(float *)(in_ECX + 0x20) = (float)fVar4 * (float)iVar2;
    uVar3 = FUN_00e6bbf0();
    *(undefined4 *)(in_ECX + 0x1c) = uVar3;
    goto switchD_008684f0_default;
  case 3:
    fVar4 = (float10)_CIpow();
    *(float *)(in_ECX + 0x20) = ((float)fVar4 + (float)fVar4) - 1.0;
    uVar3 = FUN_00e6bbf0();
    *(undefined4 *)(in_ECX + 0x1c) = uVar3;
    goto switchD_008684f0_default;
  case 4:
    *(float *)(in_ECX + 0x20) = (float)iVar2;
    uVar3 = FUN_00e6bbf0();
    *(undefined4 *)(in_ECX + 0x1c) = uVar3;
    goto switchD_008684f0_default;
  case 5:
    uVar3 = FUN_00e6bbf0();
    FUN_00868380(uVar3);
    uVar3 = FUN_00e6bbf0();
    *(undefined4 *)(in_ECX + 0x1c) = uVar3;
    fVar4 = extraout_ST0_00;
    break;
  case 6:
  case 7:
    fVar4 = (float10)_CIsqrt();
    fVar4 = (float10)(float)fVar4 * (float10)iVar2;
    break;
  default:
    goto switchD_008684f0_default;
  }
  *(float *)(in_ECX + 0x20) = (float)fVar4;
switchD_008684f0_default:
  *(float *)(in_ECX + 0x24) = *(float *)(in_ECX + 0x20);
  if (((*(int *)(in_ECX + 0x28) == 0) || (*(int *)(in_ECX + 0x28) != 1)) || (iVar1 == 5)) {
    __security_check_cookie(local_a8[0x28] ^ (uint)(local_a8 + 0x29));
    return;
  }
  *(float *)(in_ECX + 0x24) = *(float *)(in_ECX + 0x20) + *(float *)(in_ECX + 0x2c);
  __security_check_cookie(local_a8[0x28] ^ (uint)(local_a8 + 0x29));
  return;
}


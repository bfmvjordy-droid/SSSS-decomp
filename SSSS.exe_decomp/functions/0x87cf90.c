// rea decompile_all
// name: FUN_0087cf90
// address: 0x87cf90
// body: available
// range: 0x87cf90-0x87d0c0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0087cf90(undefined4 param_1)

{
  float fVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  int local_20;
  undefined4 *local_1c;
  int local_18 [2];
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_18 + 5);
  fVar1 = *(float *)(in_ECX + 0x50);
  if (NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0)) {
    iVar3 = *(int *)(in_ECX + 0x3c);
    if (iVar3 != 1) {
      if (iVar3 == 2) {
        if ((DAT_01b01adc != 0) && (DAT_01b01af8 != 0)) {
          FUN_007e7290("..\\src\\Gpu\\GPUTextureLuminance.cpp(%d) : Nov  6 2014 PPFX WARNING: ",
                       0x550);
          FUN_007e7290("CTextureUtil::GetResult_UpdateInternalLuminance(): CPU may be blocked.\n");
        }
        do {
          iVar3 = FUN_0087cb90();
        } while (iVar3 != 0);
      }
      else if ((iVar3 == 3) || (iVar3 == 4)) {
        iVar5 = 0;
        local_18[0] = 0;
        local_18[1] = 0;
        local_10 = 0;
        local_c = 0;
        if (0 < *(int *)(in_ECX + 0x28)) {
          local_1c = (undefined4 *)(in_ECX + 0x2c);
          local_20 = 0xff;
          piVar6 = local_18;
          do {
            (**(code **)(*(int *)*local_1c + 0x2c))(piVar6,param_1);
            piVar4 = piVar6;
            if (0xfe < *piVar6) {
              piVar4 = &local_20;
            }
            local_1c = local_1c + 1;
            *piVar6 = *piVar4;
            iVar5 = iVar5 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar5 < *(int *)(in_ECX + 0x28));
        }
        if ((iVar3 != 3) && (iVar3 == 4)) {
          uVar2 = (undefined1)local_18[0];
          *(undefined1 *)(in_ECX + 0x66) = uVar2;
          if (*(int *)(in_ECX + 0x28) < 3) {
            *(undefined1 *)(in_ECX + 100) = uVar2;
            *(undefined1 *)(in_ECX + 0x65) = uVar2;
            *(char *)(in_ECX + 0x67) = (char)local_18[1];
          }
          else {
            *(undefined1 *)(in_ECX + 100) = (undefined1)local_10;
            *(char *)(in_ECX + 0x65) = (char)local_18[1];
            *(undefined1 *)(in_ECX + 0x67) = (undefined1)local_c;
          }
        }
      }
    }
    FUN_0087c390();
  }
  __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
  return;
}


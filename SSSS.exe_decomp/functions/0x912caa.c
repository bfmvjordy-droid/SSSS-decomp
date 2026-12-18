// rea decompile_all
// name: FUN_00912caa
// address: 0x912caa
// body: available
// range: 0x912caa-0x912f4a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00912caa(int param_1,uint param_2,uint param_3,int param_4)

{
  int in_ECX;
  int *in_EDX;
  uint uVar1;
  undefined1 *_Src;
  int *piVar2;
  uint uVar3;
  undefined1 *local_25c;
  float *local_258;
  uint local_254;
  int local_250;
  undefined4 local_24c [16];
  int local_20c;
  undefined1 local_208 [256];
  undefined1 local_108 [256];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_108 + 0x104);
  if (param_2 != 0) {
    if (1 < param_2) {
      FUN_009123f0(local_208,*in_EDX + in_ECX * 4,param_3);
      FUN_009123f0(local_108,in_EDX[1] + in_ECX * 4,param_3);
    }
    if (2 < param_2) {
      FUN_0091216c(local_208,in_EDX[2] + in_ECX * 4,param_3);
      FUN_0091216c(local_108,in_EDX[2] + in_ECX * 4,param_3);
    }
    if (5 < param_2) {
      FUN_0091216c(local_208,in_EDX[4] + in_ECX * 4,param_3);
      FUN_0091216c(local_108,in_EDX[5] + in_ECX * 4,param_3);
    }
    piVar2 = (int *)(param_1 + 0x74);
    local_250 = 4;
    do {
      uVar3 = 0;
      if ((*piVar2 != 0) && (param_3 != 0)) {
        do {
          FUN_0091ae90(param_1 + 0x58,*piVar2 - uVar3,param_3 - uVar3,local_24c);
          local_25c = local_208 + uVar3 * 4;
          uVar1 = 0;
          do {
            if (0.0 < (float)piVar2[2]) {
              FUN_0091218d(local_25c,local_24c[uVar1 * 2 + 1],local_20c,piVar2[2]);
            }
            local_254 = 0;
            local_258 = (float *)(piVar2 + 3);
            do {
              if (0.0 < *local_258 * (float)piVar2[1]) {
                FUN_0091218d(*(int *)(param_4 + *(int *)(&DAT_01b03cc0 + local_254) * 4) +
                             (in_ECX + uVar3) * 4,local_24c[uVar1 * 2 + 1],local_20c,
                             *local_258 * (float)piVar2[1]);
              }
              local_254 = local_254 + 4;
              local_258 = local_258 + 1;
            } while (local_254 < 0x10);
            local_25c = local_25c + 0x100;
            uVar1 = uVar1 + 1;
          } while (uVar1 < 2);
          uVar3 = uVar3 + local_20c;
        } while (uVar3 < param_3);
      }
      piVar2 = piVar2 + 7;
      local_250 = local_250 + -1;
    } while (local_250 != 0);
    uVar3 = 0;
    if (param_3 != 0) {
      do {
        FUN_0091ae07(param_1 + 0x58,param_3 - uVar3,local_24c);
        uVar1 = 0;
        _Src = local_208 + uVar3 * 4;
        do {
          memcpy((void *)local_24c[uVar1 * 2],_Src,local_20c << 2);
          uVar1 = uVar1 + 1;
          _Src = _Src + 0x100;
        } while (uVar1 < 2);
        FUN_0091ae64(param_1 + 0x58,local_24c);
        uVar3 = uVar3 + local_20c;
      } while (uVar3 < param_3);
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
  return;
}


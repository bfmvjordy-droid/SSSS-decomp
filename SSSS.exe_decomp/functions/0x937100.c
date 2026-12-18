// rea decompile_all
// name: FUN_00937100
// address: 0x937100
// body: available
// range: 0x937100-0x93730a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00937100(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,int *param_5
                 )

{
  uint uVar1;
  int in_ECX;
  undefined8 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  int local_10;
  float local_c;
  float local_8;
  
  FUN_00941e70(*(undefined4 *)(in_ECX + 0x1a0));
  FUN_00941e90(*(undefined4 *)(in_ECX + 0x1a0),&local_14,&local_1c);
  uVar1 = *(uint *)(in_ECX + 0x1a8);
  *(uint *)(in_ECX + 0x1a8) = uVar1 + local_14;
  *(uint *)(in_ECX + 0x1ac) = *(int *)(in_ECX + 0x1ac) + local_10 + (uint)CARRY4(uVar1,local_14);
  *(undefined4 *)(in_ECX + 0x1b0) = local_1c;
  *(undefined4 *)(in_ECX + 0x1b4) = local_18;
  local_8 = (float)CONCAT44(param_2,param_1) / (float)param_3;
  local_c = (float)((-(float10)(longlong)
                               ((ulonglong)(*(uint *)(in_ECX + 0x1ac) & 0x80000000) << 0x20) +
                    (float10)(*(ulonglong *)(in_ECX + 0x1a8) & 0x7fffffffffffffff)) /
                   (-(float10)(longlong)
                              ((ulonglong)(*(uint *)(in_ECX + 0x1b4) & 0x80000000) << 0x20) +
                   (float10)(*(ulonglong *)(in_ECX + 0x1b0) & 0x7fffffffffffffff)));
  if (local_8 <= local_c) {
    if (0.032 <= local_c - local_8) {
      uVar1 = *(uint *)(in_ECX + 0x1a8);
      *(uint *)(in_ECX + 0x1a8) = uVar1 - local_14;
      *(uint *)(in_ECX + 0x1ac) = (*(int *)(in_ECX + 0x1ac) - local_10) - (uint)(uVar1 < local_14);
      *param_4 = *(undefined4 *)(in_ECX + 0x1a8);
      param_4[1] = *(undefined4 *)(in_ECX + 0x1ac);
      *param_5 = *(int *)(in_ECX + 0x1b0);
      param_5[1] = *(int *)(in_ECX + 0x1b4);
    }
    else {
      *param_4 = *(undefined4 *)(in_ECX + 0x1a8);
      param_4[1] = *(undefined4 *)(in_ECX + 0x1ac);
      *param_5 = *(int *)(in_ECX + 0x1b0);
      param_5[1] = *(int *)(in_ECX + 0x1b4);
    }
  }
  else {
    *param_4 = param_1;
    param_4[1] = param_2;
    *param_5 = param_3;
    param_5[1] = param_3 >> 0x1f;
    uVar2 = __allmul(param_1,param_2,*(undefined4 *)(in_ECX + 0x1b0),*(undefined4 *)(in_ECX + 0x1b4)
                    );
    uVar2 = __aulldiv(uVar2,param_3,param_3 >> 0x1f);
    *(undefined8 *)(in_ECX + 0x1a8) = uVar2;
  }
  FUN_00941e50(*(undefined4 *)(in_ECX + 0x1a0));
  return;
}


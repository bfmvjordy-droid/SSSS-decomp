// rea decompile_all
// name: FUN_00896bd0
// address: 0x896bd0
// body: available
// range: 0x896bd0-0x896c7b inclusive
// range: 0x896c80-0x896db9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00896bd0(byte *param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int *in_ECX;
  byte *pbVar5;
  byte *in_EDX;
  int iVar6;
  byte *pbVar7;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  in_ECX[2] = 0;
  if ((param_2 != 0) && (*param_1 != 0)) {
    if ((in_EDX == (byte *)0x0) || (*in_EDX == 0)) {
      __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
      return;
    }
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    bVar3 = false;
    do {
      bVar1 = *in_EDX;
      if (bVar1 == 0) break;
      if ((bVar1 == 0x2b) && (in_EDX[1] == 0)) {
        bVar3 = true;
      }
      else {
        pbVar5 = (byte *)((int)&local_28 + (uint)(bVar1 >> 3));
        *pbVar5 = *pbVar5 | '\x01' << (bVar1 & 7);
      }
      in_EDX = in_EDX + 1;
    } while (in_EDX != (byte *)0x0);
    iVar6 = 0;
    pbVar5 = param_1;
joined_r0x00896c74:
    do {
      if ((param_1 + param_2 <= pbVar5) || (*pbVar5 == 0)) goto LAB_00896d48;
      bVar1 = *pbVar5;
      pbVar7 = pbVar5;
      while ((bVar1 != 0 &&
             (((int)*(char *)((int)&local_28 + (uint)(*pbVar7 >> 3)) & 1 << (*pbVar7 & 7)) == 0))) {
        pbVar7 = pbVar7 + 1;
        bVar1 = *pbVar7;
      }
      if ((in_ECX[2] == in_ECX[1]) && (iVar6 = FUN_00896ab0(in_ECX[2] + 1), iVar6 != 0)) break;
      if (pbVar7 <= pbVar5) {
        pbVar5 = &DAT_0183445c;
      }
      *(byte **)(*in_ECX + in_ECX[2] * 4) = pbVar5;
      in_ECX[2] = in_ECX[2] + 1;
      if (bVar3) {
        pbVar5 = pbVar7;
        if (*pbVar7 != 0) {
          do {
            if (((int)*(char *)((int)&local_28 + (uint)(*pbVar5 >> 3)) & 1 << (*pbVar5 & 7)) == 0)
            break;
            *pbVar5 = 0;
            pbVar5 = pbVar5 + 1;
          } while (*pbVar5 != 0);
LAB_00896d2a:
          bVar2 = pbVar7 < pbVar5;
          pbVar7 = pbVar5;
          if ((bVar2) && (*pbVar5 == 0)) {
            iVar6 = 1;
            goto joined_r0x00896c74;
          }
        }
      }
      else if (*pbVar7 != 0) {
        *pbVar7 = 0;
        pbVar5 = pbVar7 + 1;
        goto LAB_00896d2a;
      }
      iVar6 = 0;
      pbVar5 = pbVar7;
    } while( true );
  }
LAB_00896d62:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
LAB_00896d48:
  if (((uint)(iVar6 + in_ECX[2]) < (uint)in_ECX[1]) ||
     (iVar4 = FUN_00896ab0(iVar6 + in_ECX[2] + 1), iVar4 == 0)) {
    if (iVar6 != 0) {
      *(undefined **)(*in_ECX + in_ECX[2] * 4) = &DAT_0183445c;
      in_ECX[2] = in_ECX[2] + 1;
    }
    *(undefined4 *)(*in_ECX + in_ECX[2] * 4) = 0;
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  goto LAB_00896d62;
}


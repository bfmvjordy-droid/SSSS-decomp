// rea decompile_all
// name: FUN_008a33d0
// address: 0x8a33d0
// body: available
// range: 0x8a33d0-0x8a3545 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_008a33d0(int param_1,uint param_2,int param_3)

{
  uint in_EAX;
  int iVar1;
  int iVar2;
  byte bVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  int in_EDX;
  uint uVar6;
  int *piVar7;
  undefined4 *unaff_ESI;
  int iVar8;
  int local_c;
  int local_8;
  
  iVar4 = in_ECX - param_1;
  iVar8 = param_2 - in_EAX;
  if (((0 < iVar8) && (in_EDX <= (int)param_2)) && ((int)in_EAX <= param_3)) {
    if ((int)in_EAX < in_EDX) {
      iVar1 = FUN_0088efc0(iVar4,in_EDX - in_EAX,iVar8);
      param_1 = param_1 + iVar1;
      bVar3 = (byte)*unaff_ESI;
      local_c = in_EDX >> (bVar3 & 0x1f);
      uVar6 = 0;
    }
    else {
      bVar3 = (byte)*unaff_ESI;
      local_c = (int)in_EAX >> (bVar3 & 0x1f);
      uVar6 = unaff_ESI[1] - 1 & in_EAX;
    }
    if (param_3 < (int)param_2) {
      param_3 = param_3 >> (bVar3 & 0x1f);
      uVar5 = 0;
    }
    else {
      param_3 = (int)param_2 >> (bVar3 & 0x1f);
      uVar5 = unaff_ESI[1] - 1 & param_2;
    }
    if ((int)uVar6 < 1) {
      if (*(char *)((int)unaff_ESI + 0x5b) != '\0') {
        unaff_ESI[0xb] = unaff_ESI[0xb] + -4;
        *(undefined1 *)((int)unaff_ESI + 0x5b) = 0;
      }
    }
    else {
      in_EAX = param_2;
      if (local_c == param_3) goto LAB_008a353e;
      param_1 = param_1 + (int)((unaff_ESI[1] - uVar6) * iVar4) / iVar8;
      local_c = local_c + 1;
    }
    *(bool *)((int)unaff_ESI + 0x5b) = uVar5 == 0;
    if (*(char *)((int)unaff_ESI + 0x5a) != '\0') {
      *(int *)(unaff_ESI[0x17] + 0x14) = local_c;
      *(undefined1 *)((int)unaff_ESI + 0x5a) = 0;
    }
    iVar1 = (param_3 - local_c) + 1;
    if ((uint)unaff_ESI[10] <= (uint)(unaff_ESI[0xb] + iVar1 * 4)) {
      unaff_ESI[0xc] = 0x62;
      return CONCAT31((int3)((uint)unaff_ESI[0xb] >> 8),1);
    }
    if (iVar4 < 1) {
      iVar2 = FUN_0088efc0(unaff_ESI[1],-iVar4,iVar8);
      iVar2 = -iVar2;
      iVar4 = -(unaff_ESI[1] * iVar4);
      local_8 = -1;
    }
    else {
      iVar2 = FUN_0088efc0(unaff_ESI[1],iVar4,iVar8);
      iVar4 = unaff_ESI[1] * iVar4;
      local_8 = 1;
    }
    in_EAX = -iVar8;
    piVar7 = (int *)unaff_ESI[0xb];
    for (; 0 < iVar1; iVar1 = iVar1 + -1) {
      *piVar7 = param_1;
      piVar7 = piVar7 + 1;
      param_1 = param_1 + iVar2;
      in_EAX = in_EAX + iVar4 % iVar8;
      if (-1 < (int)in_EAX) {
        in_EAX = in_EAX - iVar8;
        param_1 = param_1 + local_8;
      }
    }
    unaff_ESI[0xb] = piVar7;
  }
LAB_008a353e:
  return in_EAX & 0xffffff00;
}


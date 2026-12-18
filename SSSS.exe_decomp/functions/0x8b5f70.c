// rea decompile_all
// name: FUN_008b5f70
// address: 0x8b5f70
// body: available
// range: 0x8b5f70-0x8b6235 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008b5f70(int param_1,char param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  uint in_EAX;
  uint uVar3;
  undefined2 *puVar4;
  uint uVar5;
  void *pvVar6;
  uint in_ECX;
  uint uVar7;
  int in_EDX;
  uint *unaff_EDI;
  uint local_10;
  int local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  local_8 = 0;
  if (in_EAX < 3) {
    unaff_EDI[1] = in_EAX;
    if (in_EAX == 0) {
      if (0xe5 < in_ECX) goto LAB_008b60d2;
      pvVar6 = (void *)FUN_00894f00(uVar1,2,0);
      unaff_EDI[2] = (uint)pvVar6;
      if (local_8 != 0) goto LAB_008b6206;
      memcpy(pvVar6,&DAT_01845e18,in_ECX * 2);
    }
    else if (in_EAX == 1) {
      if (0xa6 < in_ECX) goto LAB_008b60d2;
      pvVar6 = (void *)FUN_00894f00(uVar1,2,0);
      unaff_EDI[2] = (uint)pvVar6;
      if (local_8 != 0) goto LAB_008b6206;
      memcpy(pvVar6,&DAT_01845fe8,in_ECX * 2);
    }
    else {
      if ((in_EAX != 2) || (0x57 < in_ECX)) {
LAB_008b60d2:
        local_8 = 3;
        goto LAB_008b6206;
      }
      pvVar6 = (void *)FUN_00894f00(uVar1,2,0);
      unaff_EDI[2] = (uint)pvVar6;
      if (local_8 != 0) goto LAB_008b6206;
      memcpy(pvVar6,&DAT_01846138,in_ECX * 2);
    }
  }
  else {
    unaff_EDI[1] = in_EAX + in_EDX;
    local_8 = FUN_008914a0(param_1,in_EAX + in_EDX);
    if (local_8 != 0) goto LAB_008b6206;
    uVar3 = FUN_00891740(param_1,&local_8);
    *unaff_EDI = uVar3 & 0xff;
    if (local_8 != 0) goto LAB_008b6206;
    puVar4 = (undefined2 *)FUN_00894f00(uVar1,2,0);
    unaff_EDI[2] = (uint)puVar4;
    if (local_8 != 0) goto LAB_008b6206;
    *puVar4 = 0;
    if (*unaff_EDI == 0) {
      if (in_ECX != 0) {
        local_8 = FUN_00893220(param_1,in_ECX * 2 + -2);
        if (local_8 != 0) goto LAB_008b6206;
        uVar3 = 1;
        if (1 < in_ECX) {
          do {
            uVar2 = FUN_00891620(param_1);
            *(undefined2 *)(unaff_EDI[2] + uVar3 * 2) = uVar2;
            uVar3 = uVar3 + 1;
          } while (uVar3 < in_ECX);
        }
        FUN_008932e0(param_1);
      }
    }
    else {
      if (1 < *unaff_EDI - 1) goto LAB_008b60d2;
      uVar3 = 1;
      if (1 < in_ECX) {
        do {
          uVar5 = FUN_008917b0(param_1,&local_8);
          uVar5 = uVar5 & 0xffff;
          if (local_8 != 0) goto LAB_008b6206;
          if (*unaff_EDI == 2) {
            local_10 = FUN_008917b0(param_1,&local_8);
            local_10 = local_10 & 0xffff;
          }
          else {
            local_10 = FUN_00891740(param_1,&local_8);
            local_10 = local_10 & 0xff;
          }
          if (local_8 != 0) goto LAB_008b6206;
          if (0xffff - local_10 < uVar5) {
            local_10 = 0xffff - uVar5;
          }
          uVar7 = 0;
          while( true ) {
            if (in_ECX <= uVar3) goto LAB_008b60b2;
            if (local_10 < uVar7) break;
            *(short *)(unaff_EDI[2] + uVar3 * 2) = (short)uVar5;
            uVar3 = uVar3 + 1;
            uVar7 = uVar7 + 1;
            uVar5 = uVar5 + 1;
          }
        } while (uVar3 < in_ECX);
      }
    }
  }
LAB_008b60b2:
  if (param_2 != '\0') {
    local_8 = FUN_008b5e90(uVar1);
  }
  if (local_8 == 0) {
    return 0;
  }
LAB_008b6206:
  FUN_00891fe0(uVar1,unaff_EDI[2]);
  unaff_EDI[2] = 0;
  FUN_00891fe0(uVar1,unaff_EDI[3]);
  unaff_EDI[3] = 0;
  *unaff_EDI = 0;
  unaff_EDI[1] = 0;
  unaff_EDI[2] = 0;
  return local_8;
}


// rea decompile_all
// name: FUN_008baa60
// address: 0x8baa60
// body: available
// range: 0x8baa60-0x8bada4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008baa60(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  size_t _Size;
  byte *pbVar8;
  int *unaff_EDI;
  int local_18;
  int local_10;
  int local_c;
  short local_8 [2];
  
  iVar3 = unaff_EDI[4];
  iVar5 = unaff_EDI[0x12];
  local_c = 0;
  if ((char)unaff_EDI[0x17] == '\0') {
    pbVar4 = (byte *)unaff_EDI[0x13];
    pbVar7 = pbVar4 + unaff_EDI[0x14];
    pbVar8 = pbVar4;
    do {
      while (((((*pbVar4 == 0x65 && (pbVar4 + 9 < pbVar7)) && (pbVar4[1] == 0x65)) &&
              ((pbVar4[2] == 0x78 && (pbVar4[3] == 0x65)))) && (pbVar4[4] == 99))) {
        unaff_EDI[2] = (int)(pbVar4 + 9);
        pbVar4 = (byte *)unaff_EDI[2];
        *unaff_EDI = (int)pbVar8;
        while (pbVar8 < pbVar4) {
          if ((*pbVar8 == 0x65) && (iVar5 = strncmp((char *)pbVar8,"eexec",5), iVar5 == 0)) {
            unaff_EDI[2] = unaff_EDI[0x13] + unaff_EDI[0x14];
            (*(code *)unaff_EDI[8])();
            pbVar8 = (byte *)*unaff_EDI;
            if (pbVar4 <= pbVar8) {
              return 3;
            }
            while ((((bVar1 = *pbVar8, bVar1 == 0x20 || (bVar1 == 9)) || (bVar1 == 0xd)) ||
                   (bVar1 == 10))) {
              pbVar8 = pbVar8 + 1;
              if (pbVar4 <= pbVar8) {
                return 3;
              }
            }
            if (pbVar4 <= pbVar8) {
              return 3;
            }
            _Size = (unaff_EDI[0x13] - (int)pbVar8) + unaff_EDI[0x14];
            if (*(char *)((int)unaff_EDI + 0x5d) == '\0') {
              unaff_EDI[0x15] = unaff_EDI[0x13];
              *(undefined1 *)((int)unaff_EDI + 0x5e) = 1;
              unaff_EDI[0x13] = 0;
              unaff_EDI[0x14] = 0;
            }
            else {
              iVar3 = FUN_00893520(iVar3,_Size + 1,&local_c);
              unaff_EDI[0x15] = iVar3;
              if (local_c != 0) {
                return local_c;
              }
            }
            unaff_EDI[0x16] = _Size;
            uVar6 = (uint)*pbVar8;
            if ((((((uVar6 - 0x30 < 10) || (uVar6 - 0x61 < 6)) || (uVar6 - 0x41 < 6)) &&
                 (((uVar6 = (uint)pbVar8[1], uVar6 - 0x30 < 10 || (uVar6 - 0x61 < 6)) ||
                  (uVar6 - 0x41 < 6)))) &&
                (((uVar6 = (uint)pbVar8[2], uVar6 - 0x30 < 10 || (uVar6 - 0x61 < 6)) ||
                 (uVar6 - 0x41 < 6)))) &&
               (((uVar6 = (uint)pbVar8[3], uVar6 - 0x30 < 10 || (uVar6 - 0x61 < 6)) ||
                (uVar6 - 0x41 < 6)))) {
              *unaff_EDI = (int)pbVar8;
              (**(code **)(*(int *)(param_1 + 4) + 0x18))();
              unaff_EDI[0x16] = local_18;
              *(undefined1 *)(local_18 + unaff_EDI[0x15]) = 0;
            }
            else {
              memmove((void *)unaff_EDI[0x15],pbVar8,_Size);
            }
            goto LAB_008bad59;
          }
          (*(code *)unaff_EDI[8])();
          if (unaff_EDI[3] != 0) break;
          (*(code *)unaff_EDI[7])();
          pbVar8 = (byte *)*unaff_EDI;
        }
        pbVar8 = (byte *)unaff_EDI[0x13];
        pbVar7 = pbVar8 + unaff_EDI[0x14];
      }
      pbVar4 = pbVar4 + 1;
    } while (pbVar4 < pbVar7);
  }
  else {
    uVar2 = FUN_00891510(iVar5);
    unaff_EDI[0x16] = 0;
    local_c = FUN_008ba770(local_8);
    if (local_c != 0) {
      return local_c;
    }
    while (local_8[0] == -0x7ffe) {
      unaff_EDI[0x16] = unaff_EDI[0x16] + local_10;
      local_c = FUN_008914e0(iVar5,local_10);
      if (local_c != 0) {
        return local_c;
      }
      local_c = FUN_008ba770(local_8);
      if (local_c != 0) {
        return local_c;
      }
    }
    if (unaff_EDI[0x16] != 0) {
      local_c = FUN_008914a0(iVar5,uVar2);
      if (local_c != 0) {
        return local_c;
      }
      iVar3 = FUN_00893520(iVar3,unaff_EDI[0x16],&local_c);
      unaff_EDI[0x15] = iVar3;
      if (local_c != 0) {
        return local_c;
      }
      unaff_EDI[0x16] = 0;
      local_c = FUN_008ba770(local_8);
      while ((local_c == 0 && (local_8[0] == -0x7ffe))) {
        local_c = FUN_008931b0(iVar5,unaff_EDI[0x16] + unaff_EDI[0x15],local_10);
        if (local_c != 0) {
          return local_c;
        }
        unaff_EDI[0x16] = unaff_EDI[0x16] + local_10;
        local_c = FUN_008ba770(local_8);
      }
      local_c = 0;
LAB_008bad59:
      (**(code **)(param_1 + 0x10))(unaff_EDI[0x15],unaff_EDI[0x16],0xd971);
      *(undefined1 *)unaff_EDI[0x15] = 0x20;
      *(undefined1 *)(unaff_EDI[0x15] + 1) = 0x20;
      *(undefined1 *)(unaff_EDI[0x15] + 2) = 0x20;
      *(undefined1 *)(unaff_EDI[0x15] + 3) = 0x20;
      iVar3 = unaff_EDI[0x15];
      unaff_EDI[1] = iVar3;
      *unaff_EDI = iVar3;
      unaff_EDI[2] = unaff_EDI[0x16] + iVar3;
      return local_c;
    }
  }
  return 3;
}


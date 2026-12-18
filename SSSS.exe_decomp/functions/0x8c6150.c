// rea decompile_all
// name: FUN_008c6150
// address: 0x8c6150
// body: available
// range: 0x8c6150-0x8c634c inclusive
// range: 0x8c6350-0x8c6391 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008c6150(int *param_1)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint extraout_EDX;
  int local_8;
  
  iVar5 = param_1[3];
  iVar1 = *(short *)(iVar5 + 0x16) + 4;
  if ((iVar1 == 0) ||
     ((uint)(*(short *)(iVar5 + 0x16) + 4 +
            (int)*(short *)(iVar5 + 0x3a) + (int)*(short *)(iVar5 + 0x16)) <= *(uint *)(iVar5 + 4)))
  {
    local_8 = 0;
  }
  else {
    local_8 = FUN_00895100(iVar5,iVar1,0);
    if (local_8 != 0) {
      return local_8;
    }
  }
  sVar2 = *(short *)(iVar5 + 0x16);
  iVar1 = *(int *)(iVar5 + 0x18);
  *(int *)(iVar1 + sVar2 * 8) = param_1[0x11];
  *(int *)(iVar1 + 4 + sVar2 * 8) = param_1[0x12];
  sVar2 = *(short *)(iVar5 + 0x16);
  iVar1 = *(int *)(iVar5 + 0x18);
  *(int *)(iVar1 + 8 + sVar2 * 8) = param_1[0x13];
  *(int *)(iVar1 + 0xc + sVar2 * 8) = param_1[0x14];
  sVar2 = *(short *)(iVar5 + 0x16);
  iVar1 = *(int *)(iVar5 + 0x18);
  *(int *)(iVar1 + 0x10 + sVar2 * 8) = param_1[0x2e];
  *(int *)(iVar1 + 0x14 + sVar2 * 8) = param_1[0x2f];
  sVar2 = *(short *)(iVar5 + 0x16);
  iVar1 = *(int *)(iVar5 + 0x18);
  *(int *)(iVar1 + 0x18 + sVar2 * 8) = param_1[0x30];
  *(int *)(iVar1 + 0x1c + sVar2 * 8) = param_1[0x31];
  *(undefined1 *)((int)*(short *)(iVar5 + 0x16) + *(int *)(iVar5 + 0x1c)) = 0;
  *(undefined1 *)(*(short *)(iVar5 + 0x16) + 1 + *(int *)(iVar5 + 0x1c)) = 0;
  *(undefined1 *)(*(short *)(iVar5 + 0x16) + 2 + *(int *)(iVar5 + 0x1c)) = 0;
  *(undefined1 *)(*(short *)(iVar5 + 0x16) + 3 + *(int *)(iVar5 + 0x1c)) = 0;
  iVar1 = param_1[6];
  local_8 = FUN_008914a0(iVar1,param_1[0x2a]);
  if (local_8 == 0) {
    uVar4 = FUN_008917b0(iVar1,&local_8);
    uVar6 = (uint)uVar4;
    if (local_8 == 0) {
      if (*(ushort *)(*param_1 + 0x11e) < uVar4) {
        if (param_1[7] < (int)uVar6) {
          return 0x16;
        }
        uVar3 = *(uint *)(param_1[0x28] + 0x184);
        iVar5 = FUN_008c0480(*(undefined4 *)(param_1[0x28] + 8));
        *(uint *)(param_1[0x28] + 0x184) = uVar3 & 0xffff;
        if (iVar5 != 0) {
          return iVar5;
        }
        local_8 = 0;
      }
      else if (uVar4 == 0) {
        return 0;
      }
      local_8 = FUN_008931b0(iVar1,*(undefined4 *)(param_1[0x28] + 0x188),uVar6);
      if (local_8 == 0) {
        *(undefined4 *)(param_1[2] + 0x88) = *(undefined4 *)(param_1[0x28] + 0x188);
        *(uint *)(param_1[2] + 0x8c) = uVar6;
        FUN_008bfa50();
        uVar6 = extraout_EDX;
        if (extraout_EDX < *(ushort *)(param_1 + 0x21)) {
          do {
            *(byte *)(param_1[0x25] + uVar6) = *(byte *)(param_1[0x25] + uVar6) & 0xe7;
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(ushort *)(param_1 + 0x21));
        }
        *(short *)(param_1 + 0x21) = (short)param_1[0x21] + 4;
        local_8 = FUN_008c5d00(param_1,1);
      }
    }
  }
  return local_8;
}


// rea decompile_all
// name: FUN_00568660
// address: 0x568660
// body: available
// range: 0x568660-0x568791 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00568660(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  int aiStack_48 [17];
  
  uVar1 = *(uint *)(&DAT_0117269c + param_1 * 8);
  if (uVar1 < 0x41) {
    if (uVar1 == 0x40) {
      aiStack_48[0] = 0x4000000;
    }
    else {
      switch(uVar1) {
      case 1:
        aiStack_48[0] = 0x10000;
        break;
      case 2:
        aiStack_48[0] = 0x20000;
        break;
      default:
        goto switchD_00568688_caseD_3;
      case 4:
        aiStack_48[0] = 0x80000;
        break;
      case 8:
        aiStack_48[0] = 0x40000;
        break;
      case 0x10:
        aiStack_48[0] = 0x100000;
        break;
      case 0x20:
        aiStack_48[0] = 0x200000;
      }
    }
  }
  else if (uVar1 < 0x201) {
    if (uVar1 == 0x200) {
      aiStack_48[0] = 0x2000000;
    }
    else if (uVar1 == 0x80) {
      aiStack_48[0] = 0x8000000;
    }
    else {
      if (uVar1 != 0x100) {
        return param_1;
      }
      aiStack_48[0] = 0x1000000;
    }
  }
  else if (uVar1 == 0x400) {
    aiStack_48[0] = 0x800000;
  }
  else {
    if (uVar1 != 0x800) {
      return param_1;
    }
    aiStack_48[0] = 0x400000;
  }
  uVar3 = *(undefined4 *)(in_ECX + 0x4cc);
  aiStack_48[1] = 0x2e;
  aiStack_48[2] = 0x31;
  aiStack_48[3] = 0x30;
  aiStack_48[4] = 0x2f;
  aiStack_48[5] = 0x29;
  aiStack_48[6] = 0x2a;
  aiStack_48[7] = 0x1e;
  aiStack_48[8] = 0x1f;
  aiStack_48[9] = 0x2d;
  aiStack_48[10] = 0x20;
  aiStack_48[0xb] = 0x19;
  aiStack_48[0xc] = 0x1a;
  aiStack_48[0xd] = 0x2e;
  aiStack_48[0xe] = 0x2e;
  aiStack_48[0xf] = 0x2e;
  aiStack_48[0x10] = 0x2e;
  FUN_005ee3d0(uVar3);
  iVar2 = FUN_005edfc0(uVar3);
  param_1 = aiStack_48[iVar2];
switchD_00568688_caseD_3:
  return param_1;
}


// rea decompile_all
// name: FUN_00915a78
// address: 0x915a78
// body: available
// range: 0x915a78-0x915d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00915a78(uint param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  int in_EAX;
  int iVar2;
  int *unaff_ESI;
  uint local_c;
  int local_8;
  
  iVar2 = *(int *)(in_EAX + 0x2c);
  if (iVar2 == 0) {
    iVar2 = param_3 * 4;
    FUN_009124e0(in_EAX + 0x30,*param_4 + iVar2,param_2,0x3da1907f);
    local_c = 1;
    if (1 < param_1) {
      do {
        FUN_0091226d(in_EAX + 0x30,param_4[local_c] + iVar2,param_2,0x3da1907f);
        local_c = local_c + 1;
      } while (local_c < param_1);
    }
    FUN_00915915(param_2,*unaff_ESI + iVar2,unaff_ESI[1] + iVar2);
    if (5 < *(uint *)(in_EAX + 0x830)) {
      FUN_009124e0(unaff_ESI[4] + iVar2,unaff_ESI[1] + iVar2,param_2,0xbf800000);
      FUN_009124e0(unaff_ESI[5] + iVar2,*unaff_ESI + iVar2,param_2,0xbf800000);
    }
    uVar1 = *(uint *)(in_EAX + 0x830);
  }
  else {
    if (iVar2 == 1) {
      if (param_1 < 2) {
        memset((void *)(in_EAX + 0x30),0,param_2 << 2);
      }
      else {
        FUN_009124e0(in_EAX + 0x30,*param_4 + param_3 * 4,param_2,0x3da1907f);
        FUN_0091226d(in_EAX + 0x30,param_4[1] + param_3 * 4,param_2,0x3da1907f);
      }
      FUN_00915915(param_2,*unaff_ESI + param_3 * 4,unaff_ESI[1] + param_3 * 4);
      return;
    }
    if (iVar2 != 2) {
      if (iVar2 != 3) {
        return;
      }
      if (param_1 < 3) {
        memset((void *)(in_EAX + 0x30),0,param_2 << 2);
      }
      else {
        FUN_009124e0(in_EAX + 0x30,param_4[2] + param_3 * 4,param_2,0x3da1907f);
      }
      param_3 = param_3 * 4;
      FUN_00915915(param_2,unaff_ESI[2] + param_3,unaff_ESI[1] + param_3);
      memset((void *)(*unaff_ESI + param_3),0,param_2 << 2);
      memset((void *)(unaff_ESI[1] + param_3),0,param_2 << 2);
      return;
    }
    if (param_1 < 6) {
      memset((void *)(in_EAX + 0x30),0,param_2 << 2);
    }
    else {
      FUN_009124e0(in_EAX + 0x30,param_4[4] + param_3 * 4,param_2,0x3da1907f);
      FUN_0091226d(in_EAX + 0x30,param_4[5] + param_3 * 4,param_2,0x3da1907f);
    }
    iVar2 = param_3 * 4;
    FUN_00915915(param_2,unaff_ESI[4] + iVar2,unaff_ESI[5] + iVar2);
    memset((void *)(*unaff_ESI + iVar2),0,param_2 << 2);
    memset((void *)(unaff_ESI[1] + iVar2),0,param_2 << 2);
    uVar1 = *(uint *)(in_EAX + 0x830);
  }
  if (3 < uVar1) {
    local_8 = param_3 * 4;
    memset((void *)(unaff_ESI[2] + local_8),0,param_2 << 2);
    memset((void *)(unaff_ESI[3] + local_8),0,param_2 << 2);
  }
  return;
}


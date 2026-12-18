// rea decompile_all
// name: FUN_00c79540
// address: 0xc79540
// body: available
// range: 0xc79540-0xc7960a inclusive
// range: 0xc79610-0xc7968e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c79540(int param_1,int *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int local_c;
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  iVar6 = *(ushort *)(param_1 + 0xac) - 1;
  if (-1 < iVar6) {
    local_c = iVar6 * 0x30;
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0xa8) + local_c);
      if (*(short *)(iVar3 + 6) != 0) {
        puVar1 = (uint *)(iVar3 + 4);
        do {
          uVar5 = *puVar1;
          LOCK();
          if (uVar5 == *puVar1) {
            *puVar1 = (uVar5 + 1 ^ uVar5) & 0xffff ^ uVar5;
            uVar4 = uVar5;
          }
          else {
            uVar4 = *puVar1;
          }
          UNLOCK();
        } while (uVar4 != uVar5);
      }
      FUN_00c78550(uVar2,iVar3,0);
      if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
      }
      *(int *)(*param_2 + param_2[1] * 4) = iVar3;
      param_2[1] = param_2[1] + 1;
      local_c = local_c + -0x30;
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
  }
  iVar6 = *(int *)(param_1 + 0xb4);
  while (iVar6 = iVar6 + -1, -1 < iVar6) {
    iVar3 = *(int *)(*(int *)(param_1 + 0xb0) + iVar6 * 4);
    if (*(short *)(iVar3 + 6) != 0) {
      do {
        uVar4 = *(uint *)(iVar3 + 4);
        LOCK();
        uVar5 = *(uint *)(iVar3 + 4);
        if (uVar4 == uVar5) {
          *(uint *)(iVar3 + 4) = (uVar4 + 1 ^ uVar4) & 0xffff ^ uVar4;
          uVar5 = uVar4;
        }
        else {
        }
        UNLOCK();
      } while (uVar5 != uVar4);
    }
    FUN_00c78550(uVar2,iVar3,0);
    if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
    }
    *(int *)(*param_2 + param_2[1] * 4) = iVar3;
    param_2[1] = param_2[1] + 1;
  }
  return;
}


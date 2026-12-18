// rea decompile_all
// name: FUN_00c7a810
// address: 0xc7a810
// body: available
// range: 0xc7a810-0xc7a978 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c7a810(int param_1,int *param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 unaff_EBX;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int local_48;
  int local_44 [4];
  uint local_34;
  undefined1 local_30 [44];
  
  uVar4 = *(uint *)(param_1 + 0x368);
  local_44[3] = 0;
  local_44[0] = 0;
  local_44[1] = 0;
  local_44[2] = 0x80000000;
  local_34 = uVar4;
  if (uVar4 != 0) {
    pvVar1 = TlsGetValue(DAT_022a13a8);
    local_44[3] = *(int *)((int)pvVar1 + 0xc);
    uVar3 = uVar4 * 8 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar1 + 8) < (int)uVar3) ||
       (*(uint *)((int)pvVar1 + 0x10) < local_44[3] + uVar3)) {
      local_44[3] = FUN_009bc150(uVar3);
    }
    else {
      *(uint *)((int)pvVar1 + 0xc) = local_44[3] + uVar3;
    }
  }
  local_44[2] = uVar4 | 0x80000000;
  local_48 = CONCAT31(local_48._1_3_,(char)param_2[10] == '\x03');
  local_44[0] = local_44[3];
  (**(code **)(*param_2 + 0x20))(local_30);
  (**(code **)(**(int **)(param_1 + 0x58) + 0x18))(param_2 + 9,&local_34,&local_48,iStack_4c);
  FUN_00c7e6b0(local_44);
  if (iStack_54 != 0) {
    if (*(int *)(param_1 + 0x74) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x74) + 8;
    }
    FUN_00ed7ce0(unaff_EBX,iStack_54,iVar2);
  }
  iVar2 = local_48;
  pvVar1 = TlsGetValue(DAT_022a13a8);
  uVar4 = iVar2 * 8 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar1 + 8) < (int)uVar4) ||
      (uVar4 + iStack_4c != *(int *)((int)pvVar1 + 0xc))) ||
     (*(int *)((int)pvVar1 + 0x14) == iStack_4c)) {
    FUN_009bc380(iStack_4c,uVar4);
  }
  else {
    *(int *)((int)pvVar1 + 0xc) = iStack_4c;
  }
  if (-1 < iStack_50) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(unaff_EBX,iStack_50 * 8);
  }
  return;
}


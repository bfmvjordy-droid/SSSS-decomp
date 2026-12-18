// rea decompile_all
// name: FUN_00c58b40
// address: 0xc58b40
// body: available
// range: 0xc58b40-0xc58e10 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c58b40(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 *in_ECX;
  undefined1 local_20 [28];
  
  FUN_00c56ad0(param_1[1]);
  *in_ECX = hkpRigidBody::vftable;
  *(undefined1 *)(in_ECX + 0x22) = *(undefined1 *)(param_1 + 0x31);
  *(undefined2 *)((int)in_ECX + 0xa6) = *(undefined2 *)((int)param_1 + 0xc6);
  in_ECX[0xb] = *param_1;
  iVar3 = param_1[0x30];
  if (iVar3 != 0) {
    FUN_0060bc10();
  }
  if (in_ECX[0x84] != 0) {
    FUN_00536040();
  }
  in_ECX[0x84] = iVar3;
  if (*(char *)(param_1 + 0x2d) == '\x05') {
    if (in_ECX != (undefined4 *)0xffffff20) {
      FUN_00c8e060(param_1 + 4,param_1 + 8);
    }
    FUN_00e73640(param_1 + 0x2b);
    FUN_00e73640(param_1 + 0x2c);
    FUN_00c8b760(1);
    in_ECX[6] = in_ECX + 0x3c;
    if ((float)param_1[0x2e] <= 0.0) {
      uVar2 = 0x7f7fffee;
      goto LAB_00c58cac;
    }
  }
  else {
    piVar1 = in_ECX + 0x38;
    FUN_00c57d90((int)*(char *)(param_1 + 0x2d),param_1 + 4,param_1 + 8,param_1[0x24],param_1 + 0x14
                 ,param_1 + 0x20,param_1[0x2b],param_1[0x2c],piVar1);
    FUN_00c8b760((int)*(char *)((int)param_1 + 0xb6));
    FUN_00c56270();
    (**(code **)(*piVar1 + 0x4c))(param_1 + 0xc);
    FUN_00c56270();
    (**(code **)(*piVar1 + 0x50))(param_1 + 0x10);
    in_ECX[6] = in_ECX + 0x3c;
  }
  uVar2 = param_1[0x2e];
LAB_00c58cac:
  in_ECX[0x17] = uVar2;
  FUN_00c58620(*(char *)((int)param_1 + 0xb5) != '\0');
  *(short *)(in_ECX + 0x65) = (short)((uint)((float)param_1[0x25] * 1.0039062) >> 0x10);
  *(short *)((int)in_ECX + 0x196) = (short)((uint)((float)param_1[0x26] * 1.0039062) >> 0x10);
  *(short *)(in_ECX + 0x66) = (short)((uint)((float)param_1[0x2f] * 1.0039062) >> 0x10);
  if ((in_ECX[4] != 0) && (FUN_00c57c70(in_ECX[4],local_20), (float)in_ECX[0x17] <= 0.0)) {
    FUN_00c57c00();
  }
  if (*(char *)(param_1 + 0x32) == -1) {
    if (*(char *)(in_ECX + 0x3a) == '\x05') {
      *(undefined1 *)((int)in_ECX + 0x2a) = 0;
    }
    else {
      *(char *)((int)in_ECX + 0x2a) = (*(char *)(param_1 + 0x2d) != '\x04') + '\x01';
    }
  }
  else {
    *(char *)((int)in_ECX + 0x2a) = *(char *)(param_1 + 0x32);
  }
  *(undefined1 *)(in_ECX + 0x33) = *(undefined1 *)((int)param_1 + 0xc9);
  if (*(char *)(param_1 + 0x33) != '\0') {
    *(byte *)((int)in_ECX + 0x21) = *(byte *)((int)in_ECX + 0x21) | 1;
  }
  in_ECX[0x23] = param_1[0x28];
  *(short *)((int)in_ECX + 0x8a) = (short)((uint)((float)param_1[0x29] * 1.0039062) >> 0x10);
  in_ECX[0x24] = param_1[0x2a];
  *(short *)((int)in_ECX + 0x1fe) = (short)((uint)((float)param_1[0x27] * 1.0039062) >> 0x10);
  cVar4 = *(char *)((int)param_1 + 0xcb);
  if (cVar4 < '\0') {
    cVar4 = FUN_00eda680(param_1[1]);
  }
  *(char *)((int)in_ECX + 0xcd) = cVar4;
  *(undefined1 *)((int)in_ECX + 0xce) = *(undefined1 *)((int)param_1 + 0xca);
  return;
}


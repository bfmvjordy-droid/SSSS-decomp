// rea decompile_all
// name: FUN_00c76f60
// address: 0xc76f60
// body: available
// range: 0xc76f60-0xc76fbc inclusive
// range: 0xc76fc0-0xc7706b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c76f60(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  undefined4 *in_ECX;
  float fVar4;
  
  in_ECX[1] = 0xffff0001;
  in_ECX[2] = 0;
  *in_ECX = hkpSimpleConstraintContactMgr::vftable;
  FUN_00ca2410(in_ECX + 0x11,param_2,param_3);
  FUN_00c6e960(1);
  in_ECX[0x14] = in_ECX + 5;
  in_ECX[0x16] = param_2;
  in_ECX[0x17] = param_3;
  in_ECX[0x1e] = 0xffffffff;
  in_ECX[3] = param_1;
  in_ECX[4] = 0;
  do {
    uVar1 = in_ECX[6];
    LOCK();
    uVar2 = in_ECX[6];
    if (uVar1 == uVar2) {
      in_ECX[6] = uVar1 & 0xffff;
      uVar2 = uVar1;
    }
    else {
    }
    UNLOCK();
  } while (uVar2 != uVar1);
  do {
    uVar1 = in_ECX[0x12];
    LOCK();
    uVar2 = in_ECX[0x12];
    if (uVar1 == uVar2) {
      in_ECX[0x12] = uVar1 & 0xffff;
      uVar2 = uVar1;
    }
    else {
    }
    UNLOCK();
  } while (uVar2 != uVar1);
  FUN_00c6e460(*(undefined2 *)
                (*(char *)((int)*(char *)(param_3 + 0x2a) + *(int *)(param_1 + 0x78) + 0x1e60 +
                          *(char *)(param_2 + 0x2a) * 10) * 0x40 + 0x1f0c + *(int *)(param_1 + 0x78)
                ));
  fVar3 = (float)((int)*(short *)(param_2 + 0x8a) << 0x10);
  fVar4 = (float)((int)*(short *)(param_3 + 0x8a) << 0x10);
  if (fVar4 < fVar3) {
    fVar4 = fVar3;
  }
  *(short *)(in_ECX[0xf] + 0x14) = (short)((uint)(fVar4 * 1.0039062) >> 0x10);
  return;
}


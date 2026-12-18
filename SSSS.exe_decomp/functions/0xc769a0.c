// rea decompile_all
// name: FUN_00c769a0
// address: 0xc769a0
// body: available
// range: 0xc769a0-0xc76c50 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00c769a0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 *param_6)

{
  float fVar1;
  undefined4 *puVar2;
  int *in_ECX;
  uint uVar3;
  float fVar4;
  ushort uStack_84;
  float *local_80;
  uint uStack_7c;
  undefined4 *local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_44 [32];
  int iStack_24;
  undefined2 uStack_12;
  
  uVar3 = (uint)*(ushort *)(in_ECX[0xf] + 4);
  if ((int)(*(ushort *)(in_ECX + 4) + uVar3) <= (int)(*(ushort *)(in_ECX[0xf] + 0xc) - 2)) {
    if (uVar3 == 0) {
      (**(code **)(**(int **)(param_4 + 4) + 0x10))(in_ECX + 0x11);
    }
    uStack_7c = FUN_00ca22e0(*(undefined4 *)(param_4 + 4),&local_78,&local_80);
    uStack_7c = uStack_7c & 0xffff;
    *local_78 = *param_6;
    local_78[1] = param_6[1];
    local_78[2] = param_6[2];
    local_78[3] = param_6[3];
    local_78[4] = param_6[4];
    local_78[5] = param_6[5];
    local_78[6] = param_6[6];
    local_78[7] = param_6[7];
    local_78 = (undefined4 *)FUN_00c77410(param_1,param_2,10000,local_80);
    uVar3 = in_ECX[0x17] ^ in_ECX[0x16] ^ (uint)local_78;
    FUN_0063c630(param_6,&fStack_70);
    FUN_0063c630(param_6,&fStack_60);
    fStack_74 = (float)param_6[4] * (fStack_70 - fStack_60) +
                (float)param_6[5] * (fStack_6c - fStack_5c) +
                (float)param_6[6] * (fStack_68 - fStack_58);
    *local_80 = 0.0;
    local_80[2] = 0.0;
    FUN_00c75e90(uStack_7c,in_ECX,param_3,param_4,param_1,param_2,param_6,param_5,local_80,fStack_74
                );
    FUN_00c753b0(in_ECX[3],auStack_44);
    puVar2 = local_78;
    if (*(short *)(local_78 + 0x81) != 0) {
      FUN_00c78140(local_78,auStack_44);
    }
    if (*(short *)(uVar3 + 0x204) != 0) {
      FUN_00c78140(uVar3,auStack_44);
    }
    if (iStack_24 != 1) {
      *(undefined2 *)((int)in_ECX + 0x12) = uStack_12;
      if ((((*(char *)(param_3 + 0x6d) == '\0') ||
           (local_78 = (undefined4 *)(uint)*(byte *)((int)local_80 + 0xd),
           (float)(int)local_78 * 0.0078125 != 0.0)) || (*(short *)(puVar2 + 0x81) != 0)) ||
         (*(short *)(uVar3 + 0x204) != 0)) {
        (**(code **)(**(int **)(param_4 + 4) + 0x18))(in_ECX[0xe],1);
        return (uint)uStack_84;
      }
      fVar1 = *(float *)(uVar3 + 0x1ac) + (float)puVar2[0x6b] + 1e-10;
      fVar4 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                     0x7f000000U - (int)fVar1);
      fVar4 = (2.0 - fVar4 * fVar1) * fVar4;
      fVar4 = (2.0 - fVar4 * fVar1) * fVar4;
      *local_80 = fVar4 * (2.0 - fVar4 * fVar1) * -0.2 * fStack_74;
      local_80[1] = 0.0;
      local_80[4] = 0.0;
      return uStack_7c & 0xffff;
    }
    (**(code **)(*in_ECX + 0x18))(uStack_7c,*(undefined4 *)(param_4 + 4));
  }
  return 0xffff;
}


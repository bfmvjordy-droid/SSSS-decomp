// rea decompile_all
// name: FUN_00916e05
// address: 0x916e05
// body: available
// range: 0x916e05-0x9171a2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00916e39) */
/* WARNING: Removing unreachable block (ram,0x00916e66) */

void FUN_00916e05(int param_1,void *param_2,int param_3,float param_4,float param_5,int param_6)

{
  void *_Dst;
  void *_Src;
  void *pvVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  uint uVar9;
  size_t _Size;
  int iVar10;
  undefined4 *_Src_00;
  uint uVar11;
  float10 fVar12;
  float10 fVar13;
  double dVar14;
  double dVar15;
  
  uVar2 = *(ushort *)(param_1 + 0x6006);
  uVar8 = (uint)uVar2;
  uVar9 = uVar8 / *(ushort *)(param_1 + 0x6004);
  uVar4 = uVar2 >> 1;
  uVar11 = (uint)uVar4;
  fVar5 = (float)*(int *)(param_1 + 0x6008);
  if (*(int *)(param_1 + 0x6008) < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar5 = fVar5 / (float)uVar8;
  iVar10 = *(ushort *)(param_1 + 0x6004) * uVar8;
  fVar6 = ((float)uVar9 * 6.2831855) / (float)uVar8;
  fVar7 = (float)iVar10;
  if (iVar10 < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar7 = (4.0 / fVar7) * *(float *)(param_1 + 0x600c);
  memset((void *)(param_1 + 0x4000 + (*(ushort *)(param_1 + 0x6000) - uVar9) * 4),0,uVar9 << 2);
  *(short *)(param_1 + 0x6002) = *(short *)(param_1 + 0x6002) + (short)uVar9;
  uVar3 = *(ushort *)(param_1 + 0x6006);
  if (uVar3 < *(ushort *)(param_1 + 0x6002)) {
    *(short *)(param_1 + 0x6000) =
         (short)((ulonglong)*(ushort *)(param_1 + 0x6000) % (ulonglong)(longlong)(int)(uint)uVar3);
    *(short *)(param_1 + 0x6002) =
         (short)((ulonglong)*(ushort *)(param_1 + 0x6002) % (ulonglong)(longlong)(int)(uint)uVar3);
  }
  _Dst = (void *)((int)param_2 + uVar11 * 4);
  _Src = (void *)((int)param_2 + uVar11 * 8);
  _Src_00 = (undefined4 *)(uVar11 * 0xc + (int)param_2);
  pvVar1 = (void *)((int)param_2 + uVar8 * 8);
  FUN_00916378(uVar8 - *(ushort *)(param_1 + 0x6000));
  FUN_00916378(*(undefined2 *)(param_1 + 0x6000),param_1);
  FUN_0091c692(param_2,pvVar1,uVar8,0xffffffff);
  FUN_009169d5(uVar11,fVar6,fVar5,param_2,_Src);
  *_Src_00 = 0;
  if ((param_4 == 1.0) && (param_5 == 1.0)) {
    memcpy(param_2,_Src,(uint)uVar4 << 2);
    memcpy(_Dst,_Src_00,uVar11 << 2);
  }
  else {
    memset(param_2,0,(uint)uVar4 << 2);
    memset(_Dst,0,uVar11 << 2);
    if (((param_3 == 0) || (param_3 == 2)) || (param_5 == param_4)) {
      FUN_009164d8(param_4,_Src,_Src_00,param_2);
    }
    else {
      FUN_00916659(uVar11,param_4,param_5,_Src,_Src_00,param_2,_Dst);
    }
  }
  FUN_00916be8(uVar11,fVar6,fVar5,param_2,_Dst,pvVar1);
  _Size = (uint)(uVar2 >> 3) * 0x20;
  memset((void *)(_Size + (int)pvVar1),0,_Size);
  FUN_0091c692(param_2,pvVar1,uVar8,1);
  FUN_009163f0(uVar8 - *(ushort *)(param_1 + 0x6000),fVar7,param_6);
  FUN_009163f0((uint)*(ushort *)(param_1 + 0x6000),fVar7,
               param_6 + (uVar8 - *(ushort *)(param_1 + 0x6000)) * 4);
  fVar12 = (float10)FUN_009162f7(uVar8);
  fVar13 = (float10)FUN_009162f7(uVar8);
  if (0.01 < (float)fVar13) {
    dVar14 = sqrt((double)(float)fVar12);
    dVar15 = sqrt((double)(float)fVar13);
    fVar5 = (float)dVar14 / (float)dVar15;
    if (1.4 <= fVar5) {
      fVar5 = 1.4;
    }
    if (fVar5 <= 0.7) {
      fVar5 = 0.7;
    }
    *(float *)(param_1 + 0x600c) =
         (fVar5 - *(float *)(param_1 + 0x600c)) * 0.1 + *(float *)(param_1 + 0x600c);
  }
  return;
}


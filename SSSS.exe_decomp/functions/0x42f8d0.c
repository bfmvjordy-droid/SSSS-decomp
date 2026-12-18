// rea decompile_all
// name: FUN_0042f8d0
// address: 0x42f8d0
// body: available
// range: 0x42f8d0-0x42faf0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0042f8d0(int param_1)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  char *_Str2;
  int *piVar4;
  int local_10;
  float local_8;
  
  if ((*(short *)(param_1 + 0x40) != 0) && (local_10 = 0, *(short *)(param_1 + 0x40) != 0)) {
    puVar1 = (uint *)(in_ECX + 0x6c);
    piVar4 = (int *)(param_1 + 0x68);
    do {
      if (*(short *)((int)piVar4 + -2) == 0) {
        local_8 = 0.0;
        _Str2 = "MatDifR";
        do {
          iVar3 = _stricmp((char *)(piVar4 + -9),_Str2);
          fVar2 = local_8;
          if (iVar3 == 0) {
            if (-1 < (int)local_8) {
              if ((short)piVar4[-1] == 0) {
                FUN_00473590(local_8,piVar4,1);
              }
              else if ((short)piVar4[-1] == 1) {
                local_8 = (float)*piVar4;
                FUN_00473590(fVar2,&local_8,1);
              }
            }
            break;
          }
          local_8 = (float)((int)local_8 + 1);
          _Str2 = _Str2 + 0x34;
        } while ((int)_Str2 < 0x19f74a0);
      }
      else if (*(short *)((int)piVar4 + -2) == 1) {
        iVar3 = FUN_00432b10(piVar4 + -9);
        switch(iVar3) {
        case 0:
          if (*piVar4 == 0) {
            *puVar1 = *puVar1 & 0xfffffffe;
          }
          else {
            *puVar1 = *puVar1 | 1;
          }
          break;
        case 1:
          if (*piVar4 == 0) {
            *puVar1 = *puVar1 & 0xfffffffd;
          }
          else {
            *puVar1 = *puVar1 | 2;
          }
          break;
        case 2:
          *puVar1 = *puVar1 | 4;
          *(char *)(in_ECX + 0x70) = (char)*piVar4;
          break;
        case 3:
          if (*piVar4 == 0) {
            *puVar1 = *puVar1 & 0xfffffff7;
          }
          else {
            *puVar1 = *puVar1 | 8;
          }
          break;
        case 4:
          *(char *)(in_ECX + 0x71) = (char)*piVar4;
          break;
        case 5:
          if (*piVar4 == 0) {
            *puVar1 = *puVar1 & 0xffffffdf;
          }
          else {
            *puVar1 = *puVar1 | 0x20;
          }
          break;
        case 6:
          if (*piVar4 == 0) {
            *puVar1 = *puVar1 & 0xffffffbf;
          }
          else {
            *puVar1 = *puVar1 | 0x40;
          }
          break;
        case 7:
          FUN_00434a80(*piVar4);
          break;
        case 8:
          FUN_00434a60(*piVar4);
          break;
        case 9:
          FUN_00434a40(*piVar4);
          break;
        case 10:
          FUN_00434a20(*piVar4);
          break;
        case 0xb:
          FUN_00434a00(*piVar4);
          break;
        case 0xc:
          FUN_004349e0(*piVar4);
          break;
        case 0xd:
          FUN_004349c0(*piVar4);
          break;
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
          *(ushort *)(in_ECX + 0x74) = *(ushort *)(in_ECX + 0x74) | 1 << ((char)iVar3 - 0xeU & 0x1f)
          ;
          *(char *)(iVar3 + -4 + (int)puVar1) = (char)*piVar4;
          break;
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
          *(uint *)(in_ECX + 0x7c) = *(uint *)(in_ECX + 0x7c) | 1 << ((byte)(iVar3 + -0x12) & 0x1f);
          *(int *)(in_ECX + 0x80 + (iVar3 + -0x12) * 4) = *piVar4;
          break;
        case 0x16:
          *(int *)(in_ECX + 0x90) = *piVar4;
          break;
        case 0x17:
          FUN_00434990(*piVar4);
          break;
        case 0x18:
          *(char *)(in_ECX + 0x72) = (char)*piVar4;
          break;
        case 0x19:
          *(int *)(in_ECX + 0x94) = *piVar4;
        }
      }
      local_10 = local_10 + 1;
      piVar4 = piVar4 + 10;
    } while (local_10 < (int)(uint)*(ushort *)(param_1 + 0x40));
  }
  return;
}


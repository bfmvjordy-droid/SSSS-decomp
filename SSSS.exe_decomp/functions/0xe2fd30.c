// rea decompile_all
// name: FUN_00e2fd30
// address: 0xe2fd30
// body: available
// range: 0xe2fd30-0xe303ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e2fd30(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *in_ECX;
  uint uVar4;
  int local_c;
  int *local_8;
  
  *in_ECX = hkxScene::vftable;
  local_c = in_ECX[0x20] + -1;
  if (-1 < local_c) {
    local_8 = (int *)(in_ECX[0x1f] + local_c * 4);
    do {
      piVar1 = (int *)*local_8;
      if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
        do {
          uVar2 = piVar1[1];
          uVar4 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar3 = piVar1[1];
          if (uVar2 == uVar3) {
            piVar1[1] = uVar4;
            uVar3 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar3 != uVar2);
        if ((uVar4 & 0xffff) == 0) {
          (**(code **)(*piVar1 + 0xc))();
        }
      }
      local_c = local_c + -1;
      *local_8 = 0;
      local_8 = local_8 + -1;
    } while (-1 < local_c);
  }
  in_ECX[0x20] = 0;
  if (-1 < (int)in_ECX[0x21]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x1f],in_ECX[0x21] * 4);
  }
  in_ECX[0x1f] = 0;
  in_ECX[0x21] = 0x80000000;
  local_c = in_ECX[0x1d] + -1;
  if (-1 < local_c) {
    local_8 = (int *)(in_ECX[0x1c] + local_c * 4);
    do {
      piVar1 = (int *)*local_8;
      if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
        do {
          uVar2 = piVar1[1];
          uVar4 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar3 = piVar1[1];
          if (uVar2 == uVar3) {
            piVar1[1] = uVar4;
            uVar3 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar3 != uVar2);
        if ((uVar4 & 0xffff) == 0) {
          (**(code **)(*piVar1 + 0xc))();
        }
      }
      local_c = local_c + -1;
      *local_8 = 0;
      local_8 = local_8 + -1;
    } while (-1 < local_c);
  }
  in_ECX[0x1d] = 0;
  if (-1 < (int)in_ECX[0x1e]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x1c],in_ECX[0x1e] * 4);
  }
  in_ECX[0x1c] = 0;
  in_ECX[0x1e] = 0x80000000;
  local_c = in_ECX[0x1a] + -1;
  if (-1 < local_c) {
    local_8 = (int *)(in_ECX[0x19] + local_c * 4);
    do {
      piVar1 = (int *)*local_8;
      if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
        do {
          uVar2 = piVar1[1];
          uVar4 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar3 = piVar1[1];
          if (uVar2 == uVar3) {
            piVar1[1] = uVar4;
            uVar3 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar3 != uVar2);
        if ((uVar4 & 0xffff) == 0) {
          (**(code **)(*piVar1 + 0xc))();
        }
      }
      local_c = local_c + -1;
      *local_8 = 0;
      local_8 = local_8 + -1;
    } while (-1 < local_c);
  }
  in_ECX[0x1a] = 0;
  if (-1 < (int)in_ECX[0x1b]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x19],in_ECX[0x1b] * 4);
  }
  in_ECX[0x19] = 0;
  in_ECX[0x1b] = 0x80000000;
  local_c = in_ECX[0x17] + -1;
  if (-1 < local_c) {
    local_8 = (int *)(in_ECX[0x16] + local_c * 4);
    do {
      piVar1 = (int *)*local_8;
      if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
        do {
          uVar2 = piVar1[1];
          uVar4 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar3 = piVar1[1];
          if (uVar2 == uVar3) {
            piVar1[1] = uVar4;
            uVar3 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar3 != uVar2);
        if ((uVar4 & 0xffff) == 0) {
          (**(code **)(*piVar1 + 0xc))();
        }
      }
      local_c = local_c + -1;
      *local_8 = 0;
      local_8 = local_8 + -1;
    } while (-1 < local_c);
  }
  in_ECX[0x17] = 0;
  if (-1 < (int)in_ECX[0x18]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x16],in_ECX[0x18] * 4);
  }
  in_ECX[0x16] = 0;
  in_ECX[0x18] = 0x80000000;
  local_c = in_ECX[0x14] + -1;
  if (-1 < local_c) {
    local_8 = (int *)(in_ECX[0x13] + local_c * 4);
    do {
      piVar1 = (int *)*local_8;
      if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
        do {
          uVar2 = piVar1[1];
          uVar4 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar3 = piVar1[1];
          if (uVar2 == uVar3) {
            piVar1[1] = uVar4;
            uVar3 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar3 != uVar2);
        if ((uVar4 & 0xffff) == 0) {
          (**(code **)(*piVar1 + 0xc))();
        }
      }
      local_c = local_c + -1;
      *local_8 = 0;
      local_8 = local_8 + -1;
    } while (-1 < local_c);
  }
  in_ECX[0x14] = 0;
  if (-1 < (int)in_ECX[0x15]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x13],in_ECX[0x15] * 4);
  }
  in_ECX[0x13] = 0;
  in_ECX[0x15] = 0x80000000;
  local_c = in_ECX[0x11] + -1;
  if (-1 < local_c) {
    local_8 = (int *)(in_ECX[0x10] + local_c * 4);
    do {
      piVar1 = (int *)*local_8;
      if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
        do {
          uVar2 = piVar1[1];
          uVar4 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar3 = piVar1[1];
          if (uVar2 == uVar3) {
            piVar1[1] = uVar4;
            uVar3 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar3 != uVar2);
        if ((uVar4 & 0xffff) == 0) {
          (**(code **)(*piVar1 + 0xc))();
        }
      }
      local_c = local_c + -1;
      *local_8 = 0;
      local_8 = local_8 + -1;
    } while (-1 < local_c);
  }
  in_ECX[0x11] = 0;
  if (-1 < (int)in_ECX[0x12]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x10],in_ECX[0x12] * 4);
  }
  in_ECX[0x10] = 0;
  in_ECX[0x12] = 0x80000000;
  local_c = in_ECX[0xe] + -1;
  if (-1 < local_c) {
    local_8 = (int *)(in_ECX[0xd] + local_c * 4);
    do {
      piVar1 = (int *)*local_8;
      if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
        do {
          uVar2 = piVar1[1];
          uVar4 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar3 = piVar1[1];
          if (uVar2 == uVar3) {
            piVar1[1] = uVar4;
            uVar3 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar3 != uVar2);
        if ((uVar4 & 0xffff) == 0) {
          (**(code **)(*piVar1 + 0xc))();
        }
      }
      local_c = local_c + -1;
      *local_8 = 0;
      local_8 = local_8 + -1;
    } while (-1 < local_c);
  }
  in_ECX[0xe] = 0;
  if (-1 < (int)in_ECX[0xf]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0xd],in_ECX[0xf] * 4);
  }
  in_ECX[0xd] = 0;
  in_ECX[0xf] = 0x80000000;
  local_c = in_ECX[0xb] + -1;
  if (-1 < local_c) {
    local_8 = (int *)(in_ECX[10] + local_c * 4);
    do {
      piVar1 = (int *)*local_8;
      if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
        do {
          uVar2 = piVar1[1];
          uVar4 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar3 = piVar1[1];
          if (uVar2 == uVar3) {
            piVar1[1] = uVar4;
            uVar3 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar3 != uVar2);
        if ((uVar4 & 0xffff) == 0) {
          (**(code **)(*piVar1 + 0xc))();
        }
      }
      local_c = local_c + -1;
      *local_8 = 0;
      local_8 = local_8 + -1;
    } while (-1 < local_c);
  }
  in_ECX[0xb] = 0;
  if (-1 < (int)in_ECX[0xc]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[10],in_ECX[0xc] * 4);
  }
  in_ECX[10] = 0;
  in_ECX[0xc] = 0x80000000;
  local_c = in_ECX[8] + -1;
  if (-1 < local_c) {
    local_8 = (int *)(in_ECX[7] + local_c * 4);
    do {
      piVar1 = (int *)*local_8;
      if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
        do {
          uVar2 = piVar1[1];
          uVar4 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar3 = piVar1[1];
          if (uVar2 == uVar3) {
            piVar1[1] = uVar4;
            uVar3 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar3 != uVar2);
        if ((uVar4 & 0xffff) == 0) {
          (**(code **)(*piVar1 + 0xc))();
        }
      }
      local_c = local_c + -1;
      *local_8 = 0;
      local_8 = local_8 + -1;
    } while (-1 < local_c);
  }
  in_ECX[8] = 0;
  if (-1 < (int)in_ECX[9]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[7],in_ECX[9] * 4);
  }
  in_ECX[7] = 0;
  in_ECX[9] = 0x80000000;
  if (in_ECX[6] != 0) {
    FUN_00536040();
  }
  in_ECX[6] = 0;
  FUN_009bd090();
  FUN_009bd090();
  *in_ECX = hkBaseObject::vftable;
  return;
}


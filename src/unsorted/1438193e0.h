#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438193e0_34 s_140275110_33
#define s_1438193e0_32 s_140049890_33
#define s_1438193e0_33 s_1404a1f50_33

struct s_1438193e0_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[9];
    uint8_t f0x55_8;
    uint8_t _pad_0x56[2];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[1];
    uint8_t f0x61_8;
    uint8_t _pad_0x62[10];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438193e0_0) == 120, "");

struct s_1438193e0_0;

int32_t sub_1438193e0(struct s_1438193e0_0 *a1, uint32_t a2, float a3);

#ifdef __cplusplus
}
#endif

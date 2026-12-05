#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b0efa0_33 s_1400f1680_0
#define s_141b0efa0_34 s_1400ba990_36
#define s_141b0efa0_35 s_140003a10_33

struct s_141b0efa0_0 {
    uint8_t _pad_0x0[1208];
    uint64_t f0x4b8_64;
    uint32_t f0x4c0_32;
    uint8_t _pad_0x4c4[12];
    uint64_t f0x4d0_64;
    uint32_t f0x4d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b0efa0_0) == 1244, "");
struct s_141b0efa0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b0efa0_32) == 24, "");

struct s_141b0efa0_0;

void sub_141b0efa0(struct s_141b0efa0_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif

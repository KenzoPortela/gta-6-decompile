#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421194a0_2 s_142118ad0_3
#define s_1421194a0_32 s_140066da0_32
#define s_1421194a0_33 s_140de0f50_41

struct s_1421194a0_1 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[344];
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[72];
    uint32_t f0x224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421194a0_1) == 552, "");

struct s_1421194a0_1;
struct s_142118ad0_3;

int32_t sub_1421194a0(void *a1, struct s_1421194a0_1 *a2, struct s_1421194a0_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f6bd0_32 s_14018aa50_32
#define s_1420f6bd0_33 s_140026960_0
#define s_1420f6bd0_34 s_1408bd0c0_45

struct s_1420f6bd0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f6bd0_0) == 341, "");

struct s_1420f6bd0_0;

int32_t sub_1420f6bd0(struct s_1420f6bd0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b8eae0_1 s_1401936f0_32
#define s_141b8eae0_0 s_1401f7500_45

struct s_141b8eae0_32 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[47];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t _pad_0x155[1];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8eae0_32) == 343, "");

struct s_1401f7500_45;
struct s_1401936f0_32;

int8_t sub_141b8eae0(struct s_141b8eae0_0 *a1, struct s_141b8eae0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif

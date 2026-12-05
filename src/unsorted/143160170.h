#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143160170_0 s_140014c20_0
#define s_143160170_32 s_140249050_32

struct s_143160170_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[248];
    uint8_t f0x100_8;
    uint8_t _pad_0x101[863];
    uint32_t f0x460_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143160170_33) == 1124, "");
struct s_143160170_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[248];
    uint8_t f0x100_8;
    uint8_t _pad_0x101[25];
    uint8_t f0x11a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143160170_34) == 283, "");

struct s_140014c20_0;

int32_t sub_143160170(struct s_143160170_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif

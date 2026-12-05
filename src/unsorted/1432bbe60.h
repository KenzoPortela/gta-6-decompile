#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141565b50_0 s_1409f6e80_1
#define s_141565b50_3 s_140118cb0_43

struct s_1432bbe60_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432bbe60_1) == 56, "");

struct s_1409f6e80_1;
struct s_140118cb0_43;
struct s_1432bbe60_1;

int32_t sub_1432bbe60(struct s_141565b50_0 *a1, struct s_1432bbe60_1 *a2, struct s_141565b50_3 *a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif

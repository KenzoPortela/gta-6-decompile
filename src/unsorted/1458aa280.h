#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458aa280_0 s_140088f00_0

struct s_1458aa280_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[132];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458aa280_1) == 184, "");

struct s_140088f00_0;
struct s_1458aa280_1;

void sub_1458aa280(struct s_1458aa280_0 *a1, struct s_1458aa280_1 *a2);

#ifdef __cplusplus
}
#endif

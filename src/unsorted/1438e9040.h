#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438e9040_33 s_140003340_34

struct s_1438e9040_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e9040_0) == 16, "");
struct s_1438e9040_32 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e9040_32) == 216, "");

struct s_1438e9040_0;

void *sub_1438e9040(struct s_1438e9040_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

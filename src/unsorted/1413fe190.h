#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1413fe190_0 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[52];
    uint8_t f0x104_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fe190_0) == 261, "");

struct s_1413fe190_0;

int8_t sub_1413fe190(struct s_1413fe190_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

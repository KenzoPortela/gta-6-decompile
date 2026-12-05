#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456a1b40_1 s_140ebbce0_1
#define s_1456a1b40_33 s_140007210_32

struct s_1456a1b40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a1b40_0) == 56, "");
struct s_1456a1b40_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a1b40_32) == 32, "");

struct s_1456a1b40_0;
struct s_140ebbce0_1;

int32_t sub_1456a1b40(struct s_1456a1b40_0 *a1, struct s_1456a1b40_1 *a2);

#ifdef __cplusplus
}
#endif

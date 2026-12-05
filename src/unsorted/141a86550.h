#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a86550_35 s_1400b3550_1
#define s_141a86550_32 s_1401eb240_34
#define s_141a86550_1 s_1416b6b50_33
#define s_141a86550_33 s_140002320_36
#define s_141a86550_34 s_140001440_34
#define s_141a86550_36 s_140002320_36
#define s_141a86550_38 s_140001440_32
#define s_141a86550_39 s_140007b80_0
#define s_141a86550_41 s_140001440_32

struct s_141a86550_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[376];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[16];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a86550_37) == 424, "");
struct s_141a86550_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a86550_40) == 24, "");

struct s_1416b6b50_33;

void sub_141a86550(void *a1, struct s_141a86550_1 *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif

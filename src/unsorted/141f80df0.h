#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f80df0_0 s_1400016d0_33
#define s_141f80df0_36 s_1400095a0_32

struct s_141f80df0_32 {
    uint8_t _pad_0x0[4448];
    uint64_t f0x1160_64;
    uint8_t _pad_0x1168[24];
    uint64_t f0x1180_64;
    uint8_t _pad_0x1188[24];
    uint32_t f0x11a0_32;
    uint8_t _pad_0x11a4[44];
    uint32_t f0x11d0_32;
    uint32_t f0x11d4_32;
    uint32_t f0x11d8_32;
    uint8_t _pad_0x11dc[4];
    uint32_t f0x11e0_32;
    uint32_t f0x11e4_32;
    uint32_t f0x11e8_32;
    uint8_t _pad_0x11ec[4];
    uint32_t f0x11f0_32;
    uint32_t f0x11f4_32;
    uint32_t f0x11f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f80df0_32) == 4604, "");
struct s_141f80df0_33 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f80df0_33) == 432, "");
struct s_141f80df0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f80df0_34) == 32, "");
struct s_141f80df0_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f80df0_35) == 32, "");
#define s_141f80df0_37 class_146208640

struct s_1400016d0_33;

int8_t sub_141f80df0(struct s_141f80df0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif

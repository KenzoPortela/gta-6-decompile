#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f834f0_32 s_140007210_32
#define s_141f834f0_33 s_1401a0eb0_33
#define s_141f834f0_35 s_140001440_32
#define s_141f834f0_37 s_140026960_0

struct s_141f834f0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[12];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f834f0_0) == 144, "");
struct s_141f834f0_34 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
    uint64_t f0x348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f834f0_34) == 848, "");
struct s_141f834f0_36 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f834f0_36) == 7864, "");

struct s_141f834f0_0;

int32_t sub_141f834f0(struct s_141f834f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

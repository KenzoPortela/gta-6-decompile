#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e0fd40_32 s_140001550_32
#define s_141e0fd40_33 s_140003a10_33
#define s_141e0fd40_35 s_140003a10_33
#define s_141e0fd40_37 s_140003a10_33
#define s_141e0fd40_38 s_1404e20c0_32
#define s_141e0fd40_39 s_140003a10_33

struct s_141e0fd40_34 {
    uint8_t _pad_0x0[5208];
    uint32_t f0x1458_32;
    uint8_t _pad_0x145c[20];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e0fd40_34) == 5240, "");
struct s_141e0fd40_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[5704];
            uint64_t f0x1648_64;
            uint32_t f0x1650_32;
            uint8_t _pad_0x1654[4];
            uint32_t f0x1658_32;
            uint32_t f0x165c_32;
            uint64_t f0x1660_64;
            uint8_t _pad_0x1668[8];
            uint64_t f0x1670_64;
            uint8_t _pad_0x1678[8];
            uint32_t f0x1680_32;
            uint8_t _pad_0x1684[332];
            uint32_t f0x17d0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5712];
            uint64_t f0x1650_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e0fd40_36) == 6100, "");

extern uint64_t g_1498c17e0;
extern uint32_t g_1498c17f0;

uint64_t sub_141e0fd40(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

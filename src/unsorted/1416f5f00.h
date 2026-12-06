#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416f5f00_0 s_1416f5ee0_0
#define s_1416f5f00_32 s_140001550_32
#define s_1416f5f00_33 s_140003a10_33
#define s_1416f5f00_35 s_140003a10_33
#define s_1416f5ee0_0 s_14005d3e0_1

struct s_1416f5f00_34 {
    uint8_t _pad_0x0[5208];
    uint32_t f0x1458_32;
    uint8_t _pad_0x145c[20];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f5f00_34) == 5240, "");
struct s_1416f5f00_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[5640];
            uint64_t f0x1608_64;
            uint32_t f0x1610_32;
            uint8_t _pad_0x1614[4];
            uint32_t f0x1618_32;
            uint32_t f0x161c_32;
            uint64_t f0x1620_64;
            uint8_t _pad_0x1628[8];
            uint64_t f0x1630_64;
            uint8_t _pad_0x1638[8];
            uint32_t f0x1640_32;
            uint8_t _pad_0x1644[396];
            uint32_t f0x17d0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5648];
            uint64_t f0x1610_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f5f00_36) == 6100, "");

struct s_14005d3e0_1;

uint64_t sub_1416f5f00(struct s_1416f5f00_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

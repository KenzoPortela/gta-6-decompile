#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429e0e40_34 s_1429e0e40_32
#define s_1429e0e40_36 s_1429e0e40_35
#define s_1429e0e40_38 s_1429e0e40_32
#define s_1429e0e40_40 s_1429e0e40_35

struct s_1429e0e40_32 {
    uint8_t _pad_0x0[2572];
    uint32_t f0xa0c_32;
    uint8_t _pad_0xa10[2596];
    uint32_t f0x1434_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429e0e40_32) == 5176, "");
struct s_1429e0e40_33 {
    uint8_t _pad_0x0[18012];
    uint32_t f0x465c_32;
    uint8_t _pad_0x4660[18036];
    uint32_t f0x8cd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429e0e40_33) == 36056, "");
struct s_1429e0e40_35 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[116];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429e0e40_35) == 216, "");
struct s_1429e0e40_37 {
    uint8_t _pad_0x0[1292];
    uint32_t f0x50c_32;
    uint8_t _pad_0x510[1316];
    uint32_t f0xa34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429e0e40_37) == 2616, "");
struct s_1429e0e40_39 {
    uint8_t _pad_0x0[652];
    uint32_t f0x28c_32;
    uint8_t _pad_0x290[676];
    uint32_t f0x534_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429e0e40_39) == 1336, "");

int8_t sub_1429e0e40(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141924080_0 s_1400016d0_33
#define s_141924080_35 s_140754e20_0
#define s_141924080_32 s_1401004e0_37
#define s_141924080_36 s_14006a130_0
#define s_141924080_37 s_1402772f0_35
#define s_141924080_39 s_140250010_38

struct s_141924080_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[2260];
    uint64_t f0x9a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924080_33) == 2480, "");
struct s_141924080_34 {
    uint8_t _pad_0x0[2184];
    uint64_t f0x888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924080_34) == 2192, "");
struct s_141924080_38 {
    uint8_t _pad_0x0[1008];
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924080_38) == 1016, "");

struct s_1400016d0_33;

uint64_t sub_141924080(struct s_141924080_0 *a1);

#ifdef __cplusplus
}
#endif

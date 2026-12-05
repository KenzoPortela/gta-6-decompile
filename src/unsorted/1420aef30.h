#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420aef30_32 s_140001550_32
#define s_1420aef30_33 s_140001440_32
#define s_1420aef30_34 s_140003a10_33
#define s_1420aef30_35 s_140050480_35
#define s_1420aef30_36 s_14000bb80_33
#define s_1420aef30_38 s_140bd4f80_1

struct s_1420aef30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[1808];
            uint32_t f0x720_32;
            uint8_t _pad_0x724[12];
            uint32_t f0x730_32;
            uint8_t _pad_0x734[4];
            uint64_t f0x738_64;
            uint32_t f0x740_32;
            uint8_t _pad_0x744[4];
            uint64_t f0x748_64;
            uint16_t f0x750_16;
            uint16_t f0x752_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1858];
            uint16_t f0x742_16;
            uint8_t _pad1_0x744[12];
            uint32_t f0x750_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420aef30_0) == 1876, "");
struct s_1420aef30_37 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420aef30_37) == 42, "");

struct s_1420aef30_0;

extern uint64_t g_14ab77358;

void sub_1420aef30(struct s_1420aef30_0 *a1);

#ifdef __cplusplus
}
#endif

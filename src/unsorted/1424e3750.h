#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424e3750_0 s_140001440_32
#define s_1424e3750_32 s_140001550_32
#define s_1424e3750_33 s_140003a10_33
#define s_1424e3750_34 s_140038eb0_34
#define s_1424e3750_37 s_141fcd8d0_34

struct s_1424e3750_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[1354];
            uint8_t f0x5d2_8;
            uint8_t f0x5d3_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1490];
            uint16_t f0x5d2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e3750_35) == 1492, "");
#define s_1424e3750_36 class_1466cb1e0

struct s_140001440_32;

void sub_1424e3750(struct s_1424e3750_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

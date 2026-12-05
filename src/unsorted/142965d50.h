#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142965d50_0 s_1400016d0_33
#define s_142965d50_32 s_140001550_32
#define s_142965d50_33 s_140003a10_33
#define s_142965d50_34 s_140038eb0_34
#define s_142965d50_36 s_14016a500_39
#define s_142965d50_37 s_140082520_32
#define s_142965d50_38 s_140001440_34

struct s_142965d50_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[3252];
            uint32_t f0xcb4_32;
            uint32_t f0xcb8_32;
            uint8_t _pad_0xcbc[9982];
            uint8_t f0x33ba_8;
            uint8_t f0x33bb_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[13242];
            uint16_t f0x33ba_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142965d50_35) == 13244, "");

struct s_1400016d0_33;

void sub_142965d50(struct s_142965d50_0 *a1);

#ifdef __cplusplus
}
#endif

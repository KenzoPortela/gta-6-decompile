#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1437cbf50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437cbf50_0) == 16, "");
struct s_1437cbf50_1 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[36];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437cbf50_1) == 192, "");
struct s_1437cbf50_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437cbf50_33) == 38, "");
struct s_1437cbf50_34 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[148];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437cbf50_34) == 165, "");
struct s_1437cbf50_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437cbf50_35) == 16, "");
#define s_1437cbf50_32 class_14650a270

struct s_1437cbf50_0;
struct s_1437cbf50_1;

extern uint32_t g_148fe3b50;
extern uint32_t g_148fe3b58;

int8_t sub_1437cbf50(struct s_1437cbf50_0 *a1, struct s_1437cbf50_1 *a2);

#ifdef __cplusplus
}
#endif

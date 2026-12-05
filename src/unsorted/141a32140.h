#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a32140_34 s_1402bd670_32
#define s_141a32140_35 s_1402bd670_32
#define s_141a32140_36 s_1402bd670_32
#define s_141a32140_2 s_141127fb0_75
#define s_141a32140_33 s_140007de0_32

struct s_141a32140_1 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a32140_1) == 544, "");
struct s_141a32140_3 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            union { uint64_t f0x10_64; double f0x10_f64; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a32140_3) == 24, "");
struct s_141a32140_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a32140_32) == 24, "");

struct s_141a32140_1;
struct s_141127fb0_75;
struct s_141a32140_3;

void sub_141a32140(void *a1, struct s_141a32140_1 *a2, struct s_141a32140_2 *a3, struct s_141a32140_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif

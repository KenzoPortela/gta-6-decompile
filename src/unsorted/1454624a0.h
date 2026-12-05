#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454624a0_1 s_1454624a0_0
#define s_1454624a0_32 s_140001830_35
#define s_1454624a0_33 s_140001830_35
#define s_1454624a0_34 s_140001830_35
#define s_1454624a0_35 s_140001830_35
#define s_1454624a0_36 s_140001830_35
#define s_1454624a0_37 s_140001830_35
#define s_1454624a0_38 s_140001830_35

struct s_1454624a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t _pad_0x16[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454624a0_0) == 24, "");

struct s_1454624a0_0;
struct s_1454624a0_0;

uint64_t sub_1454624a0(struct s_1454624a0_0 *a1, struct s_1454624a0_1 *a2, int64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif

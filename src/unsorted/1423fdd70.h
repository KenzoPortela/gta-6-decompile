#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423fdd70_1 s_140040480_0
#define s_1423fe0a0_1 s_1400152e0_32
#define s_1423fe0a0_36 s_1400152e0_32
#define s_1423fe0a0_37 s_140014250_35
#define s_1423fe0a0_38 s_140014250_35
#define s_1423fe0a0_39 s_1400ca9a0_35
#define s_1423fe0a0_40 s_140068c00_35

struct s_1423fe0a0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[15];
            uint8_t f0xf_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423fe0a0_32) == 56, "");
struct s_1423fe0a0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[5];
    uint8_t f0xf_8;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[5];
    uint8_t f0x1f_8;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423fe0a0_33) == 44, "");
struct s_1423fe0a0_34 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[5];
    uint8_t f0xf_8;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[5];
    uint8_t f0x1f_8;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[160];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423fe0a0_34) == 208, "");
struct s_1423fe0a0_35 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[12];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423fe0a0_35) == 208, "");
#define s_1423fdda0_0 class_1461ddcd0
#define s_1423fe0a0_0 class_1461ddcd0

struct class_1461ddcd0;
struct s_140040480_0;
#define s_1423fdda0_0 class_1461ddcd0
struct class_1461ddcd0;
struct s_1400152e0_32;

uint64_t sub_1423fdda0(struct s_1423fdda0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

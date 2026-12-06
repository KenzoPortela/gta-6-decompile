#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141af4790_32 s_1402bc1e0_32
#define s_141af5080_33 s_1402bc1e0_32
#define s_141af4790_35 s_1402bd670_32
#define s_141af4790_38 s_1402bd670_32
#define s_141af4790_33 s_140596330_39
#define s_141af4790_0 s_140d047b0_32
#define s_141af5000_0 s_140d047b0_32
#define s_141af5050_0 s_140d047b0_32
#define s_141af5080_0 s_140d047b0_32
#define s_141af5080_32 s_140d0b880_33
#define s_141af5080_1 s_140eaf320_0
#define s_141af5080_2 s_140eb2a30_32

struct s_141af5080_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af5080_34) == 32, "");
struct s_141af5080_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[20];
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af5080_35) == 32, "");
struct s_141af5080_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af5080_36) == 72, "");
#define s_141af4790_34 class_146568df0
#define s_141af5030_0 class_146568df0
#define s_141af4790_37 class_146632c50
#define s_141af4790_36 class_146639240

struct s_140d047b0_32;
struct s_140d047b0_32;
#define s_141af5030_0 class_146568df0
struct class_146568df0;
struct s_140d047b0_32;
struct s_140d047b0_32;
struct s_140eaf320_0;
struct s_140eb2a30_32;

extern const uint8_t g_14678d2e0[];

uint64_t sub_141af4790(struct s_141af4790_0 *a1, void *a2, uint32_t a3, uint8_t a4);
uint64_t sub_141af5000(struct s_141af5000_0 *a1);
void *sub_141af5030(struct s_141af5030_0 *a1, void *a2);
uint64_t sub_141af5050(struct s_141af5050_0 *a1);
void sub_141af5080(struct s_141af5080_0 *a1, struct s_141af5080_1 *a2, struct s_141af5080_2 *a3);

#ifdef __cplusplus
}
#endif

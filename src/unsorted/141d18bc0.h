#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d18bc0_1 s_141d18bc0_0
#define s_141d18bc0_32 s_14003d350_38
#define s_141d18bc0_33 s_1400095a0_32
#define s_141d18bc0_34 s_14019bd50_35
#define s_141d18bc0_35 s_14019bd50_35
#define s_141d18bc0_37 s_140001440_34
#define s_141d18bc0_38 s_140001440_34
#define s_141d18fa0_0 s_14031bc70_0
#define s_141d18fa0_32 s_1400095a0_32
#define s_141d18fa0_33 s_1401bd830_32
#define s_141d18fa0_36 s_14010e990_37

struct s_141d18bc0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[20];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[52];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[4];
            union { uint32_t f0x6c_32; float f0x6c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d18bc0_0) == 112, "");
struct s_141d18bc0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[496];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d18bc0_36) == 544, "");
struct s_141d18fa0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d18fa0_34) == 16, "");
struct s_141d18fa0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d18fa0_35) == 40, "");

struct s_141d18bc0_0;
struct s_141d18bc0_0;
struct s_14031bc70_0;

int32_t sub_141d18bc0(struct s_141d18bc0_0 *a1, struct s_141d18bc0_1 *a2);
int32_t sub_141d18fa0(struct s_141d18fa0_0 *a1);

#ifdef __cplusplus
}
#endif

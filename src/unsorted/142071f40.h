#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142071f40_1 s_14005c700_36
#define s_142071f40_33 s_14005c700_37

struct s_142071f40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[15];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[8];
            uint8_t f0x24_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[25];
            uint8_t f0x19_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142071f40_0) == 37, "");
struct s_142071f40_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[15];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[25];
            uint8_t f0x19_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142071f40_2) == 28, "");
struct s_142071f40_32 {
    uint8_t _pad_0x0[368];
    union { uint32_t f0x170_32; float f0x170_f32; };
    uint8_t _pad_0x174[4];
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[388];
    uint32_t f0x300_32;
    uint32_t f0x304_32;
    uint8_t f0x308_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142071f40_32) == 777, "");

struct s_142071f40_0;
struct s_14005c700_36;
struct s_142071f40_2;

extern const uint8_t g_146759bc8[];

int32_t sub_142071f40(struct s_142071f40_0 *a1, struct s_142071f40_1 *a2, struct s_142071f40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif

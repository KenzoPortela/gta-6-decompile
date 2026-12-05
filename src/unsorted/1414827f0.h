#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141482a10_0 s_1414827f0_0
#define s_141482d20_0 s_1414827f0_0
#define s_141482e00_0 s_1414827f0_0
#define s_1414827f0_32 s_140052c00_37
#define s_141482e00_32 s_141482a10_32
#define s_141482a10_33 s_14057eb70_48
#define s_141482e00_33 s_14001c6c0_32
#define s_141482e00_34 s_14050e740_32

struct s_1414827f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[624];
            uint64_t f0x270_64;
            uint8_t _pad_0x278[184];
            uint64_t f0x330_64;
            uint16_t f0x338_16;
            uint16_t f0x33a_16;
            uint8_t _pad_0x33c[4];
            uint32_t f0x340_32;
            uint32_t f0x344_32;
            uint32_t f0x348_32;
            uint8_t _pad_0x34c[4];
            uint64_t f0x350_64;
            uint64_t f0x358_64;
            uint8_t _pad_0x360[1480];
            uint64_t f0x928_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[824];
            uint32_t f0x338_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414827f0_0) == 2352, "");
struct s_141482a10_32 {
    uint8_t _pad_0x0[428];
    uint32_t f0x1ac_32;
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[4];
    union { uint32_t f0x1c0_32; float f0x1c0_f32; };
    uint8_t _pad_0x1c4[4];
    union { uint32_t f0x1c8_32; float f0x1c8_f32; };
    union { uint32_t f0x1cc_32; float f0x1cc_f32; };
    union { uint32_t f0x1d0_32; float f0x1d0_f32; };
    union { uint32_t f0x1d4_32; float f0x1d4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141482a10_32) == 472, "");
struct s_141482e00_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141482e00_1) == 28, "");

struct class_1465b6020;
struct s_141482e00_1;

void sub_1414827f0(struct class_1465b6020 *a1);
float sub_141482a10(struct class_1465b6020 *a1, uint128_t a2, float a3, void *a4);
float sub_141482bb0(void *a1, float a2, float a3, float a4, uint32_t a5, uint64_t a6);
void sub_141482d20(struct class_1465b6020 *a1);
void sub_141482e00(struct class_1465b6020 *a1, struct s_141482e00_1 *a2);

#ifdef __cplusplus
}
#endif

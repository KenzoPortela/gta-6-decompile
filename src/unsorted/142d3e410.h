#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d3e410_1 s_1401013c0_1
#define s_142d3e410_32 s_140001440_34
#define s_142d3e7c0_0 s_14050b590_0
#define s_142d3e7c0_33 s_142d3e7c0_32

struct s_142d3e410_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint8_t f0x64_8;
            uint8_t f0x65_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[94];
            uint64_t f0x5e_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d3e410_0) == 102, "");
struct s_142d3e620_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[8];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d3e620_0) == 101, "");
struct s_142d3e6e0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d3e6e0_32) == 16, "");
struct s_142d3e7c0_32 {
    uint8_t _pad_0x0[94];
    uint64_t f0x5e_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d3e7c0_32) == 102, "");

struct s_142d3e410_0;
struct s_1401013c0_1;
struct s_142d3e620_0;
struct s_14050b590_0;

extern uint32_t g_147c30e64;
extern uint32_t g_147c30e68;

void sub_142d3e410(struct s_142d3e410_0 *a1, struct s_142d3e410_1 *a2);
int32_t sub_142d3e620(struct s_142d3e620_0 *a1);
int32_t sub_142d3e6e0(struct s_142d3e7c0_0 *a1, uint32_t a2, struct s_142d3e410_1 *a3);
int32_t sub_142d3e7c0(struct s_142d3e7c0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif

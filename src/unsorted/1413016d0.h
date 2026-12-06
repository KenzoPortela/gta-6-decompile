#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413017a0_0 s_1413016e0_32
#define s_1413017a0_32 s_1413016e0_33
#define s_141301750_0 s_1401774e0_33
#define s_141301750_32 s_140001550_32
#define s_141301750_33 s_140003a10_33
#define s_142a48960_0 s_140505490_0

struct s_1413016e0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[16];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[16];
            uint16_t f0x54_16;
            uint8_t _pad_0x56[2];
            uint8_t f0x58_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint32_t f0x54_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413016e0_32) == 89, "");
struct s_1413016e0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[52];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413016e0_33) == 96, "");

struct class_1463161f0;
struct s_1401774e0_33;
struct s_1413016e0_32;
struct s_140505490_0;

extern uint8_t g_14999ab38[];
extern v128_t g_14999ab3c;
extern uint8_t g_14999ab40[];
extern uint32_t g_14999ab44;

int32_t sub_1413016e0(uint32_t a1, struct s_142a48960_0 *a2);
int32_t sub_141301750(struct s_141301750_0 *a1);
void sub_1413017a0(struct s_1413017a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

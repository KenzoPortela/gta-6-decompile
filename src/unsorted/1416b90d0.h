#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416b91b0_32 s_1400016d0_33
#define s_1416b90d0_0 s_1408d5e80_0
#define s_1416b91b0_0 s_1408d5e80_0

struct s_1416b90d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[76];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[24];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b90d0_32) == 121, "");
struct s_1416b90d0_33 {
    uint8_t _pad_0x0[2724];
    uint8_t f0xaa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b90d0_33) == 2725, "");
struct s_1416b91b0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[20];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b91b0_33) == 121, "");

struct s_1408d5e80_0;
struct s_1408d5e80_0;

extern uint32_t g_14a4a018c;

uint64_t sub_1416b90d0(struct s_1416b90d0_0 *a1, uint32_t a2);
void *sub_1416b91b0(struct s_1416b91b0_0 *a1);

#ifdef __cplusplus
}
#endif

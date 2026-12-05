#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a46220_0 s_14094a170_0
#define s_141a46ee0_0 s_141a46220_33
#define s_141a46bb0_1 s_140040120_33
#define s_141a46bb0_2 s_140118cb0_49
#define s_1450bc1b0_1 s_1400016d0_33

struct s_141a46220_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    uint8_t f0xc_8;
    uint16_t f0xd_16;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a46220_32) == 16, "");
struct s_141a46220_33 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint64_t f0x14_64;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a46220_33) == 32, "");
struct s_141a46ac0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint16_t f0x10_16;
            uint64_t f0x12_64;
            uint8_t _pad_0x1a[7];
            uint8_t f0x21_8;
            uint8_t _pad_0x22[2];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[24];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[16];
            uint16_t f0x54_16;
            uint8_t _pad_0x56[66];
            uint32_t f0x98_32;
            uint8_t f0x9c_8;
            uint8_t _pad_0x9d[51];
            uint64_t f0xd0_64;
            uint8_t f0xd8_8;
            uint8_t _pad_0xd9[3];
            uint32_t f0xdc_32;
            uint8_t f0xe0_8;
            uint8_t _pad_0xe1[3];
            uint64_t f0xe4_64;
            uint32_t f0xec_32;
            uint8_t f0xf0_8;
            uint8_t _pad_0xf1[3];
            uint64_t f0xf4_64;
            uint64_t f0xfc_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[25];
            uint64_t f0x19_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a46ac0_0) == 260, "");
struct s_141a46e30_0 {
    uint8_t _pad_0x0[4824];
    uint64_t f0x12d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a46e30_0) == 4832, "");

struct s_14094a170_0;
struct s_141a46ac0_0;
struct s_140040120_33;
struct s_140118cb0_49;
struct s_141a46e30_0;
struct s_141a46220_33;
struct s_1400016d0_33;

extern const v256_t g_14615ce00;
extern const v256_t g_14615ce20;
extern const v256_t g_14615ce40;
extern uint32_t g_147614320;
extern uint8_t g_147614350[];
extern uint8_t g_147614358[];
extern uint8_t g_14761435a[];
extern uint8_t g_147614480[];
extern uint8_t g_147615260[];
extern uint8_t g_147615270[];
extern uint8_t g_1476152a0[];
extern uint8_t g_1476152b0[];
extern uint8_t g_1476152c0[];
extern uint8_t g_1476152d0[];
extern uint8_t g_147615628[];
extern uint8_t g_14761564e[];
extern uint64_t g_149e39440;
extern uint16_t g_149e39448;

void sub_141a46220(struct s_141a46220_0 *a1, struct s_1450bc1b0_1 *a2);
struct s_141a46ac0_0 *sub_141a46ac0(struct s_141a46ac0_0 *a1);
int32_t sub_141a46bb0(struct s_1450bc1b0_1 *a1, struct s_141a46bb0_1 *a2, struct s_141a46bb0_2 *a3);
void sub_141a46e30(struct s_141a46e30_0 *a1, void *a2);
void sub_141a46ee0(struct s_141a46ee0_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

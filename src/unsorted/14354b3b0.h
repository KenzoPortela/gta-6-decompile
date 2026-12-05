#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14354b830_33 s_1400016d0_33
#define s_14354bcf0_33 s_1401f16c0_32
#define s_14354b790_0 s_141527f50_0
#define s_14354bcf0_0 s_141527f50_0
#define s_14354bf30_0 s_141527f50_0
#define s_14354b780_0 s_14354b3b0_0
#define s_14354bc50_0 s_14354b3b0_0
#define s_14354b3b0_32 s_140001440_34
#define s_14354b3b0_33 s_140004ce0_1
#define s_14354b790_32 s_140001440_34
#define s_14354b790_33 s_140001440_32
#define s_14354b790_34 s_1400c87d0_33
#define s_14354b830_32 s_140001440_34
#define s_14354b830_34 s_140500370_32
#define s_14354b830_36 s_1405ab720_41
#define s_14354bbe0_0 s_140596da0_50
#define s_14354bbe0_32 s_140004ce0_1
#define s_14354bcf0_32 s_140004ce0_1
#define s_14354bf30_32 s_140004ce0_1
#define s_14354bfe0_32 s_140004ce0_1
#define s_14354bfe0_33 s_140359540_37

struct s_14354b3b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[164];
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint8_t _pad_0xf0[48];
            union { uint32_t f0x120_32; float f0x120_f32; };
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint8_t _pad_0x12c[8];
            union { uint32_t f0x134_32; float f0x134_f32; };
            union { uint32_t f0x138_32; float f0x138_f32; };
            uint8_t _pad_0x13c[4];
            uint8_t f0x140_8;
            uint8_t _pad_0x141[3];
            uint32_t f0x144_32;
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[292];
            uint64_t f0x124_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14354b3b0_0) == 336, "");
struct s_14354b830_0 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[100];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[156];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[24];
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14354b830_0) == 364, "");
struct s_14354b830_35 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14354b830_35) == 4592, "");
struct s_14354bc30_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14354bc30_0) == 124, "");

struct s_14354b3b0_0;
struct s_14354b3b0_0;
struct s_141527f50_0;
struct s_14354b830_0;
struct s_140596da0_50;
struct s_14354bc30_0;
struct s_14354b3b0_0;
struct s_141527f50_0;
struct s_141527f50_0;

extern uint8_t g_148767368[];
extern uint8_t g_14876736c[];
extern uint32_t g_148767384;
extern uint32_t g_148767388;
extern uint32_t g_14876738c;
extern uint32_t g_148767390;
extern uint32_t g_148767394;
extern uint32_t g_148767398;
extern uint32_t g_14876739c;
extern uint32_t g_1487673a0;

void sub_14354b3b0(struct s_14354b3b0_0 *a1);
void sub_14354b780(struct s_14354b780_0 *a1);
void sub_14354b790(struct s_14354b790_0 *a1);
void sub_14354b830(struct s_14354b830_0 *a1);
void sub_14354bbe0(struct s_14354bbe0_0 *a1);
void sub_14354bc30(struct s_14354bc30_0 *a1);
void sub_14354bc50(struct s_14354bc50_0 *a1);
int8_t sub_14354bcb0(float a1, float a2);
int32_t sub_14354bcf0(struct s_14354bcf0_0 *a1);
int8_t sub_14354bf30(struct s_14354bf30_0 *a1);
uint128_t sub_14354bfe0(uint32_t a1);

#ifdef __cplusplus
}
#endif

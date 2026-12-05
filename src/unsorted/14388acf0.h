#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14388ade0_39 s_140007c20_0
#define s_14388ade0_32 s_140001550_32
#define s_14388ade0_33 s_140003a10_33
#define s_14388ade0_34 s_1406158f0_35
#define s_14388ade0_35 s_1400fd5e0_32
#define s_14388ade0_36 s_1400535c0_34
#define s_14388ade0_37 s_1420f2a80_0
#define s_14388ade0_38 s_1400f3720_55
#define s_14388b090_32 s_140031d50_32
#define s_14388b3c0_33 s_1400535c0_34
#define s_14388b3c0_34 s_140006bb0_0
#define s_14388b570_32 s_140fb0180_33
#define s_14388b570_33 s_140001550_33
#define s_14388b570_34 s_140fb0180_33
#define s_14388cdc0_3 s_140025f40_2
#define s_14388cdc0_32 s_141a22df0_37
#define s_144e98ae0_0 s_140007c20_0

struct s_14388acf0_32 {
    uint8_t _pad_0x0[26];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[244];
    uint16_t f0x110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388acf0_32) == 274, "");
struct s_14388b090_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[96];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[68];
    uint32_t f0x12c_32;
    uint64_t f0x130_64;
    uint8_t _pad_0x138[8];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388b090_33) == 328, "");
struct s_14388b090_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[64];
    uint16_t f0x50_16;
    uint8_t f0x52_8;
    uint8_t _pad_0x53[1];
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388b090_34) == 88, "");
struct s_14388b090_35 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    uint8_t _pad_0xc[16];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388b090_35) == 32, "");
struct s_14388b3c0_32 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[2];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388b3c0_32) == 16, "");
struct s_14388b920_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t f0x4_8;
            uint64_t f0x5_64;
            uint8_t _pad_0xd[3];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t f0x14_8;
            uint64_t f0x15_64;
            uint8_t _pad_0x1d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad1_0x10[12];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388b920_0) == 32, "");
struct s_14388c320_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint16_t f0x9_16;
    uint8_t f0xb_8;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint16_t f0x19_16;
    uint8_t f0x1b_8;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388c320_0) == 32, "");

struct s_14388b920_0;
struct s_14388c320_0;
struct s_140025f40_2;
struct s_140007c20_0;

extern uint32_t g_146bce968;
extern uint32_t g_148fef228;
extern uint32_t g_148fef22c;
extern uint32_t g_148fef230;
extern uint32_t g_148fef234;
extern uint8_t g_148fef238;
extern uint8_t g_148fef23c[];
extern uint32_t g_148fef240;
extern uint64_t g_148fef24c;
extern uint8_t g_148fef25c[];
extern uint32_t g_148fef260;
extern uint32_t g_148fef264;
extern uint32_t g_148fef268;
extern v128_t g_148fef26c;
extern uint32_t g_148fef280;
extern uint8_t g_148fef284[];
extern uint32_t g_148fef288;
extern uint32_t g_148fef28c;
extern uint32_t g_148fef290;

void sub_14388acf0(uint128_t a1);
int32_t sub_14388ade0(struct s_14388c320_0 *a1, uint32_t a2);
void sub_14388b090(void *a1, uint32_t a2);
void sub_14388b3c0(uint64_t a1, uint32_t a2);
void sub_14388b570(void *a1, uint32_t a2);
void sub_14388b920(struct s_14388b920_0 *a1, void *a2, uint64_t a3);
int8_t sub_14388c300(uint8_t a1, int32_t a2);
void sub_14388c320(struct s_14388c320_0 *a1, void *a2, uint64_t a3);
void sub_14388cd70(uint32_t a1);
uint128_t sub_14388cd90(uint128_t a1);
int8_t sub_14388cdc0(struct s_144e98ae0_0 *a1, uint32_t a2, void *a3, struct s_14388cdc0_3 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif

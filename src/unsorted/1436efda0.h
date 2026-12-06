#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436efda0_32 s_1400016d0_33
#define s_1436efda0_42 s_1400016d0_33
#define s_1436f0460_32 s_1400016d0_33
#define s_1436f0460_33 s_1401f16c0_32
#define s_1436efda0_33 s_140003c30_33
#define s_1436efda0_35 s_140293fa0_33
#define s_1436f0890_0 s_1436efda0_36
#define s_1436efda0_37 s_1402a8140_32
#define s_1436efda0_38 s_140001440_34
#define s_1436efda0_39 s_1402a8140_32
#define s_1436efda0_40 s_140001440_34
#define s_1436efda0_41 s_140008b80_2
#define s_1436efda0_43 s_141f9ee30_33
#define s_1436efda0_44 s_140001440_34
#define s_1436efda0_45 s_1402cd640_33
#define s_1436f03b0_1 s_140001440_32
#define s_1436f0460_34 s_140031a00_38
#define s_1436f0620_32 s_140001440_32
#define s_1436f0790_32 s_140001440_32
#define s_1436f0790_34 s_140001440_32
#define s_1436f0790_35 s_140c0f3e0_32
#define s_1436f0790_37 s_140003730_35
#define s_1436f0890_32 s_140001440_34
#define s_1436f0890_35 s_140067900_33
#define s_1436f0890_36 s_1405608c0_32
#define s_14308aa40_0 s_1401f16c0_32
#define s_145072460_1 s_1401af510_1

struct s_1436efda0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436efda0_34) == 24, "");
struct s_1436efda0_36 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint16_t f0x140_16;
    uint8_t _pad_0x142[158];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[520];
    uint64_t f0x3f0_64;
    uint8_t _pad_0x3f8[290];
    uint8_t f0x51a_8;
    uint8_t _pad_0x51b[309];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436efda0_36) == 1624, "");
struct s_1436f0620_33 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436f0620_33) == 1624, "");
struct s_1436f0620_34 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[154];
    uint8_t f0xb2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436f0620_34) == 179, "");
struct s_1436f0790_33 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint16_t f0x140_16;
    uint8_t _pad_0x142[158];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[332];
    uint32_t f0x334_32;
    uint8_t _pad_0x338[184];
    uint64_t f0x3f0_64;
    uint8_t _pad_0x3f8[600];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436f0790_33) == 1624, "");
struct s_1436f0790_36 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436f0790_36) == 456, "");
struct s_1436f0890_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436f0890_33) == 40, "");
struct s_1436f0890_34 {
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint16_t f0x228_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436f0890_34) == 554, "");

struct class_1464b2280;
struct s_1401f16c0_32;
struct s_140001440_32;
struct s_1436efda0_36;
struct s_1401af510_1;

extern uint32_t g_1499f7448;
extern uint32_t g_1499f7450;

void *class_1464b2280__vf150(uint64_t a1, void *a2, void *a3);
int32_t sub_1436f0890(struct s_1436f0890_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

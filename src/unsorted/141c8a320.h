#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c8a420_0 s_141c8a320_0
#define s_141c8a320_1 s_140001140_32
#define s_141c8a420_2 s_141c8a320_32
#define s_141c8a400_32 s_14001b020_1
#define s_141c8a420_32 s_140004ce0_1
#define s_141c8a420_34 s_140025f40_2
#define s_141c8a420_35 s_14000bb80_34
#define s_141c8a420_36 s_1400065c0_32
#define s_141c8a420_37 s_1402e61b0_35
#define s_141c8a420_39 s_1400dd220_37

struct s_141c8a320_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[2701];
    uint8_t f0xa95_8;
    uint8_t _pad_0xa96[831];
    uint8_t f0xdd5_8;
    uint8_t _pad_0xdd6[1];
    uint8_t f0xdd7_8;
    uint8_t f0xdd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8a320_0) == 3545, "");
struct s_141c8a320_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[384];
    uint32_t f0x188_32;
    uint8_t f0x18c_8;
    uint8_t f0x18d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8a320_32) == 398, "");
struct s_141c8a320_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8a320_33) == 1096, "");
struct s_141c8a320_34 {
    uint8_t _pad_0x0[1976];
    uint64_t f0x7b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8a320_34) == 1984, "");
struct s_141c8a420_33 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8a420_33) == 88, "");
struct s_141c8a420_38 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8a420_38) == 240, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_141c8a320_0;
struct s_140001140_32;
struct s_141c8a320_0;
struct s_141c8a320_32;

int32_t sub_141c8a320(struct s_141c8a320_0 *a1, struct s_141c8a320_1 *a2);
void sub_141c8a400(struct s_140054d50_0 *a1, void *a2);
void sub_141c8a420(struct s_141c8a420_0 *a1, void *a2, struct s_141c8a420_2 *a3);

#ifdef __cplusplus
}
#endif

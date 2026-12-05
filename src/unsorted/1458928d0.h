#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145892b30_0 s_141153060_0
#define s_145892bb0_0 s_1411530b0_0
#define s_145892a60_0 s_140005030_32
#define s_145892a60_1 s_140005a50_0
#define s_145892ab0_0 s_140005030_32
#define s_145892ab0_1 s_1401a1ca0_37

struct s_1458928d0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[160];
    uint8_t f0xac_8;
    uint8_t f0xad_8;
    uint8_t _pad_0xae[2];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint16_t f0xc0_16;
    uint8_t _pad_0xc2[2];
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458928d0_1) == 220, "");
struct s_145892ae0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145892ae0_0) == 52, "");
struct s_145892ae0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145892ae0_1) == 52, "");
struct s_145892b30_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145892b30_1) == 40, "");
struct s_145892bb0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145892bb0_1) == 36, "");
#define s_1458928d0_0 class_1463b8128

#define s_1458928d0_0 class_1463b8128
struct class_1463b8128;
struct s_1458928d0_1;
struct s_140005030_32;
struct s_140005a50_0;
struct s_140005030_32;
struct s_1401a1ca0_37;
struct s_145892ae0_0;
struct s_145892ae0_1;
struct s_141153060_0;
struct s_145892b30_1;
struct s_1411530b0_0;
struct s_145892bb0_1;

void sub_1458928d0(struct s_1458928d0_0 *a1, struct s_1458928d0_1 *a2);
void sub_145892a60(struct s_145892a60_0 *a1, struct s_145892a60_1 *a2);
uint128_t sub_145892a80(void *a1, void *a2);
void sub_145892ab0(struct s_145892ab0_0 *a1, struct s_145892ab0_1 *a2);
void sub_145892ae0(struct s_145892ae0_0 *a1, struct s_145892ae0_1 *a2);
void sub_145892b30(struct s_145892b30_0 *a1, struct s_145892b30_1 *a2);
void sub_145892bb0(struct s_145892bb0_0 *a1, struct s_145892bb0_1 *a2);

#ifdef __cplusplus
}
#endif

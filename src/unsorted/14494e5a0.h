#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14494e5a0_38 s_14010ab40_32
#define s_14494e5a0_39 s_14010ab40_32
#define s_14494e5a0_37 s_14036ec40_0
#define s_14494e5a0_36 s_1400decc0_0
#define s_14494e5a0_40 s_140014250_35
#define s_14494e5a0_41 s_1406f96b0_32
#define s_14494e5a0_42 s_14039dc10_71
#define s_14494e5a0_43 s_14039dc10_72
#define s_14494e5a0_44 s_14005d3e0_42
#define s_14494e5a0_45 s_14069d370_33
#define s_14494e5a0_46 s_14001bfc0_32
#define s_14494e5a0_47 s_14005d3e0_42
#define s_14494e5a0_48 s_1401cc4a0_32
#define s_14494e5a0_49 s_14005d3e0_42
#define s_14494e5a0_50 s_1401cc4a0_32
#define s_140b98260_0 s_14036ec40_0

struct s_14494e5a0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14494e5a0_1) == 36, "");
struct s_14494e5a0_32 {
    uint8_t _pad_0x0[15184];
    uint64_t f0x3b50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14494e5a0_32) == 15192, "");
struct s_14494e5a0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14494e5a0_33) == 15160, "");
struct s_14494e5a0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14494e5a0_34) == 16, "");
struct s_14494e5a0_35 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[1];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14494e5a0_35) == 60, "");
struct s_14494f390_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14494f390_1) == 56, "");
struct s_14494f390_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14494f390_32) == 16, "");

struct class_1466a1a40;
struct s_14036ec40_0;
struct s_14494e5a0_1;
struct s_14494f390_1;

int32_t sub_14494f390(void *a1, struct s_14494f390_1 *a2);
uint64_t sub_14494f3d0(uint32_t a1, struct s_140b98260_0 *a2, uint16_t a3);

#ifdef __cplusplus
}
#endif

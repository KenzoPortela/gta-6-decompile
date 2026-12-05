#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a80a90_1 s_143a7ec80_0
#define s_143a7ec80_32 s_1400778c0_32
#define s_143a7ec80_33 s_1407ccb30_0
#define s_143a7ec80_34 s_1402594d0_32
#define s_143a7ec80_39 s_1407ccb30_0
#define s_143a7ec80_40 s_1407ccb30_0
#define s_143a7ec80_41 s_1407ccb30_0
#define s_143a7ec80_42 s_1400ca9a0_35
#define s_143a80a90_0 s_140003ab0_36

struct s_143a7ec80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[12];
            uint32_t f0x28_32;
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint8_t _pad_0x30[192];
            union { uint32_t f0xf0_32; float f0xf0_f32; };
            union { uint32_t f0xf4_32; float f0xf4_f32; };
            uint32_t f0xf8_32;
            union { uint32_t f0xfc_32; float f0xfc_f32; };
            union { uint32_t f0x100_32; float f0x100_f32; };
            uint8_t f0x104_8;
            uint8_t _pad_0x105[3];
            union { uint32_t f0x108_32; float f0x108_f32; };
            uint8_t _pad_0x10c[36];
            uint16_t f0x130_16;
            uint8_t _pad_0x132[1198];
            uint32_t f0x5e0_32;
            uint32_t f0x5e4_32;
            uint8_t _pad_0x5e8[4];
            uint32_t f0x5ec_32;
            union { uint32_t f0x5f0_32; float f0x5f0_f32; };
            uint64_t f0x5f4_64;
            uint32_t f0x5fc_32;
            uint32_t f0x600_32;
            uint8_t _pad_0x604[1];
            uint8_t f0x605_8;
            uint8_t f0x606_8;
            uint8_t _pad_0x607[1];
            uint64_t f0x608_64;
            uint8_t f0x610_8;
            uint8_t f0x611_8;
            uint8_t f0x612_8;
            uint8_t f0x613_8;
            uint8_t f0x614_8;
            uint8_t _pad_0x615[39];
            uint32_t f0x63c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[240];
            uint64_t f0xf0_64;
            uint8_t _pad1_0xf8[1299];
            uint8_t f0x60b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7ec80_0) == 1600, "");
struct s_143a7ec80_35 {
    uint8_t _pad_0x0[1524];
    uint64_t f0x5f4_64;
    uint32_t f0x5fc_32;
    uint32_t f0x600_32;
    uint8_t _pad_0x604[16];
    uint8_t f0x614_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7ec80_35) == 1557, "");
struct s_143a7ec80_36 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[1497];
    uint8_t f0x605_8;
    uint8_t _pad_0x606[5];
    uint8_t f0x60b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7ec80_36) == 1548, "");
struct s_143a7ec80_37 {
    uint8_t _pad_0x0[1516];
    uint32_t f0x5ec_32;
    uint8_t _pad_0x5f0[32];
    uint8_t f0x610_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7ec80_37) == 1553, "");
struct s_143a7ec80_38 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[1524];
    uint8_t f0x610_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7ec80_38) == 1553, "");

struct s_143a7ec80_0;
struct s_140003ab0_36;
struct s_143a7ec80_0;

int32_t sub_143a7ec80(struct s_143a7ec80_0 *a1, void *a2);
int8_t sub_143a80a90(struct s_143a80a90_0 *a1, struct s_143a80a90_1 *a2);

#ifdef __cplusplus
}
#endif

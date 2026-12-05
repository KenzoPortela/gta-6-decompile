#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143131230_32 s_1431307c0_32
#define s_143131230_33 s_1431307c0_33
#define s_143131140_1 s_1400cacd0_33
#define s_143131140_32 s_140003340_34
#define s_1431311e0_33 s_14004a9e0_33
#define s_143131280_35 s_14004a9e0_33
#define s_143131280_36 s_140001440_32
#define s_143131280_37 s_140100770_35
#define s_143131280_42 s_142515710_35
#define s_143131280_43 s_140116260_33
#define s_143131280_44 s_140003730_35
#define s_143131280_45 s_140002320_36
#define s_1431318f0_2 s_140003340_34
#define s_1431318f0_32 s_1400019e0_34
#define s_143131980_32 s_140001440_34
#define s_143131980_33 s_140052c00_37
#define s_143131a10_32 s_140001550_32
#define s_143131a10_35 s_14003d350_40
#define s_143131a10_36 s_140003a10_33
#define s_143131a10_37 s_140003fc0_33
#define s_143131a10_38 s_140003a10_33
#define s_143131a10_39 s_140001440_32
#define s_143131a10_40 s_140003730_35

struct s_143131140_33 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[136];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143131140_33) == 276, "");
struct s_1431311e0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431311e0_32) == 16, "");
struct s_143131280_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143131280_32) == 80, "");
struct s_143131280_33 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143131280_33) == 49, "");
struct s_143131280_34 {
    uint8_t _pad_0x0[108];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[163];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[804];
    uint32_t f0x438_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143131280_34) == 1084, "");
struct s_143131280_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143131280_38) == 32, "");
struct s_143131280_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143131280_39) == 48, "");
struct s_143131280_40 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143131280_40) == 48, "");
struct s_143131280_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143131280_41) == 24, "");
struct s_143131980_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143131980_0) == 36, "");
struct s_143131a10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143131a10_0) == 47, "");
struct s_143131a10_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[192];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143131a10_33) == 276, "");
struct s_143131a10_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[31];
    uint8_t f0x33_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143131a10_34) == 52, "");
#define s_143131230_0 class_1463ce260

struct class_1462e6510;
struct class_1463ce1e0;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_1400cacd0_33;
#define s_143131230_0 class_1463ce260
struct class_1463ce260;
struct s_140003340_34;
struct s_143131980_0;
struct s_143131a10_0;

extern uint64_t g_146decd20;

int8_t sub_143131230(struct s_143131230_0 *a1);
void sub_1431318a0(uint32_t a1, struct s_140240750_0 *a2, void *a3);
void sub_1431318f0(struct class_1463ce1e0 *a1, void *a2, struct s_1431318f0_2 *a3);
void sub_143131980(struct s_143131980_0 *a1);
void sub_143131a10(struct s_143131a10_0 *a1, struct class_1462e6510 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif

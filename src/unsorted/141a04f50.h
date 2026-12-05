#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a04f50_0 s_140d03110_0
#define s_141a05360_0 s_140d03110_0
#define s_141a053a0_0 s_140d03110_0
#define s_141a05be0_41 s_140d03110_0
#define s_141a05be0_44 s_140d03110_0
#define s_141a06920_0 s_140d03110_0
#define s_141a06b50_0 s_140d03110_0
#define s_141a06c80_2 s_140d03110_0
#define s_141a072d0_0 s_140d03110_0
#define s_141a07600_0 s_140d03110_0
#define s_141a04f50_32 s_14003d350_38
#define s_141a04f50_34 s_141a04f50_33
#define s_141a053a0_32 s_140001550_32
#define s_141a053a0_33 s_140003a10_33
#define s_141a053a0_34 s_14000bb80_33
#define s_141a053a0_36 s_140050480_35
#define s_141a053a0_37 s_140003a10_33
#define s_141a053a0_38 s_14000bb80_33
#define s_141a053a0_39 s_140006c10_32
#define s_141a058f0_32 s_140001550_32
#define s_141a058f0_33 s_14034cca0_0
#define s_141a058f0_34 s_1400682f0_33
#define s_141a058f0_35 s_140003a10_33
#define s_141a05b30_1 s_140025f40_2
#define s_141a05b30_32 s_1400ff250_0
#define s_141a05be0_32 s_140001550_32
#define s_141a05be0_35 s_14000b0e0_35
#define s_141a05be0_36 s_1400065c0_32
#define s_141a05be0_37 s_14000bf60_34
#define s_141a05be0_38 s_14000b0e0_35
#define s_141a05be0_39 s_140003a10_33
#define s_141a05be0_40 s_140003a10_33
#define s_141a05be0_42 s_140001000_32
#define s_141a05be0_43 s_140003a10_33
#define s_141a065a0_33 s_1400065c0_32
#define s_141a065a0_34 s_140001000_32
#define s_141a065a0_35 s_1400065c0_32
#define s_141a065a0_36 s_1402af490_32
#define s_141a065a0_37 s_1400065c0_32
#define s_141a065a0_38 s_140001830_35
#define s_141a06920_32 s_1400262f0_0
#define s_141a06920_33 s_14000b0e0_35
#define s_141a06c80_32 s_140001550_32
#define s_141a06c80_33 s_14011d940_37
#define s_141a06c80_34 s_1400e0280_47
#define s_141a06c80_35 s_140003a10_33
#define s_141a072d0_32 s_140355ca0_46
#define s_141a072d0_33 s_14001a900_38
#define s_141a07600_32 s_140001550_32
#define s_141a07600_33 s_140003fc0_33
#define s_141a07600_34 s_140003a10_33
#define s_14104de60_0 s_140d03110_0

struct s_141a04f50_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[32];
    uint16_t f0x64_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a04f50_33) == 102, "");
struct s_141a053a0_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint16_t f0x50_16;
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a053a0_35) == 83, "");
struct s_141a05be0_33 {
    uint8_t _pad_0x0[29956];
    uint32_t f0x7504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a05be0_33) == 29960, "");
struct s_141a05be0_34 {
    uint8_t _pad_0x0[29960];
    uint32_t f0x7508_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a05be0_34) == 29964, "");
struct s_141a065a0_32 {
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
    uint8_t _pad_0x16[16];
    uint16_t f0x26_16;
    uint8_t _pad_0x28[3];
    uint8_t f0x2b_8;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a065a0_32) == 45, "");
struct s_141a07230_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[16];
    uint64_t f0x5c_64;
    uint16_t f0x64_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a07230_0) == 102, "");
struct s_141a072d0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[32];
            uint16_t f0x64_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint32_t f0x3c_32;
            uint8_t _pad1_0x40[37];
            uint8_t f0x65_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a072d0_1) == 102, "");

struct s_140d03110_0;
struct s_140d03110_0;
struct s_140d03110_0;
struct s_140d03110_0;
struct s_140025f40_2;
struct s_140d03110_0;
struct s_140d03110_0;
struct s_140d03110_0;
struct s_141a07230_0;
struct s_140d03110_0;
struct s_141a072d0_1;
struct s_140d03110_0;

extern const uint8_t g_1461684d0[];

void sub_141a04f50(struct s_141a04f50_0 *a1);
int8_t sub_141a05360(struct s_141a05360_0 *a1);
void sub_141a053a0(struct s_141a053a0_0 *a1);
void sub_141a058f0(struct s_14104de60_0 *a1);
void sub_141a05b30(void *a1, struct s_141a05b30_1 *a2);
uint64_t sub_141a05be0(uint32_t a1, void *a2);
int8_t sub_141a065a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7);
void sub_141a06920(struct s_141a06920_0 *a1);
void sub_141a06b50(struct s_141a06b50_0 *a1, uint8_t a2, void *a3, uint32_t a4, uint8_t a5);
void sub_141a06c80(void *a1, int32_t a2, struct s_141a06c80_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6);
uint128_t sub_141a07230(struct s_141a07230_0 *a1);
void sub_141a072d0(struct s_141a072d0_0 *a1, struct s_141a072d0_1 *a2);
void sub_141a07600(struct s_141a07600_0 *a1, float a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

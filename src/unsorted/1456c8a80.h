#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456c8a80_1 s_1400016d0_33
#define s_1456c8ec0_34 s_140b6a750_33
#define s_1456c8ec0_0 s_1456c8a80_0
#define s_1456c8cb0_32 s_140001440_32
#define s_1456c8e20_32 s_140001440_32
#define s_1456c8ec0_32 s_140001550_32
#define s_1456c8ec0_33 s_140001440_32
#define s_1456c8ec0_36 s_140003a10_33

struct s_1456c8a80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[32];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[12];
            uint64_t f0x4c_64;
            uint8_t _pad_0x54[8];
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint8_t f0x6c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[81];
            uint64_t f0x51_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c8a80_0) == 109, "");
struct s_1456c8cb0_33 {
    uint8_t _pad_0x0[2116];
    uint32_t f0x844_32;
    uint32_t f0x848_32;
    uint8_t _pad_0x84c[8];
    uint32_t f0x854_32;
    uint8_t _pad_0x858[4];
    uint32_t f0x85c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c8cb0_33) == 2144, "");
struct s_1456c8ec0_35 {
    uint8_t _pad_0x0[2116];
    uint32_t f0x844_32;
    uint8_t _pad_0x848[8];
    uint32_t f0x850_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c8ec0_35) == 2132, "");
#define s_1456c8b20_32 class_1462e6510
#define s_1456c8b20_0 class_1463c1270
#define s_1456c8cb0_0 class_1465c83c0
#define s_1456c8e20_0 class_1465c83c0

struct class_1465c83c0;
struct s_1400016d0_33;
#define s_1456c8b20_0 class_1463c1270
struct class_1463c1270;

void sub_1456c8a80(struct class_1465c83c0 *a1, struct s_1456c8a80_1 *a2);
void sub_1456c8b20(struct s_1456c8b20_0 *a1, int32_t a2, uint32_t a3);
void sub_1456c8cb0(struct class_1465c83c0 *a1);
void sub_1456c8e20(struct class_1465c83c0 *a1);
int32_t sub_1456c8ec0(struct class_1465c83c0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

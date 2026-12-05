#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b4e4a0_0 s_1400095e0_32
#define s_141b4e590_1 s_141b4e4a0_1
#define s_141b4e4a0_32 s_140001550_32
#define s_141b4e4a0_33 s_140003a10_33
#define s_141b4e4a0_34 s_140003a10_33
#define s_141b4e590_0 s_14075c920_0
#define s_141b4e590_32 s_140001550_32
#define s_141b4e590_33 s_140003a10_33
#define s_141b4e590_34 s_140003a10_33

struct s_141b4e450_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b4e450_0) == 16, "");
struct s_141b4e450_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b4e450_32) == 24, "");
struct s_141b4e4a0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[17];
    uint16_t f0x2d_16;
    uint8_t f0x2f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b4e4a0_1) == 48, "");

struct s_141b4e450_0;
struct s_1400095e0_32;
struct s_141b4e4a0_1;
struct s_14075c920_0;
struct s_141b4e4a0_1;

extern const uint8_t g_14619d150[];
extern const uint8_t g_14619d170[];

int32_t sub_141b4e450(struct s_141b4e450_0 *a1, struct s_141b4e4a0_1 *a2, uint8_t a3);
int32_t sub_141b4e4a0(struct s_141b4e4a0_0 *a1, struct s_141b4e4a0_1 *a2, uint8_t a3);
int32_t sub_141b4e590(struct s_141b4e590_0 *a1, struct s_141b4e590_1 *a2, uint8_t a3, uint32_t a4);
int32_t sub_141b4e7c0(uint64_t a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417942e0_34 s_1400016d0_33
#define s_1417942e0_36 s_140b2ce50_32
#define s_1417941e0_32 s_140001550_32
#define s_1417941e0_33 s_140003a10_33
#define s_1417941e0_34 s_140038eb0_34
#define s_1417941e0_35 s_140003a10_33
#define s_1417941e0_36 s_140003a10_33
#define s_1417942e0_32 s_1407e1870_34
#define s_1417942e0_33 s_140001440_34
#define s_1418b0cd0_2 s_140001550_33

struct s_1417941e0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[250];
    uint8_t f0x142_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417941e0_0) == 323, "");
struct s_1417942e0_35 {
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[2];
    uint8_t f0x122_8;
    uint8_t _pad_0x123[69];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[152];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[9];
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417942e0_35) == 534, "");
#define s_1417942e0_0 class_1463b81e0

struct s_1417941e0_0;
#define s_1417942e0_0 class_1463b81e0
struct class_1463b81e0;
struct s_140001550_33;

int8_t sub_1417941e0(struct s_1417941e0_0 *a1);
int8_t sub_1417942e0(struct s_1417942e0_0 *a1, struct s_1418b0cd0_2 *a2);

#ifdef __cplusplus
}
#endif

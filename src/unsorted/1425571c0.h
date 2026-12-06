#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425571c0_0 s_1400016d0_33
#define s_1425571c0_32 s_1400b2bd0_32
#define s_1425571c0_33 s_1400b2bd0_32
#define s_1425571c0_1 s_1400b3550_1
#define s_1425571c0_35 s_1400189b0_35
#define s_1425571c0_38 s_140003730_35
#define s_1425571c0_39 s_140001440_34

struct s_1425571c0_2 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[40];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[40];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[32];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425571c0_2) == 256, "");
struct s_1425571c0_34 {
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64;
    uint8_t _pad_0x648[8];
    uint64_t f0x650_64;
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425571c0_34) == 1632, "");
struct s_1425571c0_37 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[24];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425571c0_37) == 172, "");
#define s_1425571c0_36 class_146628a10

struct s_1400016d0_33;
struct s_1400b3550_1;
struct s_1425571c0_2;

int8_t sub_1425571c0(struct s_1425571c0_0 *a1, struct s_1425571c0_1 *a2, struct s_1425571c0_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif

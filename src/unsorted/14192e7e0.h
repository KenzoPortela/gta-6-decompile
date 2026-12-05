#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14192e7e0_32 s_140001550_32
#define s_14192e7e0_33 s_140003a10_33
#define s_14192e7e0_34 s_140038eb0_34
#define s_14192e7e0_35 s_140003a10_33
#define s_14192e7e0_36 s_140003a10_33
#define s_14192e8c0_32 s_140002320_36
#define s_14192e8c0_33 s_140002320_36
#define s_14192ed70_32 s_140002320_36
#define s_14192ed70_33 s_140002320_36
#define s_14192ed70_34 s_140002320_36

struct s_14192e7e0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[251];
    uint8_t f0x143_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192e7e0_0) == 324, "");
struct s_14192e8c0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[1936];
    uint32_t f0x7d0_32;
    uint8_t _pad_0x7d4[4];
    uint64_t f0x7d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192e8c0_0) == 2016, "");
struct s_14192ed70_1 {
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[31];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[20];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[20];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192ed70_1) == 308, "");

struct s_14192e7e0_0;
struct s_14192e8c0_0;
struct s_14192ed70_1;

int8_t sub_14192e7e0(struct s_14192e7e0_0 *a1);
int8_t sub_14192e8c0(struct s_14192e8c0_0 *a1);
int8_t sub_14192ed70(uint64_t a1, struct s_14192ed70_1 *a2);

#ifdef __cplusplus
}
#endif

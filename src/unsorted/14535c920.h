#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14535cb30_0 s_140427a00_1
#define s_14535c920_1 s_142a5d430_1
#define s_14535cb30_1 s_14007cb40_32
#define s_14535cb30_32 s_14029c7e0_0
#define s_142a5d430_1 s_140231120_60

struct s_14535c920_0 {
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64;
    uint8_t _pad_0x760[496];
    uint32_t f0x950_32;
    uint8_t _pad_0x954[4];
    uint64_t f0x958_64;
    uint8_t _pad_0x960[10770];
    uint16_t f0x3372_16;
    uint8_t _pad_0x3374[84];
    uint64_t f0x33c8_64;
    uint8_t _pad_0x33d0[13];
    uint8_t f0x33dd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14535c920_0) == 13278, "");
struct s_14535c920_32 {
    uint8_t _pad_0x0[105088];
    uint32_t f0x19a80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14535c920_32) == 105092, "");

struct s_1401d6340_0;
struct s_14535c920_0;
struct s_140231120_60;
struct s_140427a00_1;
struct s_14007cb40_32;

int32_t sub_14535c920(struct s_14535c920_0 *a1, struct s_14535c920_1 *a2);
int32_t sub_14535cb30(struct s_14535cb30_0 *a1, struct s_14535cb30_1 *a2, struct s_1401d6340_0 *a3, uint8_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif

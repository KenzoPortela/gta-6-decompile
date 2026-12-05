#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c09390_2 s_1400028d0_0
#define s_141c09390_32 s_1413a8250_32
#define s_141c09390_3 s_140007b80_0
#define s_141c09390_33 s_140001440_34
#define s_141c09390_34 s_141a70400_46

struct s_141c09390_0 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[80];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[1128];
    uint64_t f0x5f0_64;
    uint8_t _pad_0x5f8[1187];
    uint8_t f0xa9b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c09390_0) == 2716, "");

struct class_1466e4b68;
struct s_141c09390_0;
struct s_140007b80_0;

int32_t sub_141c09390(struct s_141c09390_0 *a1, void *a2, struct class_1466e4b68 *a3, struct s_141c09390_3 *a4);

#ifdef __cplusplus
}
#endif

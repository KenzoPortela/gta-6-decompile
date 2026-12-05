#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141450c60_0 s_14036ec40_0
#define s_141450c60_32 s_1400065c0_32
#define s_141450c60_33 s_14069d370_33
#define s_141450c60_34 s_14001bfc0_32

struct s_141450c60_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141450c60_1) == 15160, "");

struct class_146697c50;
struct class_146699e40;

int8_t sub_141450c60(struct class_146697c50 *a1, struct class_146699e40 *a2);

#ifdef __cplusplus
}
#endif

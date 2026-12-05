#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bd6710_32 s_1400016d0_33
#define s_145bd6710_35 s_14047f840_33
#define s_145bd6710_33 s_140003340_39

struct s_145bd6710_34 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[448];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bd6710_34) == 5048, "");
struct s_145bd6710_36 {
    uint8_t _pad_0x0[688];
    uint8_t f0x2b0_8;
    uint8_t _pad_0x2b1[9279];
    uint32_t f0x26f0_32;
    uint8_t _pad_0x26f4[108];
    uint8_t f0x2760_8;
    uint8_t _pad_0x2761[407];
    uint16_t f0x28f8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bd6710_36) == 10490, "");
#define s_145bd6710_0 class_14653d5b0

struct class_14653d5b0;

extern uint32_t g_1492dcf38;
extern uint32_t g_1492dcf3c;

void sub_145bd6710(struct class_14653d5b0 *a1);

#ifdef __cplusplus
}
#endif

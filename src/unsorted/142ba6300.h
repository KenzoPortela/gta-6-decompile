#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ba6300_33 s_1403e0bc0_32
#define s_142ba6300_32 s_140867120_32
#define s_142ba6300_34 s_14013f690_34
#define s_142ba6300_36 s_14000b830_32
#define s_142ba6300_37 s_1407ccb30_0

struct s_142ba6300_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba6300_35) == 40, "");
#define s_142ba6300_0 class_14633bd40

struct class_14633bd40;

void sub_142ba6300(struct class_14633bd40 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

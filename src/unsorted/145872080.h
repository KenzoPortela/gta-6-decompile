#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145872080_32 s_140001140_32

struct s_145872110_1 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145872110_1) == 16, "");
#define s_145872110_0 class_146311690

struct class_146311bd0;
struct class_146311fe0;
#define s_145872110_0 class_146311690
struct class_146311690;
struct s_145872110_1;

void sub_145872110(struct s_145872110_0 *a1, struct s_145872110_1 *a2);
void *sub_1458721a0(void *a1);

#ifdef __cplusplus
}
#endif

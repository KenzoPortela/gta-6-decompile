#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14591db00_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14591db00_2) == 24, "");
#define s_14591db90_0 class_146187d60
#define s_14591dba0_0 class_146187d60

struct class_146187d60;
struct s_14591db00_2;

struct class_146187d60 *sub_14591dab0(void *a1, struct s_14591db00_2 *a2);
void sub_14591db90(struct class_146187d60 *a1);
void sub_14591dba0(struct class_146187d60 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

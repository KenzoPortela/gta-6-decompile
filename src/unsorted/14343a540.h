#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14343a540_33 s_1400016d0_33
#define s_14343a540_36 s_1403e76b0_36
#define s_14343a540_34 s_14025d7f0_35
#define s_14343a540_35 s_1407fb440_32

struct s_14343a540_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14343a540_0) == 34, "");
#define s_14343a540_32 class_1463ca1c0

struct s_14343a540_0;

uint64_t sub_14343a540(struct s_14343a540_0 *a1);

#ifdef __cplusplus
}
#endif

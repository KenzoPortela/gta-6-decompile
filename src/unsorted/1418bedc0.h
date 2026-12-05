#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418beea0_32 s_14004d4a0_0
#define s_1418bf230_33 s_140001550_33

struct s_1418bf230_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf230_32) == 18, "");
#define s_1418bf230_0 class_1465c63a0
#define s_1418bedc0_32 class_146628a10

struct class_1465c63a0;

void sub_1418bf230(struct class_1465c63a0 *a1);

#ifdef __cplusplus
}
#endif

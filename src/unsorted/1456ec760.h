#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456ec760_32 s_1400016d0_33
#define s_1456ec760_33 s_1402f8ab0_0
#define s_1456ec760_1 s_140001440_32

struct s_1456ec760_34 {
    uint8_t _pad_0x0[208];
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[3991];
    uint64_t f0x1068_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ec760_34) == 4208, "");
#define s_1456ec760_0 class_1466cd380

struct class_1466cd380;
struct s_140001440_32;

int8_t sub_1456ec760(struct class_1466cd380 *a1, struct s_1456ec760_1 *a2);

#ifdef __cplusplus
}
#endif

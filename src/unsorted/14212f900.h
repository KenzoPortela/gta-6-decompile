#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14212f900_32 s_14001de10_33
#define s_14212f900_33 s_140051bc0_1
#define s_14212f900_35 s_14001de10_33

struct s_14212f900_1 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212f900_1) == 15160, "");
struct s_14212f900_34 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212f900_34) == 15160, "");

struct class_146697800;
struct class_1466998a0;

float sub_14212f900(struct class_146697800 *a1, struct class_1466998a0 *a2);

#ifdef __cplusplus
}
#endif

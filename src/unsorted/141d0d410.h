#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d0d410_0 s_14036ec40_0
#define s_141d0d410_32 s_14039dc10_41
#define s_141d0d410_33 s_14001de10_33
#define s_141d0d410_35 s_14001de10_33

struct s_141d0d410_1 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d0d410_1) == 15160, "");
struct s_141d0d410_34 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d0d410_34) == 15160, "");

struct class_146697800;
struct class_1466998a0;

void sub_141d0d410(struct class_146697800 *a1, struct class_1466998a0 *a2);

#ifdef __cplusplus
}
#endif

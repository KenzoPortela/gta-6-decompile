#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe6e50_1 s_141a1b4e0_33
#define s_141fe6e50_33 s_140057c80_38
#define s_141fe6e50_35 s_14003aff0_32

struct s_141fe6e50_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe6e50_32) == 24, "");
struct s_141fe6e50_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe6e50_34) == 48, "");

#define s_1401ea7d0_0 class_146396d00
struct class_146396d00;
struct s_141a1b4e0_33;

int32_t sub_141fe6e50(struct s_1401ea7d0_0 *a1, struct s_141fe6e50_1 *a2);

#ifdef __cplusplus
}
#endif

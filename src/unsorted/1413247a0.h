#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413247a0_0 s_1401eadd0_0
#define s_1413247a0_32 s_1400682f0_33
#define s_1413247a0_33 s_14005d3e0_42
#define s_1413247a0_34 s_140003ab0_36
#define s_1413247a0_35 s_140712770_1
#define s_1413247a0_36 s_1400682f0_33
#define s_1413247a0_37 s_14005d3e0_42
#define s_141324c10_0 s_140057c80_38
#define s_141324c10_1 s_14003aff0_32
#define s_141324c10_33 s_140006c10_32
#define s_141324c10_35 s_140006c10_32
#define s_141324c10_36 s_14003aff0_32

struct s_141324c10_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141324c10_32) == 24, "");
struct s_141324c10_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141324c10_34) == 24, "");

struct s_1401eadd0_0;
struct s_140057c80_38;
struct s_14003aff0_32;
#define s_145220ca0_1 class_146396a60
struct class_146396a60;

void sub_1413247a0(struct s_1413247a0_0 *a1, struct s_145220ca0_1 *a2);
int8_t sub_141324c10(struct s_141324c10_0 *a1, struct s_141324c10_1 *a2);

#ifdef __cplusplus
}
#endif

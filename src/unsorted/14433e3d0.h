#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14433e3d0_33 s_1400525e0_35
#define s_14433e3d0_0 s_141bb7f80_0
#define s_14433e3d0_32 s_141bb7f80_32
#define s_14433e3d0_1 s_140005030_32
#define s_14433e3d0_34 s_1400e8f70_37
#define s_14433e3d0_35 s_1400e8f70_37

struct s_14433e490_0 {
    uint8_t _pad_0x0[348];
    uint32_t f0x15c_32;
    uint64_t f0x160_64;
    uint8_t _pad_0x168[8];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[296];
    uint64_t f0x2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14433e490_0) == 680, "");

struct class_1463cc000;
struct s_141bb7f80_0;
struct s_140005030_32;

int8_t sub_14433e3d0(struct s_14433e3d0_0 *a1, struct s_14433e3d0_1 *a2);
void sub_14433e490(struct class_1463cc000 *a1, void *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b3d860_37 s_14002ca80_1
#define s_145b3d860_3 s_141a5b470_2
#define s_145b3d860_0 s_141b9a8e0_0
#define s_145b3d860_33 s_140068c00_35
#define s_145b3d860_34 s_140057c80_38
#define s_145b3d860_36 s_140055ab0_0

struct s_145b3d860_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[60];
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b3d860_32) == 110, "");
struct s_145b3d860_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b3d860_35) == 40, "");
#define s_145b3d860_1 class_146699e40

struct s_141b9a8e0_0;
#define s_145b3d860_1 class_146699e40
struct class_146699e40;
struct s_141a5b470_2;

void sub_145b3d860(struct s_145b3d860_0 *a1, struct s_145b3d860_1 *a2, uint64_t a3, struct s_145b3d860_3 *a4);

#ifdef __cplusplus
}
#endif

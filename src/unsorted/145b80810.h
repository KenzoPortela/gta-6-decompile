#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b80810_32 s_140001440_34
#define s_145b808c0_32 s_14001b020_1

struct s_145b808a0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b808a0_32) == 1096, "");
struct s_145b808a0_33 {
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b808a0_33) == 512, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;

uint64_t sub_145b80810(uint32_t a1);
int32_t sub_145b808a0(uint64_t a1);
int32_t sub_145b808c0(struct s_140054d50_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

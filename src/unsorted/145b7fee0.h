#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b800d0_0 s_140107cf0_0
#define s_145b800f0_0 s_145b7fee0_33

struct s_145b7fee0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b7fee0_32) == 16, "");
struct s_145b7fee0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b7fee0_33) == 16, "");

struct s_140107cf0_0;
struct s_145b7fee0_33;

int32_t class_14638c8e0__vf1(uint64_t a1, uint64_t a2);
int8_t sub_145b80070(void *a1, void *a2, uint64_t a3);
void sub_145b800d0(struct s_145b800d0_0 *a1);
void *sub_145b800f0(struct s_145b800f0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif

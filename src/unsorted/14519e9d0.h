#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14519e9d0_0 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[16];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14519e9d0_0) == 256, "");
#define s_14519e9d0_32 class_1464801c0

struct class_1464801c0;
struct s_14519e9d0_0;

void sub_14519e9d0(struct s_14519e9d0_0 *a1);
int32_t class_1464801c0__vf45(struct class_1464801c0 *self);
void sub_14519ea40(void *a1);

#ifdef __cplusplus
}
#endif

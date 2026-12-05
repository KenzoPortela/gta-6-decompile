#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14132b770_32 s_14001b020_1

struct s_14132b750_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132b750_32) == 1096, "");
struct s_14132b750_33 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132b750_33) == 416, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;

void sub_14132b750(uint64_t a1);
void sub_14132b770(struct s_140054d50_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

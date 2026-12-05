#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143649d90_0 s_1401d36d0_35

struct s_143649be0_2 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143649be0_2) == 304, "");

struct class_14647d290;
struct class_146483820;
struct s_143649be0_2;
struct s_1401d36d0_35;

void sub_143649d90(struct s_143649d90_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

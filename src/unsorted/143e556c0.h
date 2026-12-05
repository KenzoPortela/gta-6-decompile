#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e556c0_32 s_14003eee0_32

struct s_143e556c0_1 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e556c0_1) == 328, "");

struct class_14646d8b0;

int32_t sub_143e556c0(uint64_t a1, struct class_14646d8b0 *a2);

#ifdef __cplusplus
}
#endif

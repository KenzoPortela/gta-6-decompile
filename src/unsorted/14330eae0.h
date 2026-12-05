#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14330eae0_0 s_14003aff0_32

struct s_14330eae0_1 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[1];
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330eae0_1) == 50, "");

struct s_14003aff0_32;
struct s_14330eae0_1;

void sub_14330eae0(struct s_14330eae0_0 *a1, struct s_14330eae0_1 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c8e780_1 s_1400548c0_2
#define s_145c8e780_32 s_1414b5280_32

struct s_145c8e780_0 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c8e780_0) == 328, "");

struct s_145c8e780_0;
struct s_1400548c0_2;

void sub_145c8e780(struct s_145c8e780_0 *a1, struct s_145c8e780_1 *a2);

#ifdef __cplusplus
}
#endif

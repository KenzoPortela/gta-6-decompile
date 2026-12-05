#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1431c7e90_0 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
    uint8_t f0x168_8;
    uint8_t _pad_0x169[1];
    uint8_t f0x16a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c7e90_0) == 363, "");

struct class_1466d7820;
struct s_1431c7e90_0;

void sub_1431c7e90(struct s_1431c7e90_0 *a1, void *a2, uint8_t a3, struct class_1466d7820 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif

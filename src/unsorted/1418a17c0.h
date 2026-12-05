#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418a17c0_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a17c0_0) == 104, "");
struct s_1418a17c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a17c0_32) == 16, "");
#define s_1418a17c0_2 class_146636410

struct class_146636410;
struct s_1418a17c0_0;

uint64_t sub_1418a17c0(struct s_1418a17c0_0 *a1, void *a2, struct class_146636410 *a3, uint8_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif

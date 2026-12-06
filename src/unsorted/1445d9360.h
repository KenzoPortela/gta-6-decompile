#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1445d9380_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[38];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d9380_0) == 56, "");

struct class_14663bd40;
struct s_1445d9380_0;

uint64_t sub_1445d9360(void *a1, uint32_t a2);
uint64_t sub_1445d9370(void *a1);
int8_t sub_1445d9380(struct s_1445d9380_0 *a1);

#ifdef __cplusplus
}
#endif

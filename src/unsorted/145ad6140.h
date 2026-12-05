#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ad61e0_0 s_141d31260_0
#define s_145ad61e0_33 s_1401f6780_50

struct s_145ad61e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ad61e0_32) == 16, "");

struct s_1454f11f0_0;
struct s_141d31260_0;

void sub_145ad6140(struct s_1454f11f0_0 *a1);
uint64_t sub_145ad61c0(struct s_145ad61e0_0 *a1);
void *sub_145ad61e0(struct s_145ad61e0_0 *a1);
uint64_t sub_145ad6200(void);

#ifdef __cplusplus
}
#endif

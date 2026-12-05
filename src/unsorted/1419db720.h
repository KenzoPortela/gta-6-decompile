#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419db730_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419db730_32) == 88, "");

#define s_1401761e0_0 class_14654d200
struct class_14654d200;

void sub_1419db720(struct s_1401761e0_0 *a1, void *a2, uint32_t a3);
void sub_1419db730(struct s_1401761e0_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

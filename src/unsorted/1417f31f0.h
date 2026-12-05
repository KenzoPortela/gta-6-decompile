#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417f31f0_32 s_1413a8250_32
#define s_1417f3280_32 s_1417f31f0_33

struct s_1417f31f0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f31f0_33) == 16, "");
#define s_1417f31f0_0 class_1466605f0

struct class_1466605f0;

void sub_1417f31f0(struct class_1466605f0 *a1, void *a2);
void sub_1417f3280(uint8_t a1, void *a2);

#ifdef __cplusplus
}
#endif

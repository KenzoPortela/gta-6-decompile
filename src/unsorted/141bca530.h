#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bca530_1 s_140001830_35
#define s_141bca570_1 s_140001550_33
#define s_141bca570_32 s_140613120_0
#define s_141bca570_34 s_1400f9050_37

struct s_141bca570_33 {
    uint8_t _pad_0x0[3200];
    uint64_t f0xc80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bca570_33) == 3208, "");

struct s_140001830_35;
struct s_140001550_33;

void sub_141bca530(uint32_t a1, struct s_141bca530_1 *a2);
void sub_141bca570(uint32_t a1, struct s_141bca570_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif

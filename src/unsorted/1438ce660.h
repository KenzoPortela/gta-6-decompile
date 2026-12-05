#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438ce660_0 s_1400016d0_33
#define s_1438ce660_32 s_140014c20_0
#define s_1438ce660_34 s_14089ba40_40

struct s_1438ce660_33 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438ce660_33) == 4288, "");

struct s_1400016d0_33;

float sub_1438ce660(struct s_1438ce660_0 *a1, uint8_t a2);
int8_t sub_1438ce7c0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif

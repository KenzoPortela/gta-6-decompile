#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430c88f0_33 s_1400016d0_33
#define s_1430c88f0_0 s_140a37ff0_0
#define s_1430c88f0_32 s_140a37ff0_32
#define s_140669080_0 s_1400016d0_33

struct s_1430c8930_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c8930_32) == 116, "");

struct s_1400016d0_33;
struct s_140a37ff0_0;

int8_t sub_1430c88f0(struct s_1430c88f0_0 *a1);
int32_t sub_1430c8930(uint32_t a1, struct s_140669080_0 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416bef70_0 {
    uint8_t _pad_0x0[2184];
    uint32_t f0x888_32;
    uint8_t _pad_0x88c[20];
    uint32_t f0x8a0_32;
    uint8_t _pad_0x8a4[20];
    uint32_t f0x8b8_32;
    uint8_t _pad_0x8bc[644];
    uint8_t f0xb40_8;
    uint8_t _pad_0xb41[23];
    uint32_t f0xb58_32;
    uint8_t _pad_0xb5c[4];
    uint32_t f0xb60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bef70_0) == 2916, "");

struct s_1416bef70_0;

int32_t sub_1416bef40(struct s_1416bef70_0 *a1);
int32_t sub_1416bef70(struct s_1416bef70_0 *a1);
int8_t sub_1416bf030(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

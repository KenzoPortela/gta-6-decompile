#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458ab040_2 s_1409f8970_34

struct s_1458ab040_32 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458ab040_32) == 32, "");

struct s_1409f8970_34;

uint64_t sub_1458aaf80(void *a1, uint64_t a2);
int8_t sub_1458ab000(uint64_t a1);
int8_t sub_1458ab040(uint64_t a1, uint32_t a2, struct s_1458ab040_2 *a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425647d0_32 s_1400b2bd0_32
#define s_1425647d0_33 s_1400b2bd0_32
#define s_1425647d0_3 s_1407bf0a0_39
#define s_1425647d0_34 s_1400fa100_0

struct s_142564770_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142564770_32) == 32, "");

struct s_1407bf0a0_39;

int8_t sub_142564750(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5);
int8_t sub_142564770(void *a1, uint32_t a2, uint32_t a3, uint32_t a4);
void sub_1425647d0(void *a1, uint32_t a2, uint32_t a3, struct s_1425647d0_3 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif

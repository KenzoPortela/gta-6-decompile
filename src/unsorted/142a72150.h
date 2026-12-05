#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a72150_0 s_140427a00_1

struct s_142a72150_1 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[77];
    uint8_t f0x119_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a72150_1) == 282, "");

struct s_140427a00_1;
struct s_142a72150_1;

int32_t sub_142a72150(struct s_142a72150_0 *a1, struct s_142a72150_1 *a2);
void *sub_142a721c0(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

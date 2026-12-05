#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14134a6e0_0 s_140096f50_45
#define s_14134a740_2 s_14134a6e0_2

struct s_14134a6e0_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134a6e0_2) == 37, "");

struct s_140096f50_45;
struct s_14134a6e0_2;
struct s_14134a6e0_2;

void sub_14134a6e0(struct s_14134a6e0_0 *a1, uint32_t a2, struct s_14134a6e0_2 *a3);
void sub_14134a740(void *a1, int32_t a2, struct s_14134a740_2 *a3);

#ifdef __cplusplus
}
#endif

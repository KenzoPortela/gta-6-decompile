#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14143a640_33 s_1404bf940_1
#define s_14143a740_0 s_1407c2e40_1
#define s_14143a740_32 s_140001550_32
#define s_14143a740_33 s_140003a10_33
#define s_14143a740_34 s_140003fc0_33

struct s_14143a640_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143a640_32) == 32, "");

struct s_1407c2e40_1;

extern uint8_t g_149e38bff[];

void *sub_14143a640(void *a1);
struct s_14143a740_0 *sub_14143a740(struct s_14143a740_0 *a1);

#ifdef __cplusplus
}
#endif

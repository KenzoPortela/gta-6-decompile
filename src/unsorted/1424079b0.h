#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424079b0_32 s_140001440_34
#define s_142407a50_2 s_14001b020_1

struct s_142407a50_0 {
    uint8_t _pad_0x0[29504];
    uint32_t f0x7340_32;
    uint8_t _pad_0x7344[4];
    uint64_t f0x7348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142407a50_0) == 29520, "");

struct s_142407a50_0;
struct s_14001b020_1;

void *sub_1424079b0(struct s_142407a50_0 *a1, uint32_t a2);
int32_t sub_142407a50(struct s_142407a50_0 *a1, uint32_t a2, struct s_142407a50_2 *a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c5bee0_0 s_140107cf0_0

struct s_145c5b850_0 {
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint16_t f0x290_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c5b850_0) == 658, "");

struct s_145c5b850_0;
struct s_140107cf0_0;

void sub_145c5b850(struct s_145c5b850_0 *a1, uint64_t a2);
int8_t sub_145c5be80(void *a1, void *a2, uint64_t a3);
void sub_145c5bee0(struct s_145c5bee0_0 *a1);

#ifdef __cplusplus
}
#endif

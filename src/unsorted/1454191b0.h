#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454191b0_0 s_140030d60_0
#define s_1454191b0_32 s_1431c7bf0_32
#define s_1454191b0_1 s_1418877e0_2

struct s_1454191b0_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454191b0_33) == 7864, "");

struct s_140030d60_0;
struct s_1418877e0_2;

uint64_t sub_1454191b0(struct s_1454191b0_0 *a1, struct s_1454191b0_1 *a2);

#ifdef __cplusplus
}
#endif

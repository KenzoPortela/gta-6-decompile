#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416125f0_1 s_1416125f0_0
#define s_141612650_0 s_140095400_0

struct s_1416125f0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416125f0_0) == 50, "");

struct s_1416125f0_0;
struct s_1416125f0_0;
struct s_140095400_0;

void sub_141612300(void *a1, void *a2, uint64_t a3);
int32_t sub_1416125f0(struct s_1416125f0_0 *a1, struct s_1416125f0_1 *a2);
void *sub_141612650(struct s_141612650_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif

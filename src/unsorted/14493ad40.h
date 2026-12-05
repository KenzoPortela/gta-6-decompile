#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14493ad40_32 s_14057d3a0_41
#define s_1450b3ee0_0 s_140015390_0

struct s_14493ad40_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14493ad40_1) == 88, "");

struct s_14493ad40_1;
struct s_140015390_0;

void sub_14493ad40(struct s_1450b3ee0_0 *a1, struct s_14493ad40_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif

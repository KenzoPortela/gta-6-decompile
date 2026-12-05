#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437743b0_32 s_141427680_33
#define s_1437743b0_0 s_1401f2f70_36
#define s_1437743b0_33 s_14004a9e0_33
#define s_1437743b0_34 s_14012eb70_35
#define s_1437743b0_35 s_140006c10_32
#define s_14187e630_0 s_14002ca80_1

struct s_1437743b0_3 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437743b0_3) == 24, "");

struct s_14002ca80_1;
struct s_1401f2f70_36;
struct s_1437743b0_3;

void sub_1437743b0(struct s_1437743b0_0 *a1, struct s_14187e630_0 *a2, uint32_t a3, struct s_1437743b0_3 *a4);

#ifdef __cplusplus
}
#endif

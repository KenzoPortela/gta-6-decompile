#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451d1df0_33 s_140955050_34
#define s_1451d1df0_35 s_140955050_34

struct s_1451d1df0_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d1df0_32) == 120, "");
struct s_1451d1df0_34 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d1df0_34) == 128, "");

void *sub_1451d1df0(void);

#ifdef __cplusplus
}
#endif

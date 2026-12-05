#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414d5670_32 s_1400016d0_33
#define s_1414d5670_0 s_1403c4850_0
#define s_1414d5670_33 s_14003aff0_32
#define s_1414d5670_35 s_1404184a0_51
#define s_1450e1b40_1 s_1400016d0_33

struct s_1414d5670_34 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d5670_34) == 7864, "");

struct s_1403c4850_0;
struct s_1400016d0_33;

uint64_t sub_1414d5670(struct s_1414d5670_0 *a1, struct s_1450e1b40_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

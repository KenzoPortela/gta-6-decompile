#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145565da0_33 s_1440f0de0_1
#define s_145565da0_34 s_1400b6b80_33
#define s_145565da0_35 s_140b89ff0_32

struct s_145565da0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145565da0_32) == 2288, "");
#define s_145565da0_0 class_1462e6510

#define s_145565da0_0 class_1462e6510
struct class_1462e6510;

int32_t sub_145565da0(struct s_145565da0_0 *a1);

#ifdef __cplusplus
}
#endif

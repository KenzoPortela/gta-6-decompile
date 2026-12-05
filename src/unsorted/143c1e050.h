#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c1e050_1 s_1400bf480_34
#define s_143c1e050_32 s_14003aff0_32
#define s_143c1e050_33 s_140123730_33

struct s_143c1e050_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c1e050_0) == 16, "");

struct s_143c1e050_0;
struct s_1400bf480_34;

int32_t sub_143c1e050(struct s_143c1e050_0 *a1, struct s_143c1e050_1 *a2);

#ifdef __cplusplus
}
#endif

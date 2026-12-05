#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144efd380_32 s_1400016d0_33
#define s_144efd380_0 s_140407090_0
#define s_144efd380_33 s_140052c00_37
#define s_144efd380_35 s_140003340_34
#define s_144efd380_36 s_1403c84d0_38

struct s_144efd380_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144efd380_34) == 160, "");

struct s_140407090_0;

void sub_144efd380(struct s_144efd380_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif

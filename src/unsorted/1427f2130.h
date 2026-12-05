#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427f2130_32 s_14001a900_38
#define s_1427f2130_33 s_140003fc0_36

struct s_1427f2130_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f2130_0) == 96, "");

struct s_1427f2130_0;

struct s_1427f2130_0 *sub_1427f2130(struct s_1427f2130_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142358310_32 s_14001a900_38
#define s_142358310_33 s_140003fc0_36

struct s_142358310_0 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142358310_0) == 392, "");

struct s_142358310_0;

struct s_142358310_0 *sub_142358310(struct s_142358310_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

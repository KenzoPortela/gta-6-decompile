#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a1de0_32 s_14040d250_32
#define s_1413a1de0_1 s_140f99700_1
#define s_140f99700_1 s_1400bf480_34

struct s_1413a1de0_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a1de0_0) == 44, "");

struct s_1413a1de0_0;
struct s_1400bf480_34;

void sub_1413a1d90(struct s_1413a1de0_1 *a1);
void sub_1413a1de0(struct s_1413a1de0_0 *a1, struct s_1413a1de0_1 *a2);

#ifdef __cplusplus
}
#endif

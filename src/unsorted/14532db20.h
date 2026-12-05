#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14532db20_32 s_140001550_32
#define s_14532db20_34 s_140003a10_33

struct s_14532db20_33 {
    uint8_t _pad_0x0[1288];
    uint64_t f0x508_64;
    uint64_t f0x510_64;
    uint8_t _pad_0x518[8];
    uint64_t f0x520_64;
    uint8_t _pad_0x528[3712];
    uint64_t f0x13a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14532db20_33) == 5040, "");

uint64_t sub_14532db20(void);

#ifdef __cplusplus
}
#endif

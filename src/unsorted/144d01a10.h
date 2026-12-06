#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d01a10_32 s_140001550_32
#define s_144d01a10_33 s_140003a10_33
#define s_144d01a10_35 s_140848220_33
#define s_144d01a10_36 s_140003a10_33
#define s_144d01a10_37 s_140003a10_33

struct s_144d01a10_34 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d01a10_34) == 5248, "");

uint64_t sub_144d01a10(void);
uint64_t sub_144d01b50(void);

#ifdef __cplusplus
}
#endif

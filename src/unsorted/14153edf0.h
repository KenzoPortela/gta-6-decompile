#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14153edf0_36 s_140a584c0_0
#define s_14153edf0_32 s_140001550_32
#define s_14153edf0_33 s_140003a10_33
#define s_14153edf0_34 s_140003fc0_33
#define s_14153edf0_35 s_140040480_0
#define s_14153edf0_37 s_14004a9e0_33

struct s_14153edf0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153edf0_2) == 32, "");

struct s_14153edf0_2;

void *sub_14153edf0(uint64_t a1, void *a2, struct s_14153edf0_2 *a3);

#ifdef __cplusplus
}
#endif

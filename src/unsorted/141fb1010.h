#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb1010_32 s_1400016d0_33
#define s_141fb1010_0 s_1400b3550_32
#define s_141fb1010_35 s_140167d60_34
#define s_141fb1010_36 s_140167d60_34

struct s_141fb1010_33 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb1010_33) == 4296, "");
struct s_141fb1010_34 {
    uint8_t _pad_0x0[4752];
    uint64_t f0x1290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb1010_34) == 4760, "");

struct s_1400b3550_32;

void sub_141fb1010(struct s_141fb1010_0 *a1);

#ifdef __cplusplus
}
#endif

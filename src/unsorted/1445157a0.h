#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445157a0_34 s_1400b3550_32
#define s_1445157a0_32 s_140001440_32
#define s_1445157a0_33 s_140001bf0_32
#define s_1445157a0_36 s_14048b700_56
#define s_1445157a0_37 s_140002320_36

struct s_1445157a0_35 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445157a0_35) == 4304, "");

uint64_t sub_1445157a0(uint8_t a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

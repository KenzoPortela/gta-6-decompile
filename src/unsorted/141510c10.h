#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141510c10_33 s_140026960_0
#define s_141510c10_34 s_14000bb80_34
#define s_141510c10_35 s_1402e61b0_35
#define s_141510c10_36 s_1400dd220_37
#define s_141510c10_37 s_140001830_35
#define s_141510c10_38 s_14003d350_38
#define s_141510c10_39 s_140095710_34
#define s_141510c10_40 s_140001830_35
#define s_141510c10_41 s_1400dd220_37
#define s_1400d0320_1 s_1400016d0_33

struct s_141510c10_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510c10_32) == 24, "");

struct s_1400016d0_33;

int32_t sub_141510c10(uint32_t a1, uint8_t a2, void *a3, struct s_1400d0320_1 *a4);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141be35b0_0 s_1402abbd0_0
#define s_141be35b0_1 s_1402abbd0_1
#define s_141be35b0_32 s_1400095e0_32
#define s_141be35b0_33 s_140001550_32
#define s_141be35b0_34 s_140003a10_33
#define s_141be35b0_35 s_140322d70_35
#define s_141be35b0_37 s_141be35b0_36
#define s_141be35b0_38 s_1400c4de0_33
#define s_141be35b0_39 s_140003a10_33

struct s_141be35b0_36 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be35b0_36) == 120, "");

struct s_1402abbd0_0;
struct s_1402abbd0_1;

void sub_141be35a0(struct s_141be35b0_0 *a1, struct s_141be35b0_1 *a2);
void sub_141be35b0(struct s_141be35b0_0 *a1, struct s_141be35b0_1 *a2);

#ifdef __cplusplus
}
#endif

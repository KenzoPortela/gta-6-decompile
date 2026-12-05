#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445841d0_1 s_1406fedf0_2
#define s_1445841d0_32 s_1406fedf0_33
#define s_1445841d0_34 s_1404332f0_32
#define s_1445841d0_35 s_140014c60_34

struct s_1445841d0_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[48];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445841d0_0) == 184, "");
struct s_1445841d0_33 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445841d0_33) == 128, "");

struct s_1445841d0_0;
struct s_1406fedf0_2;

void sub_1445841d0(struct s_1445841d0_0 *a1, struct s_1445841d0_1 *a2);

#ifdef __cplusplus
}
#endif

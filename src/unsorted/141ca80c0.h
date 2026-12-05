#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ca80c0_32 s_140001440_34
#define s_141ca80c0_34 s_1410f90d0_34
#define s_141ca80c0_35 s_14000b0e0_35
#define s_141ca80c0_36 s_140050480_35
#define s_141ca80c0_37 s_14000b0e0_35
#define s_141ca80c0_38 s_140164480_33
#define s_141ca80c0_39 s_14000b0e0_35
#define s_141ca80c0_40 s_14007da30_36
#define s_141ca80c0_41 s_140003fc0_0
#define s_141ca8a10_0 s_141ca80c0_41
#define s_141ca80c0_42 s_14007da30_36
#define s_141ca80c0_43 s_140002320_36

struct s_141ca80c0_33 {
    uint8_t _pad_0x0[5888];
    uint64_t f0x1700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca80c0_33) == 5896, "");

struct s_140003fc0_0;

void sub_141ca80c0(uint64_t a1, void *a2);
void sub_141ca8a10(struct s_141ca8a10_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431b2600_1 s_141aa3d70_1
#define s_1431b25e0_0 s_1403187b0_37
#define s_1431b2600_32 s_140001440_34
#define s_1431b2600_33 s_1400f3720_60

struct s_1431b2600_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[436];
    uint32_t f0x234_32;
    uint32_t f0x238_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b2600_0) == 572, "");

struct s_1403187b0_37;
struct s_1431b2600_0;
struct s_141aa3d70_1;

uint64_t sub_1431b25e0(struct s_1431b25e0_0 *a1);
int8_t sub_1431b2600(struct s_1431b2600_0 *a1, struct s_1431b2600_1 *a2);

#ifdef __cplusplus
}
#endif

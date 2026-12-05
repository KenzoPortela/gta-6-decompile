#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425543f0_0 s_140047cc0_0
#define s_142554410_0 s_1400ff240_0

struct s_1425543b0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425543b0_0) == 40, "");

struct s_1425543b0_0;
struct s_140047cc0_0;
struct s_1400ff240_0;

void sub_1425543b0(struct s_1425543b0_0 *a1);
void sub_1425543f0(struct s_1425543f0_0 *a1);
void sub_142554410(struct s_142554410_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145923980_1 s_1400016d0_33
#define s_145923980_0 s_140049600_0
#define s_145923980_32 s_1402ee3f0_37
#define s_145923980_33 s_140049690_32
#define s_145923980_35 s_1400f0f10_33

struct s_145923980_34 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145923980_34) == 4336, "");

struct s_140049600_0;
struct s_1400016d0_33;

int32_t sub_145923980(struct s_145923980_0 *a1, struct s_145923980_1 *a2);
int8_t sub_145923b20(void);

#ifdef __cplusplus
}
#endif

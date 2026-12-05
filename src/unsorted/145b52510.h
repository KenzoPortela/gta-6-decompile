#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b52510_0 s_1443ad8b0_32
#define s_145b525c0_0 s_140c1df80_35
#define s_1443ad8b0_32 s_14003b650_33

struct s_145b52600_0 {
    uint8_t _pad_0x0[1168];
    uint64_t f0x490_64;
    uint32_t f0x498_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b52600_0) == 1180, "");

struct s_14003b650_33;
struct s_140c1df80_35;
struct s_145b52600_0;

extern uint32_t g_149aea50c;

int8_t sub_145b52510(struct s_145b52510_0 *a1);
int32_t sub_145b525b0(struct s_145b525c0_0 *a1);
int32_t sub_145b525c0(struct s_145b525c0_0 *a1);
int8_t sub_145b525d0(struct s_145b52600_0 *a1);
int32_t sub_145b525f0(void);
int8_t sub_145b52600(struct s_145b52600_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

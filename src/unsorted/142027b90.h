#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142027b90_0 s_1400016d0_33
#define s_142027b90_1 s_1400b2bd0_32
#define s_142027b90_33 s_1400b2cf0_1
#define s_142027b90_32 s_140001550_32
#define s_142027b90_35 s_140057c80_38
#define s_142027b90_36 s_140af4c40_38
#define s_142027b90_37 s_140004330_32
#define s_142027b90_38 s_140003a10_33
#define s_142027b90_39 s_140003fc0_33

struct s_142027b90_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142027b90_34) == 24, "");

struct s_1400016d0_33;
struct s_1400b2bd0_32;

int32_t sub_142027b90(struct s_142027b90_0 *a1, struct s_142027b90_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

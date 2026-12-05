#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145416280_33 s_141b21600_3
#define s_145416280_34 s_14000b830_32

struct s_145416280_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145416280_0) == 341, "");
struct s_145416280_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145416280_32) == 40, "");

struct s_145416280_0;

int8_t sub_145416280(struct s_145416280_0 *a1, uint64_t a2, uint64_t a3, uint16_t a4);

#ifdef __cplusplus
}
#endif

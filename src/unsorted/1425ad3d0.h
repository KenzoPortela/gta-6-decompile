#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425ad3d0_32 s_140001550_32
#define s_1425ad3d0_33 s_140003a10_33
#define s_1425ad3d0_34 s_140003fc0_33

struct s_1425ad3d0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[24];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425ad3d0_0) == 48, "");

struct s_1425ad3d0_0;

struct s_1425ad3d0_0 *sub_1425ad3d0(struct s_1425ad3d0_0 *a1);

#ifdef __cplusplus
}
#endif

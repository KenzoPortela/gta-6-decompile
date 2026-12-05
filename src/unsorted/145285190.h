#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145285190_0 s_1400016d0_33
#define s_145285190_33 s_1400f3720_47
#define s_145285190_34 s_14004a9e0_33
#define s_145285190_35 s_140082520_32
#define s_145285190_36 s_14501d240_33

struct s_145285190_32 {
    uint8_t _pad_0x0[1714];
    uint8_t f0x6b2_8;
    uint8_t _pad_0x6b3[5];
    uint32_t f0x6b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145285190_32) == 1724, "");

struct s_1400016d0_33;

int32_t sub_145285190(struct s_145285190_0 *a1);

#ifdef __cplusplus
}
#endif

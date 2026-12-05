#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142118ad0_2 s_1400ebd90_0
#define s_142118ad0_32 s_1400ebd90_33
#define s_142118ad0_1 s_1410fbc80_1
#define s_142118ad0_0 s_140132610_33
#define s_142118ad0_33 s_140066da0_32
#define s_142118ad0_34 s_140de0f50_41

struct s_142118ad0_3 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[574];
    uint8_t f0x26e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142118ad0_3) == 623, "");

struct s_140132610_33;
struct s_1410fbc80_1;
struct s_1400ebd90_0;
struct s_142118ad0_3;

int32_t sub_142118ad0(struct s_142118ad0_0 *a1, struct s_142118ad0_1 *a2, struct s_142118ad0_2 *a3, struct s_142118ad0_3 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif

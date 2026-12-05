#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14347eb50_0 s_1400016d0_33
#define s_14347eb50_33 s_140683690_44
#define s_14347eb50_34 s_1400b2080_32
#define s_14347eb50_36 s_140df5050_34

struct s_14347eb50_32 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14347eb50_32) == 4232, "");
struct s_14347eb50_35 {
    uint8_t _pad_0x0[4106];
    uint8_t f0x100a_8;
    uint8_t _pad_0x100b[157];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14347eb50_35) == 4272, "");

struct s_1400016d0_33;

int32_t sub_14347eb50(struct s_14347eb50_0 *a1);

#ifdef __cplusplus
}
#endif

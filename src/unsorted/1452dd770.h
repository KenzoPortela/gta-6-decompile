#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452dd770_34 s_14003d350_38

struct s_1452dd770_32 {
    uint8_t _pad_0x0[6188];
    uint8_t f0x182c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452dd770_32) == 6189, "");
struct s_1452dd770_33 {
    uint8_t _pad_0x0[5480];
    uint64_t f0x1568_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452dd770_33) == 5488, "");

int8_t sub_1452dd770(uint32_t a1);

#ifdef __cplusplus
}
#endif
